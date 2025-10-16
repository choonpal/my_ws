import sys
import rclpy
from rclpy.node import Node

# 1. 서비스 타입을 정확한 대소문자로 가져옵니다.
from msg_interface_example.srv import TwoStringService

class StringConcatClient(Node):
    def __init__(self):
        super().__init__('string_concat_client')
        # 3. 서비스 이름을 서버와 일치시킵니다.
        self.cli = self.create_client(TwoStringService, 'string_concat')

        while not self.cli.wait_for_service(timeout_sec=1.0):
            self.get_logger().info('서버를 찾을 수 없습니다. 다시 시도합니다...')

        # 1. 요청 객체를 올바른 서비스 타입으로 생성합니다.
        self.req = TwoStringService.Request()

    def send_request(self, s_a, s_b):
        
        self.req.s_a = s_a
        self.req.s_b = s_b
        self.future = self.cli.call_async(self.req)
        self.get_logger().info(f'서비스 요청 전송: s_a="{s_a}", s_b="{s_b}"')


def main(args=None):
    rclpy.init(args=args)

    if len(sys.argv) != 3:
        
        return

    client_node = StringConcatClient()
    client_node.send_request(sys.argv[1], sys.argv[2])

    while rclpy.ok():
        rclpy.spin_once(client_node)
        if client_node.future.done():
            try:
                response = client_node.future.result()
            except Exception as e:
                client_node.get_logger().error(f'서비스 호출 실패: {e}')
            else:
                
                client_node.get_logger().info(f'서버 응답: "{response.s_sum}"')
            break

    client_node.destroy_node()
    rclpy.shutdown()

if __name__ == '__main__':
    main()