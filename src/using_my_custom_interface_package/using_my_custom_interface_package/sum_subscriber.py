import rclpy
from rclpy.node import Node
from rclpy.qos import QoSProfile
from msg_interface_example.msg import TwoNumSum

class Subscriber(Node):
    def __init__(self):
        super().__init__('shihankyul_subscriber')
        qos_profile=QoSProfile(depth=10)
        self.subscriber=self.create_subscription(
                                                        TwoNumSum,
                                                        'my_custom_msg',
                                                        self.subscribe_topic_message,
                                                        qos_profile)
    def subscribe_topic_message(self, msg): #콜백함수
        self.get_logger().info('{0} + {1}: {2}'.format(msg.num_a,msg.num_b,msg.num_a+msg.num_b))
        
        
def main(args=None):
    rclpy.init(args=args)
    node =Subscriber()
    try:
        rclpy.spin(node) 
    except KeyboardInterrupt:
        node.get_logger().info('Keyboard Interrupt (SIGINT)')
    finally:
        node.destroy_node()
        rclpy.shutdown()

if __name__ =='__main__':
    main()