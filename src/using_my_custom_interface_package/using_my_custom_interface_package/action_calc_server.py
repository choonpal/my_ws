import time
import rclpy
from rclpy.node import Node
from rclpy.action import ActionServer

from msg_interface_example.action import Calculator

class CalculatorActionServer(Node):
    def __init__(self):
        super().__init__('calculator_action_server')
        self._action_server = ActionServer(
            self,
            Calculator,
            'calculator',
            self.execute_callback)
    
    def execute_callback(self, goal_handle):
        self.get_logger().info('Executing goal...')

        # 1. 피드백 루프 수정 (10번 카운트)
        feedback_msg = Calculator.Feedback()
        for i in range(1, 11):
            feedback_msg.count = i
            self.get_logger().info('Feedback: {0}'.format(feedback_msg.count))
            goal_handle.publish_feedback(feedback_msg)
            time.sleep(1)

        goal_handle.succeed()

        result = Calculator.Result()

        
        num_a = goal_handle.request.num_a
        num_b = goal_handle.request.num_b
        op = goal_handle.request.char_operator
        #std=num_a+op+num_b
        #print(std)
        std = str(num_a)+(op)+str(num_b)
        cal_result = 0.0
        
        
        self.get_logger().info(f'Calculation Result: {eval(std)}')
        
        return result

def main(args=None):
    rclpy.init(args=args)
    calculator_action_server = CalculatorActionServer()
    rclpy.spin(calculator_action_server)
    rclpy.shutdown()

if __name__ == '__main__':
    main()