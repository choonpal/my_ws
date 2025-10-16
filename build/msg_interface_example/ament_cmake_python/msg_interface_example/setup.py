from setuptools import find_packages
from setuptools import setup

setup(
    name='msg_interface_example',
    version='0.0.0',
    packages=find_packages(
        include=('msg_interface_example', 'msg_interface_example.*')),
)
