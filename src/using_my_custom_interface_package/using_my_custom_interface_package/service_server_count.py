from msg_interface_example.srv import TwoStringService


import rclpy
from rclpy.node import Node
from rclpy.qos import QoSProfile
from std_msgs.msg import Int32 
class MinimalService(Node):

    def __init__(self):
        self.latest_data = 0 
        super().__init__('minimal_service')
        self.srv=self.create_service(TwoStringService,'plus',self.add_two_ints_callback)#요청이 들어올때마다 콜백함수 실행
        qos_profile=QoSProfile(depth=10)
        self.subscriber=self.create_subscription(
                                                        Int32,
                                                        'step_count',
                                                        self.subscribe_topic_message,
                                                        qos_profile)
        

    def subscribe_topic_message(self, msg):
        # 받은 데이터를 클래스 변수에 저장
        self.latest_data = msg.data


    def add_two_ints_callback(self,request,response):
        response.s_sum = request.s_a + request.s_b + str(self.latest_data)
        self.get_logger().info('Incoming request\n{response.s_sum}')

        return response

    
    
def main(args=None):
    rclpy.init(args=args)
    minimal_service=MinimalService()
    rclpy.spin(minimal_service)#계속 켜져있어야함
    rclpy.shutdown()