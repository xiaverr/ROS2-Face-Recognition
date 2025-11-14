from setuptools import find_packages
from setuptools import setup

setup(
    name='face_recognition_interfaces',
    version='0.0.0',
    packages=find_packages(
        include=('face_recognition_interfaces', 'face_recognition_interfaces.*')),
)
