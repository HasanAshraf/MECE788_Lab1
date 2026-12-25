from glob import glob
import os

from setuptools import find_packages, setup

package_name = 'gp180_cell_demo'

setup(
    name=package_name,
    version='2.0.0',
    packages=find_packages(exclude=['test']),
    data_files=[
        ('share/ament_index/resource_index/packages', ['resource/' + package_name]),
        ('share/' + package_name, ['package.xml']),
        (os.path.join('share', package_name, 'launch'), glob('launch/*.launch.py')),
        (os.path.join('share', package_name, 'config'), glob('config/*.yaml')),
    ],
    install_requires=['setuptools'],
    zip_safe=True,
    maintainer='Course staff',
    maintainer_email='student@ualberta.ca',
    description='Lab 1: a preconfigured GP180 cell application.',
    license='Apache-2.0',
    entry_points={
        'console_scripts': [
            'cell_controller = gp180_cell_demo.cell_controller:main',
            'tcp_monitor = gp180_cell_demo.tcp_monitor:main',
        ],
    },
)
