import rclpy
from rclpy.node import Node
from rclpy.qos import QoSProfile
from std_msgs.msg import String
from geometry_msgs.msg import Twist, Vector3
class HelloworldPublisher(Node):
    
    def __init__(self):
        super().__init__('turtle_publisher')#helloworld_publisher
        qos_profile=QoSProfile(depth=10)
        #self.turtle_publisher=self.create_publisher(Vector3,msg.linear,qos_profile)#띄어쓰기 하면 안됨.상속받아온 node에 있음
        self.turtle_publisher = self.create_publisher(Twist, '/turtle1/cmd_vel', qos_profile)
        #문자열
        self.timer=self.create_timer(1,self.publish_turtle_msg)#1초마다 퍼블리시 시키겠다
        self.count=0

    def publish_turtle_msg(self):
        msg = Twist() #메세지 타입을 선언
        msg.linear = Vector3(x=-2.0, y=.5, z=.0)
        msg.angular= Vector3(x=0.0,y=0.0,z=0.0)
        self.turtle_publisher.publish(msg)
        self.get_logger().info(f'Publishing command: Linear X: {msg.linear.x,msg.linear.y,msg.linear.z}, Angular Z: {msg.angular.x,msg.angular.y,msg.angular.z}')
        self.count+=1

def main(args=None):
    rclpy.init(args=args)
    node = HelloworldPublisher()
    try:
        rclpy.spin(node)
    except KeyboardInterrupt:
        node.get_logger().info('Keyboard Interrupt (SIGINT)')
    finally:
        node.destroy_node()
        rclpy.shutdown()
 
if __name__ == '__main__':
 main()