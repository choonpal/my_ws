import rclpy
from rclpy.node import Node
from rclpy.qos import QoSProfile
#from std_msgs.msg import String
from msg_interface_example.msg import TwoTextMessage


class Publisher(Node):
    
    def __init__(self):
        super().__init__('my_msg_publisher')
        qos_profile=QoSProfile(depth=10)
        self.publisher=self.create_publisher(TwoTextMessage, 'my_custom_msg', qos_profile)
        self.count=0
        self.timer=self.create_timer(1, self.publish_msg)

    def publish_msg(self):
        msg=TwoTextMessage()
        msg.stamp=self.get_clock().now().to_msg()
        msg.text_a='text_a: {0}'.format(self.count)
        msg.text_b='text_b: {0}'.format(self.count*2)

        self.publisher.publish(msg)
        self.get_logger().info('Published message: {0}'.format(msg.text_a))#정의한 대로
        self.get_logger().info('Published message: {0}'.format(msg.text_b))
        self.count+=1

def main(args=None):
    rclpy.init(args=args)
    node = Publisher()
    try:
        rclpy.spin(node)
    except KeyboardInterrupt:
        node.get_logger().info('Keyboard Interrupt (SIGINT)')
    finally:
        node.destroy_node()
        rclpy.shutdown()
 
if __name__ == '__main__':
 main()