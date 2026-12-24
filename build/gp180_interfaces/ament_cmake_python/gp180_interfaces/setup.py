from setuptools import find_packages
from setuptools import setup

setup(
    name='gp180_interfaces',
    version='2.0.0',
    packages=find_packages(
        include=('gp180_interfaces', 'gp180_interfaces.*')),
)
