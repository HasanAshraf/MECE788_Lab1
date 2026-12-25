"""Shared helpers for the cell demo (no ROS imports, unit-testable)."""

import math

JOINT_NAMES = ['joint_1_s', 'joint_2_l', 'joint_3_u', 'joint_4_r', 'joint_5_b', 'joint_6_t']

# Maximum joint speeds of the GP180 [rad/s], from its URDF
MAX_SPEED = [math.radians(v) for v in (125, 115, 125, 182, 175, 265)]


def move_time(start, goal, velocity_scaling, min_time=1.0):
    """Time [s] for a smooth joint move so that no joint exceeds
    velocity_scaling * its maximum speed. A cubic-like profile peaks at about
    1.5x the average speed, hence the factor 1.5."""
    s = max(0.01, min(1.0, velocity_scaling))
    t = max(abs(g - a) / (v * s) for a, g, v in zip(start, goal, MAX_SPEED))
    return max(min_time, 1.5 * t)


def parse_program(names, flat_degrees):
    """Pair pose names with 6-value joint poses given in DEGREES.
    Returns a list of (name, [6 radians])."""
    if len(flat_degrees) != 6 * len(names):
        raise ValueError(f'{len(names)} pose names need {6 * len(names)} values, '
                         f'got {len(flat_degrees)}')
    return [(n, [math.radians(v) for v in flat_degrees[6 * i:6 * i + 6]])
            for i, n in enumerate(names)]
