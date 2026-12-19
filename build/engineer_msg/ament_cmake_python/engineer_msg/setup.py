from setuptools import find_packages
from setuptools import setup

setup(
    name='engineer_msg',
    version='0.0.0',
    packages=find_packages(
        include=('engineer_msg', 'engineer_msg.*')),
)
