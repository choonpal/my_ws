// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from msg_interface_example:srv/PlusService.idl
// generated code does not contain a copyright notice

#ifndef MSG_INTERFACE_EXAMPLE__SRV__DETAIL__PLUS_SERVICE__BUILDER_HPP_
#define MSG_INTERFACE_EXAMPLE__SRV__DETAIL__PLUS_SERVICE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "msg_interface_example/srv/detail/plus_service__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace msg_interface_example
{

namespace srv
{

namespace builder
{

class Init_PlusService_Request_b
{
public:
  explicit Init_PlusService_Request_b(::msg_interface_example::srv::PlusService_Request & msg)
  : msg_(msg)
  {}
  ::msg_interface_example::srv::PlusService_Request b(::msg_interface_example::srv::PlusService_Request::_b_type arg)
  {
    msg_.b = std::move(arg);
    return std::move(msg_);
  }

private:
  ::msg_interface_example::srv::PlusService_Request msg_;
};

class Init_PlusService_Request_a
{
public:
  Init_PlusService_Request_a()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_PlusService_Request_b a(::msg_interface_example::srv::PlusService_Request::_a_type arg)
  {
    msg_.a = std::move(arg);
    return Init_PlusService_Request_b(msg_);
  }

private:
  ::msg_interface_example::srv::PlusService_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::msg_interface_example::srv::PlusService_Request>()
{
  return msg_interface_example::srv::builder::Init_PlusService_Request_a();
}

}  // namespace msg_interface_example


namespace msg_interface_example
{

namespace srv
{

namespace builder
{

class Init_PlusService_Response_sum
{
public:
  Init_PlusService_Response_sum()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::msg_interface_example::srv::PlusService_Response sum(::msg_interface_example::srv::PlusService_Response::_sum_type arg)
  {
    msg_.sum = std::move(arg);
    return std::move(msg_);
  }

private:
  ::msg_interface_example::srv::PlusService_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::msg_interface_example::srv::PlusService_Response>()
{
  return msg_interface_example::srv::builder::Init_PlusService_Response_sum();
}

}  // namespace msg_interface_example


namespace msg_interface_example
{

namespace srv
{

namespace builder
{

class Init_PlusService_Event_response
{
public:
  explicit Init_PlusService_Event_response(::msg_interface_example::srv::PlusService_Event & msg)
  : msg_(msg)
  {}
  ::msg_interface_example::srv::PlusService_Event response(::msg_interface_example::srv::PlusService_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::msg_interface_example::srv::PlusService_Event msg_;
};

class Init_PlusService_Event_request
{
public:
  explicit Init_PlusService_Event_request(::msg_interface_example::srv::PlusService_Event & msg)
  : msg_(msg)
  {}
  Init_PlusService_Event_response request(::msg_interface_example::srv::PlusService_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_PlusService_Event_response(msg_);
  }

private:
  ::msg_interface_example::srv::PlusService_Event msg_;
};

class Init_PlusService_Event_info
{
public:
  Init_PlusService_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_PlusService_Event_request info(::msg_interface_example::srv::PlusService_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_PlusService_Event_request(msg_);
  }

private:
  ::msg_interface_example::srv::PlusService_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::msg_interface_example::srv::PlusService_Event>()
{
  return msg_interface_example::srv::builder::Init_PlusService_Event_info();
}

}  // namespace msg_interface_example

#endif  // MSG_INTERFACE_EXAMPLE__SRV__DETAIL__PLUS_SERVICE__BUILDER_HPP_
