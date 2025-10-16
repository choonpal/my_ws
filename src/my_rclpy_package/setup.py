from setuptools import find_packages, setup

package_name = 'my_rclpy_package'

setup(
    name=package_name,
    version='0.0.0',
    packages=find_packages(exclude=['test']),
    data_files=[
        ('share/ament_index/resource_index/packages',
            ['resource/' + package_name]),
        ('share/' + package_name, ['package.xml']),
    ],
    install_requires=['setuptools'],
    zip_safe=True,
    maintainer='computer_14',
    maintainer_email='computer_14@todo.todo',
    description='TODO: Package description',
    license='TODO: License declaration',
    tests_require=['pytest'],
    entry_points={
        'console_scripts': [
            'helloworld_publisher = my_rclpy_package.helloworld_publisher:main',
            'helloworld_subscirber = my_rclpy_package.helloworld_sublisher:main',
            ],
    },
)
