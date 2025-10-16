from setuptools import find_packages, setup

package_name = 'using_my_custom_interface_package'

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
            "my_msg_publisher = using_my_custom_interface_package.my_msg_publisher:main",
            "my_msg_subscriber = using_my_custom_interface_package.my_msg_subscriber:main",
            "sum_publisher = using_my_custom_interface_package.sum_publisher:main",
            "sum_subscriber = using_my_custom_interface_package.sum_subscriber:main",
            "service_server_test=using_my_custom_interface_package.service_server_test:main",
            "service_client_test=using_my_custom_interface_package.service_client_test:main",
            "service_server_count=using_my_custom_interface_package.service_server_count:main",
            "service_client_count=using_my_custom_interface_package.service_client_count:main",
            "step_count=using_my_custom_interface_package.step_count:main",
            "action_server=using_my_custom_interface_package.action_server:main",
            "action_client=using_my_custom_interface_package.action_client:main",
            "action_calc_server=using_my_custom_interface_package.action_calc_server:main",
            "action_calc_client=using_my_custom_interface_package.action_calc_client:main",]
    },
)
