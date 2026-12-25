"""Lab 1: a complete, preconfigured GP180 cell to explore.

    ros2 launch gp180_cell_demo lab1.launch.py                   # robot + controllers + cell nodes
    ros2 launch gp180_cell_demo lab1.launch.py with_moveit:=true # ... plus MoveIt's move_group

The robot program does not start by itself: start it with
    ros2 service call /cell/start std_srvs/srv/Trigger
"""

import os

from ament_index_python.packages import get_package_share_directory
from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument, IncludeLaunchDescription
from launch.conditions import IfCondition, UnlessCondition
from launch.launch_description_sources import PythonLaunchDescriptionSource
from launch.substitutions import LaunchConfiguration
from launch_ros.actions import Node


def generate_launch_description():
    bringup = os.path.join(get_package_share_directory('gp180_bringup'), 'launch')
    params = os.path.join(get_package_share_directory('gp180_cell_demo'), 'config', 'cell.yaml')
    with_moveit = LaunchConfiguration('with_moveit')

    return LaunchDescription([
        DeclareLaunchArgument('with_moveit', default_value='false'),

        IncludeLaunchDescription(PythonLaunchDescriptionSource(os.path.join(bringup, 'sim.launch.py')),
                                 condition=UnlessCondition(with_moveit)),
        IncludeLaunchDescription(PythonLaunchDescriptionSource(os.path.join(bringup, 'moveit.launch.py')),
                                 condition=IfCondition(with_moveit)),

        Node(package='gp180_cell_demo', executable='cell_controller',
             parameters=[params], output='screen'),
        Node(package='gp180_cell_demo', executable='tcp_monitor',
             parameters=[params], output='screen'),
    ])
