import rclpy
from rclpy.node import Node
from rclpy.qos import QoSProfile
from std_msgs.msg import Int32 # 'int' 대신 Int32를 사용합니다.

class StepCountPublisher(Node):
    def __init__(self):
        super().__init__('step_count_publisher')
        qos_profile = QoSProfile(depth=10)
        # 'Twist' 대신 Int32 메시지 타입과 'step_count' 토픽을 사용합니다.
        self.step_publisher = self.create_publisher(Int32, 'step_count', qos_profile)
        
        # 1초마다 publish_step_count 함수를 실행합니다.
        self.timer = self.create_timer(1.0, self.publish_step_count)
        self.count = 0

    def publish_step_count(self):
        msg = Int32()  # 메시지 객체를 생성합니다.
        self.count += 1
        msg.data = self.count  # 메시지의 'data' 필드에 값을 할당합니다.
        self.step_publisher.publish(msg)
        self.get_logger().info(f'Publishing: "{msg.data}"')

def main(args=None):
    rclpy.init(args=args)
    node = StepCountPublisher() # 수정된 클래스 이름을 사용합니다.
    try:
        rclpy.spin(node)
    except KeyboardInterrupt:
        node.get_logger().info('Keyboard Interrupt (SIGINT)')
    finally:
        node.destroy_node()
        rclpy.shutdown()

if __name__ == '__main__':
    main()