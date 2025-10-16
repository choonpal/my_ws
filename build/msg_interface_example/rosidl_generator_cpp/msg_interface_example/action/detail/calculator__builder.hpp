// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from msg_interface_example:action/Calculator.idl
// generated code does not contain a copyright notice

#ifndef MSG_INTERFACE_EXAMPLE__ACTION__DETAIL__CALCULATOR__BUILDER_HPP_
#define MSG_INTERFACE_EXAMPLE__ACTION__DETAIL__CALCULATOR__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "msg_interface_example/action/detail/calculator__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace msg_interface_example
{

namespace action
{

namespace builder
{

class Init_Calculator_Goal_char_operator
{
public:
  explicit Init_Calculator_Goal_char_operator(::msg_interface_example::action::Calculator_Goal & msg)
  : msg_(msg)
  {}
  ::msg_interface_example::action::Calculator_Goal char_operator(::msg_interface_example::action::Calculator_Goal::_char_operator_type arg)
  {
    msg_.char_operator = std::move(arg);
    return std::move(msg_);
  }

private:
  ::msg_interface_example::action::Calculator_Goal msg_;
};

class Init_Calculator_Goal_num_b
{
public:
  explicit Init_Calculator_Goal_num_b(::msg_interface_example::action::Calculator_Goal & msg)
  : msg_(msg)
  {}
  Init_Calculator_Goal_char_operator num_b(::msg_interface_example::action::Calculator_Goal::_num_b_type arg)
  {
    msg_.num_b = std::move(arg);
    return Init_Calculator_Goal_char_operator(msg_);
  }

private:
  ::msg_interface_example::action::Calculator_Goal msg_;
};

class Init_Calculator_Goal_num_a
{
public:
  Init_Calculator_Goal_num_a()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Calculator_Goal_num_b num_a(::msg_interface_example::action::Calculator_Goal::_num_a_type arg)
  {
    msg_.num_a = std::move(arg);
    return Init_Calculator_Goal_num_b(msg_);
  }

private:
  ::msg_interface_example::action::Calculator_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::msg_interface_example::action::Calculator_Goal>()
{
  return msg_interface_example::action::builder::Init_Calculator_Goal_num_a();
}

}  // namespace msg_interface_example


namespace msg_interface_example
{

namespace action
{

namespace builder
{

class Init_Calculator_Result_cal_result
{
public:
  Init_Calculator_Result_cal_result()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::msg_interface_example::action::Calculator_Result cal_result(::msg_interface_example::action::Calculator_Result::_cal_result_type arg)
  {
    msg_.cal_result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::msg_interface_example::action::Calculator_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::msg_interface_example::action::Calculator_Result>()
{
  return msg_interface_example::action::builder::Init_Calculator_Result_cal_result();
}

}  // namespace msg_interface_example


namespace msg_interface_example
{

namespace action
{

namespace builder
{

class Init_Calculator_Feedback_count
{
public:
  Init_Calculator_Feedback_count()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::msg_interface_example::action::Calculator_Feedback count(::msg_interface_example::action::Calculator_Feedback::_count_type arg)
  {
    msg_.count = std::move(arg);
    return std::move(msg_);
  }

private:
  ::msg_interface_example::action::Calculator_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::msg_interface_example::action::Calculator_Feedback>()
{
  return msg_interface_example::action::builder::Init_Calculator_Feedback_count();
}

}  // namespace msg_interface_example


namespace msg_interface_example
{

namespace action
{

namespace builder
{

class Init_Calculator_SendGoal_Request_goal
{
public:
  explicit Init_Calculator_SendGoal_Request_goal(::msg_interface_example::action::Calculator_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::msg_interface_example::action::Calculator_SendGoal_Request goal(::msg_interface_example::action::Calculator_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::msg_interface_example::action::Calculator_SendGoal_Request msg_;
};

class Init_Calculator_SendGoal_Request_goal_id
{
public:
  Init_Calculator_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Calculator_SendGoal_Request_goal goal_id(::msg_interface_example::action::Calculator_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_Calculator_SendGoal_Request_goal(msg_);
  }

private:
  ::msg_interface_example::action::Calculator_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::msg_interface_example::action::Calculator_SendGoal_Request>()
{
  return msg_interface_example::action::builder::Init_Calculator_SendGoal_Request_goal_id();
}

}  // namespace msg_interface_example


namespace msg_interface_example
{

namespace action
{

namespace builder
{

class Init_Calculator_SendGoal_Response_stamp
{
public:
  explicit Init_Calculator_SendGoal_Response_stamp(::msg_interface_example::action::Calculator_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::msg_interface_example::action::Calculator_SendGoal_Response stamp(::msg_interface_example::action::Calculator_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::msg_interface_example::action::Calculator_SendGoal_Response msg_;
};

class Init_Calculator_SendGoal_Response_accepted
{
public:
  Init_Calculator_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Calculator_SendGoal_Response_stamp accepted(::msg_interface_example::action::Calculator_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_Calculator_SendGoal_Response_stamp(msg_);
  }

private:
  ::msg_interface_example::action::Calculator_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::msg_interface_example::action::Calculator_SendGoal_Response>()
{
  return msg_interface_example::action::builder::Init_Calculator_SendGoal_Response_accepted();
}

}  // namespace msg_interface_example


namespace msg_interface_example
{

namespace action
{

namespace builder
{

class Init_Calculator_SendGoal_Event_response
{
public:
  explicit Init_Calculator_SendGoal_Event_response(::msg_interface_example::action::Calculator_SendGoal_Event & msg)
  : msg_(msg)
  {}
  ::msg_interface_example::action::Calculator_SendGoal_Event response(::msg_interface_example::action::Calculator_SendGoal_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::msg_interface_example::action::Calculator_SendGoal_Event msg_;
};

class Init_Calculator_SendGoal_Event_request
{
public:
  explicit Init_Calculator_SendGoal_Event_request(::msg_interface_example::action::Calculator_SendGoal_Event & msg)
  : msg_(msg)
  {}
  Init_Calculator_SendGoal_Event_response request(::msg_interface_example::action::Calculator_SendGoal_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_Calculator_SendGoal_Event_response(msg_);
  }

private:
  ::msg_interface_example::action::Calculator_SendGoal_Event msg_;
};

class Init_Calculator_SendGoal_Event_info
{
public:
  Init_Calculator_SendGoal_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Calculator_SendGoal_Event_request info(::msg_interface_example::action::Calculator_SendGoal_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_Calculator_SendGoal_Event_request(msg_);
  }

private:
  ::msg_interface_example::action::Calculator_SendGoal_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::msg_interface_example::action::Calculator_SendGoal_Event>()
{
  return msg_interface_example::action::builder::Init_Calculator_SendGoal_Event_info();
}

}  // namespace msg_interface_example


namespace msg_interface_example
{

namespace action
{

namespace builder
{

class Init_Calculator_GetResult_Request_goal_id
{
public:
  Init_Calculator_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::msg_interface_example::action::Calculator_GetResult_Request goal_id(::msg_interface_example::action::Calculator_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::msg_interface_example::action::Calculator_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::msg_interface_example::action::Calculator_GetResult_Request>()
{
  return msg_interface_example::action::builder::Init_Calculator_GetResult_Request_goal_id();
}

}  // namespace msg_interface_example


namespace msg_interface_example
{

namespace action
{

namespace builder
{

class Init_Calculator_GetResult_Response_result
{
public:
  explicit Init_Calculator_GetResult_Response_result(::msg_interface_example::action::Calculator_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::msg_interface_example::action::Calculator_GetResult_Response result(::msg_interface_example::action::Calculator_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::msg_interface_example::action::Calculator_GetResult_Response msg_;
};

class Init_Calculator_GetResult_Response_status
{
public:
  Init_Calculator_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Calculator_GetResult_Response_result status(::msg_interface_example::action::Calculator_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_Calculator_GetResult_Response_result(msg_);
  }

private:
  ::msg_interface_example::action::Calculator_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::msg_interface_example::action::Calculator_GetResult_Response>()
{
  return msg_interface_example::action::builder::Init_Calculator_GetResult_Response_status();
}

}  // namespace msg_interface_example


namespace msg_interface_example
{

namespace action
{

namespace builder
{

class Init_Calculator_GetResult_Event_response
{
public:
  explicit Init_Calculator_GetResult_Event_response(::msg_interface_example::action::Calculator_GetResult_Event & msg)
  : msg_(msg)
  {}
  ::msg_interface_example::action::Calculator_GetResult_Event response(::msg_interface_example::action::Calculator_GetResult_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::msg_interface_example::action::Calculator_GetResult_Event msg_;
};

class Init_Calculator_GetResult_Event_request
{
public:
  explicit Init_Calculator_GetResult_Event_request(::msg_interface_example::action::Calculator_GetResult_Event & msg)
  : msg_(msg)
  {}
  Init_Calculator_GetResult_Event_response request(::msg_interface_example::action::Calculator_GetResult_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_Calculator_GetResult_Event_response(msg_);
  }

private:
  ::msg_interface_example::action::Calculator_GetResult_Event msg_;
};

class Init_Calculator_GetResult_Event_info
{
public:
  Init_Calculator_GetResult_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Calculator_GetResult_Event_request info(::msg_interface_example::action::Calculator_GetResult_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_Calculator_GetResult_Event_request(msg_);
  }

private:
  ::msg_interface_example::action::Calculator_GetResult_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::msg_interface_example::action::Calculator_GetResult_Event>()
{
  return msg_interface_example::action::builder::Init_Calculator_GetResult_Event_info();
}

}  // namespace msg_interface_example


namespace msg_interface_example
{

namespace action
{

namespace builder
{

class Init_Calculator_FeedbackMessage_feedback
{
public:
  explicit Init_Calculator_FeedbackMessage_feedback(::msg_interface_example::action::Calculator_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::msg_interface_example::action::Calculator_FeedbackMessage feedback(::msg_interface_example::action::Calculator_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::msg_interface_example::action::Calculator_FeedbackMessage msg_;
};

class Init_Calculator_FeedbackMessage_goal_id
{
public:
  Init_Calculator_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Calculator_FeedbackMessage_feedback goal_id(::msg_interface_example::action::Calculator_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_Calculator_FeedbackMessage_feedback(msg_);
  }

private:
  ::msg_interface_example::action::Calculator_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::msg_interface_example::action::Calculator_FeedbackMessage>()
{
  return msg_interface_example::action::builder::Init_Calculator_FeedbackMessage_goal_id();
}

}  // namespace msg_interface_example

#endif  // MSG_INTERFACE_EXAMPLE__ACTION__DETAIL__CALCULATOR__BUILDER_HPP_
