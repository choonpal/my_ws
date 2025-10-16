import rclpy
import sys
from rclpy.node import Node
from rclpy.action import ActionClient
from action_msgs.msg import GoalStatus

from msg_interface_example.action import Calculator 

class CalculatorActionClient(Node):
    def __init__(self):
        super().__init__('calculator_action_client')
        
        self._action_client = ActionClient(self, Calculator, 'calculator')
    
    # goal값들을 서버에 보내기위함, 파라미터들은 action파일의 goal변수들 개수만큼
    def send_goal(self, a, b, op):
        goal_msg = Calculator.Goal()
        goal_msg.num_a = a
        goal_msg.num_b = b
        goal_msg.char_operator = op

        self.get_logger().info('Waiting for action server...')
        self._action_client.wait_for_server()

        self.get_logger().info(f'Sending goal request: {a} {op} {b}')
        self._send_goal_future = self._action_client.send_goal_async(
            goal_msg, 
            feedback_callback=self.feedback_callback)
        
        self._send_goal_future.add_done_callback(self.goal_response_callback)

    def goal_response_callback(self, future):
        goal_handle = future.result()
        if not goal_handle.accepted:
            self.get_logger().info('Goal rejected :(')
            return

        self.get_logger().info('Goal accepted :)')

        self._get_result_future = goal_handle.get_result_async()
        self._get_result_future.add_done_callback(self.get_result_callback)

    def get_result_callback(self, future):
        result = future.result().result
        action_status = future.result().status
        if action_status == GoalStatus.STATUS_SUCCEEDED:
            self.get_logger().info('Action succeeded!')
            self.get_logger().info('Result: {0}'.format(result.cal_result))
        rclpy.shutdown()

    def feedback_callback(self, feedback_msg):
        feedback = feedback_msg.feedback
        self.get_logger().info('Received feedback: {0}'.format(feedback.count))

def main(args=None):
    rclpy.init(args=args)

    action_calc_client = CalculatorActionClient()
    
    action_calc_client.send_goal(int(sys.argv[1]), int(sys.argv[2]),sys.argv[3]) 

    rclpy.spin(action_calc_client)

if __name__ == '__main__':
    main()