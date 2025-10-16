import sys
if sys.prefix == '/usr':
    sys.real_prefix = sys.prefix
    sys.prefix = sys.exec_prefix = '/home/computer_14/my_ws/install/using_my_custom_interface_package'
