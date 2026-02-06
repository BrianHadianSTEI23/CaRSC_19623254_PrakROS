from setuptools import find_packages
from setuptools import setup

setup(
    name='ros_lab',
    version='0.0.0',
    packages=find_packages(
        include=('ros_lab', 'ros_lab.*')),
)
