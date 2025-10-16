from msg_interface_example.srv import PlusService


import rclpy
from rclpy.node import Node

class MinimalService(Node):

    def __init__(self):
        super().__init__('minimal_service')
        self.srv=self.create_service(PlusService,'plus',self.add_two_ints_callback)#요청이 들어올때마다 콜백함수 실행
    
    def add_two_ints_callback(self,request,response):
        response.sum=request.a+request.b
        self.get_logger().info('Incoming request\na:%d b:%d' % (request.a,request.b))

        return response

def main(args=None):
    rclpy.init(args=args)
    minimal_service=MinimalService()
    rclpy.spin(minimal_service)#계속 켜져있어야함
    rclpy.shutdown()