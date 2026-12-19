from launch import LaunchDescription
from launch_ros.actions import Node


def generate_launch_description():
    """Launch MuJoCo simulation + kinematics controller without serial custom controller."""
    sim = Node(
        package="engineer_arm_sim",
        executable="sim",
    )
    controller = Node(
        package="engineer_arm_controller",
        executable="engineer_arm_controller",
    )
    return LaunchDescription([sim, controller])
