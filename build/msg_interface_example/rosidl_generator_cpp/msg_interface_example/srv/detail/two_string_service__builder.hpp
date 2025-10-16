// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from msg_interface_example:srv/TwoStringService.idl
// generated code does not contain a copyright notice

#ifndef MSG_INTERFACE_EXAMPLE__SRV__DETAIL__TWO_STRING_SERVICE__BUILDER_HPP_
#define MSG_INTERFACE_EXAMPLE__SRV__DETAIL__TWO_STRING_SERVICE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "msg_interface_example/srv/detail/two_string_service__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace msg_interface_example
{

namespace srv
{

namespace builder
{

class Init_TwoStringService_Request_s_b
{
public:
  explicit Init_TwoStringService_Request_s_b(::msg_interface_example::srv::TwoStringService_Request & msg)
  : msg_(msg)
  {}
  ::msg_interface_example::srv::TwoStringService_Request s_b(::msg_interface_example::srv::TwoStringService_Request::_s_b_type arg)
  {
    msg_.s_b = std::move(arg);
    return std::move(msg_);
  }

private:
  ::msg_interface_example::srv::TwoStringService_Request msg_;
};

class Init_TwoStringService_Request_s_a
{
public:
  Init_TwoStringService_Request_s_a()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TwoStringService_Request_s_b s_a(::msg_interface_example::srv::TwoStringService_Request::_s_a_type arg)
  {
    msg_.s_a = std::move(arg);
    return Init_TwoStringService_Request_s_b(msg_);
  }

private:
  ::msg_interface_example::srv::TwoStringService_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::msg_interface_example::srv::TwoStringService_Request>()
{
  return msg_interface_example::srv::builder::Init_TwoStringService_Request_s_a();
}

}  // namespace msg_interface_example


namespace msg_interface_example
{

namespace srv
{

namespace builder
{

class Init_TwoStringService_Response_s_sum
{
public:
  Init_TwoStringService_Response_s_sum()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::msg_interface_example::srv::TwoStringService_Response s_sum(::msg_interface_example::srv::TwoStringService_Response::_s_sum_type arg)
  {
    msg_.s_sum = std::move(arg);
    return std::move(msg_);
  }

private:
  ::msg_interface_example::srv::TwoStringService_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::msg_interface_example::srv::TwoStringService_Response>()
{
  return msg_interface_example::srv::builder::Init_TwoStringService_Response_s_sum();
}

}  // namespace msg_interface_example


namespace msg_interface_example
{

namespace srv
{

namespace builder
{

class Init_TwoStringService_Event_response
{
public:
  explicit Init_TwoStringService_Event_response(::msg_interface_example::srv::TwoStringService_Event & msg)
  : msg_(msg)
  {}
  ::msg_interface_example::srv::TwoStringService_Event response(::msg_interface_example::srv::TwoStringService_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::msg_interface_example::srv::TwoStringService_Event msg_;
};

class Init_TwoStringService_Event_request
{
public:
  explicit Init_TwoStringService_Event_request(::msg_interface_example::srv::TwoStringService_Event & msg)
  : msg_(msg)
  {}
  Init_TwoStringService_Event_response request(::msg_interface_example::srv::TwoStringService_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_TwoStringService_Event_response(msg_);
  }

private:
  ::msg_interface_example::srv::TwoStringService_Event msg_;
};

class Init_TwoStringService_Event_info
{
public:
  Init_TwoStringService_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TwoStringService_Event_request info(::msg_interface_example::srv::TwoStringService_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_TwoStringService_Event_request(msg_);
  }

private:
  ::msg_interface_example::srv::TwoStringService_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::msg_interface_example::srv::TwoStringService_Event>()
{
  return msg_interface_example::srv::builder::Init_TwoStringService_Event_info();
}

}  // namespace msg_interface_example

#endif  // MSG_INTERFACE_EXAMPLE__SRV__DETAIL__TWO_STRING_SERVICE__BUILDER_HPP_
