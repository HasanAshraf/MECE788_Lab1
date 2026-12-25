"""TCP monitor (provided): where is the tool, and how fast is it moving?

Looks up the transform world -> tcp in TF and publishes
  /tcp_pose    geometry_msgs/msg/PoseStamped    position + orientation
  /tcp_twist   geometry_msgs/msg/TwistStamped   linear [m/s] + angular [rad/s] velocity
Parameters
  rate_hz      how often to publish
  frame, tcp_frame
"""

import math

import rclpy
from geometry_msgs.msg import PoseStamped, TwistStamped
from rclpy.node import Node
from rclpy.time import Time
from tf2_ros import Buffer, TransformException, TransformListener


def quat_mul(a, b):
    ax, ay, az, aw = a
    bx, by, bz, bw = b
    return (aw * bx + ax * bw + ay * bz - az * by,
            aw * by - ax * bz + ay * bw + az * bx,
            aw * bz + ax * by - ay * bx + az * bw,
            aw * bw - ax * bx - ay * by - az * bz)


def angular_velocity(q_prev, q_now, dt):
    """Angular velocity [rad/s] (world frame) that turns q_prev into q_now in dt."""
    x, y, z, w = quat_mul(q_now, (-q_prev[0], -q_prev[1], -q_prev[2], q_prev[3]))
    if w < 0:                       # take the short way round
        x, y, z, w = -x, -y, -z, -w
    s = math.sqrt(x * x + y * y + z * z)
    if s < 1e-12:
        return (0.0, 0.0, 0.0)
    angle = 2.0 * math.atan2(s, w)
    return tuple(angle / dt * c / s for c in (x, y, z))


class TcpMonitor(Node):

    def __init__(self):
        super().__init__('tcp_monitor')
        self.declare_parameter('rate_hz', 20.0)
        self.declare_parameter('frame', 'world')
        self.declare_parameter('tcp_frame', 'tcp')

        self.buffer = Buffer()
        self.listener = TransformListener(self.buffer, self)
        self.pose_pub = self.create_publisher(PoseStamped, 'tcp_pose', 10)
        self.twist_pub = self.create_publisher(TwistStamped, 'tcp_twist', 10)
        self.prev = None
        self.create_timer(1.0 / self.get_parameter('rate_hz').value, self.tick)

    def tick(self):
        frame = self.get_parameter('frame').value
        tcp = self.get_parameter('tcp_frame').value
        try:
            t = self.buffer.lookup_transform(frame, tcp, Time())
        except TransformException as ex:
            self.get_logger().warn(f'TF {frame} -> {tcp} not available: {ex}',
                                   throttle_duration_sec=5.0)
            return
        p, q = t.transform.translation, t.transform.rotation
        stamp = Time.from_msg(t.header.stamp)

        pose = PoseStamped()
        pose.header = t.header
        pose.pose.position.x, pose.pose.position.y, pose.pose.position.z = p.x, p.y, p.z
        pose.pose.orientation = q
        self.pose_pub.publish(pose)

        now = ((p.x, p.y, p.z), (q.x, q.y, q.z, q.w), stamp)
        if self.prev is not None:
            dt = (stamp - self.prev[2]).nanoseconds * 1e-9
            if dt > 1e-6:
                tw = TwistStamped()
                tw.header = t.header
                lin = [(a - b) / dt for a, b in zip(now[0], self.prev[0])]
                tw.twist.linear.x, tw.twist.linear.y, tw.twist.linear.z = lin
                ang = angular_velocity(self.prev[1], now[1], dt)
                tw.twist.angular.x, tw.twist.angular.y, tw.twist.angular.z = ang
                self.twist_pub.publish(tw)
                self.prev = now
        else:
            self.prev = now


def main(args=None):
    rclpy.init(args=args)
    node = TcpMonitor()
    try:
        rclpy.spin(node)
    except KeyboardInterrupt:
        pass
    finally:
        node.destroy_node()
        rclpy.try_shutdown()


if __name__ == '__main__':
    main()
