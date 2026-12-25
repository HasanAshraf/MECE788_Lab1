"""Cell controller - the "robot program" of the Lab 1 demo cell (provided).

Runs a list of named joint poses on the GP180, like a teach-pendant program,
and offers every basic ROS 2 interface so you can explore them:

Topics
  publishes   /cell/state            std_msgs/msg/String   IDLE, RUNNING, STOPPING, ERROR
  subscribes  /joint_states          sensor_msgs/msg/JointState
Services
  /cell/start                        std_srvs/srv/Trigger  run the program in a loop
  /cell/stop                         std_srvs/srv/Trigger  stop after cancelling the current move
Action (server)
  /cell/run_program                  gp180_interfaces/action/RunProgram  run N cycles, with feedback
Action (client)
  /manipulator_controller/follow_joint_trajectory  control_msgs/action/FollowJointTrajectory
Parameters
  velocity_scaling   0 < s <= 1, fraction of the GP180's joint speed limits
  pose_names         the program: names of the poses, in order
  pose_values        their joint angles in DEGREES, 6 per pose, flattened
  dwell              seconds to wait at each pose
"""

import threading
import time

import rclpy
from builtin_interfaces.msg import Duration
from control_msgs.action import FollowJointTrajectory
from rcl_interfaces.msg import ParameterDescriptor, SetParametersResult
from rclpy.action import ActionClient, ActionServer, CancelResponse, GoalResponse
from rclpy.callback_groups import MutuallyExclusiveCallbackGroup, ReentrantCallbackGroup
from rclpy.executors import MultiThreadedExecutor
from rclpy.node import Node
from sensor_msgs.msg import JointState
from std_msgs.msg import String
from std_srvs.srv import Trigger
from trajectory_msgs.msg import JointTrajectoryPoint

from gp180_cell_demo.robot_program import JOINT_NAMES, move_time, parse_program
from gp180_interfaces.action import RunProgram


class CellController(Node):

    def __init__(self):
        super().__init__('cell_controller')
        self.declare_parameter('velocity_scaling', 0.3, ParameterDescriptor(
            description='Fraction of the joint speed limits, 0 < s <= 1'))
        self.declare_parameter('pose_names', ['home', 'pick', 'place'])
        self.declare_parameter('pose_values', [0.0, 0.0, 0.0, 0.0, -90.0, 0.0,
                                               20.0, 20.0, -5.0, 0.0, -70.0, 20.0,
                                               -20.0, 20.0, -5.0, 0.0, -70.0, -20.0])
        self.declare_parameter('dwell', 0.5)
        self.add_on_set_parameters_callback(self.check_params)

        self.state = 'IDLE'
        self.stop_requested = threading.Event()
        self.busy = threading.Lock()
        self.current = None
        self.goal_handle = None

        clients = ReentrantCallbackGroup()
        self.state_pub = self.create_publisher(String, 'cell/state', 10)
        self.create_subscription(JointState, 'joint_states', self.on_joint_states, 10,
                                 callback_group=clients)
        self.traj = ActionClient(self, FollowJointTrajectory,
                                 '/manipulator_controller/follow_joint_trajectory',
                                 callback_group=clients)

        services = MutuallyExclusiveCallbackGroup()
        self.create_service(Trigger, 'cell/start', self.on_start, callback_group=services)
        self.create_service(Trigger, 'cell/stop', self.on_stop, callback_group=clients)
        ActionServer(self, RunProgram, 'cell/run_program', execute_callback=self.execute,
                     goal_callback=self.on_goal, cancel_callback=self.on_cancel,
                     callback_group=ReentrantCallbackGroup())
        self.create_timer(0.5, self.publish_state, callback_group=clients)
        self.get_logger().info('Cell controller ready: /cell/start, /cell/stop, /cell/run_program')

    # ------------------------------------------------------------ parameters
    def check_params(self, params):
        for p in params:
            if p.name == 'velocity_scaling' and not 0.0 < p.value <= 1.0:
                return SetParametersResult(successful=False, reason='must be in (0, 1]')
        return SetParametersResult(successful=True)

    def program(self):
        return parse_program(list(self.get_parameter('pose_names').value),
                             list(self.get_parameter('pose_values').value))

    # ------------------------------------------------------------ topics
    def on_joint_states(self, msg):
        pos = dict(zip(msg.name, msg.position))
        if all(n in pos for n in JOINT_NAMES):
            self.current = [pos[n] for n in JOINT_NAMES]

    def set_state(self, state, detail=''):
        self.state = state + (f': {detail}' if detail else '')
        self.publish_state()

    def publish_state(self):
        self.state_pub.publish(String(data=self.state))

    # ------------------------------------------------------------ motion
    def wait(self, future, timeout):
        done = threading.Event()
        future.add_done_callback(lambda _: done.set())
        return future.result() if done.wait(timeout) else None

    def move_to(self, positions, scaling):
        """Send one joint goal to the controller and wait. Returns True on success."""
        if self.current is None:
            self.get_logger().error('No /joint_states yet: is the robot running?')
            return False
        if not self.traj.wait_for_server(timeout_sec=5.0):
            self.get_logger().error('Controller action server not available')
            return False
        t = move_time(self.current, positions, scaling)
        point = JointTrajectoryPoint(positions=list(positions))
        point.time_from_start = Duration(sec=int(t), nanosec=int((t % 1) * 1e9))
        goal = FollowJointTrajectory.Goal()
        goal.trajectory.joint_names = list(JOINT_NAMES)
        goal.trajectory.points = [point]

        handle = self.wait(self.traj.send_goal_async(goal), 5.0)
        if handle is None or not handle.accepted:
            self.get_logger().error('Trajectory goal rejected')
            return False
        self.goal_handle = handle
        result_future = handle.get_result_async()
        while not result_future.done():
            if self.stop_requested.is_set():
                self.wait(handle.cancel_goal_async(), 5.0)
                return False
            time.sleep(0.05)
        self.goal_handle = None
        code = result_future.result().result.error_code
        return code == FollowJointTrajectory.Result.SUCCESSFUL

    def run_cycles(self, cycles, scaling, feedback=None):
        """Run the program `cycles` times (0 = until stopped). Returns cycles done."""
        program = self.program()
        done = 0
        while cycles == 0 or done < cycles:
            for i, (name, q) in enumerate(program, start=1):
                if self.stop_requested.is_set():
                    return done
                self.set_state('RUNNING', f'cycle {done + 1}, {name}')
                if feedback:
                    feedback(done + 1, i, len(program), name)
                if not self.move_to(q, scaling):
                    if not self.stop_requested.is_set():
                        self.set_state('ERROR', f'move to {name} failed')
                    return done
                time.sleep(self.get_parameter('dwell').value)
            done += 1
        return done

    # ------------------------------------------------------------ services
    def on_start(self, request, response):
        if not self.busy.acquire(blocking=False):
            response.success, response.message = False, 'Already running'
            return response
        self.stop_requested.clear()

        def loop():
            try:
                self.run_cycles(0, self.get_parameter('velocity_scaling').value)
            finally:
                if not self.state.startswith('ERROR'):
                    self.set_state('IDLE')
                self.busy.release()

        threading.Thread(target=loop, daemon=True).start()
        response.success, response.message = True, 'Program started'
        self.get_logger().info('Program started (loop)')
        return response

    def on_stop(self, request, response):
        if not self.busy.locked():
            response.success, response.message = False, 'Not running'
            return response
        self.set_state('STOPPING')
        self.stop_requested.set()
        response.success, response.message = True, 'Stopping after cancelling the current move'
        self.get_logger().info(response.message)
        return response

    # ------------------------------------------------------------ action server
    def on_goal(self, goal):
        if self.busy.locked():
            self.get_logger().warn('run_program rejected: the cell is busy')
            return GoalResponse.REJECT
        if not 0.0 < goal.velocity_scaling <= 1.0 or goal.cycles < 1:
            self.get_logger().warn('run_program rejected: need cycles >= 1, 0 < scaling <= 1')
            return GoalResponse.REJECT
        return GoalResponse.ACCEPT

    def on_cancel(self, handle):
        self.stop_requested.set()
        return CancelResponse.ACCEPT

    def execute(self, handle):
        self.busy.acquire()
        self.stop_requested.clear()
        try:
            fb = RunProgram.Feedback()

            def publish(cycle, step, total, name):
                fb.cycle, fb.step, fb.total_steps, fb.pose_name = cycle, step, total, name
                handle.publish_feedback(fb)

            goal = handle.request
            done = self.run_cycles(goal.cycles, goal.velocity_scaling, publish)
            result = RunProgram.Result(cycles_completed=done)
            if handle.is_cancel_requested:
                handle.canceled()
                result.message = f'Canceled after {done} cycle(s)'
            elif done == goal.cycles:
                handle.succeed()
                result.success, result.message = True, f'{done} cycle(s) completed'
            else:
                handle.abort()
                result.message = f'Aborted after {done} cycle(s): {self.state}'
            return result
        finally:
            if not self.state.startswith('ERROR'):
                self.set_state('IDLE')
            self.busy.release()


def main(args=None):
    rclpy.init(args=args)
    node = CellController()
    executor = MultiThreadedExecutor()
    executor.add_node(node)
    try:
        executor.spin()
    except KeyboardInterrupt:
        pass
    finally:
        node.destroy_node()
        rclpy.try_shutdown()


if __name__ == '__main__':
    main()
