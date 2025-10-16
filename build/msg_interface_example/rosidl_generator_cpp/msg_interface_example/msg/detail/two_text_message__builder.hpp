// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from msg_interface_example:msg/TwoTextMessage.idl
// generated code does not contain a copyright notice

#ifndef MSG_INTERFACE_EXAMPLE__MSG__DETAIL__TWO_TEXT_MESSAGE__BUILDER_HPP_
#define MSG_INTERFACE_EXAMPLE__MSG__DETAIL__TWO_TEXT_MESSAGE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "msg_interface_example/msg/detail/two_text_message__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace msg_interface_example
{

namespace msg
{

namespace builder
{

class Init_TwoTextMessage_text_b
{
public:
  explicit Init_TwoTextMessage_text_b(::msg_interface_example::msg::TwoTextMessage & msg)
  : msg_(msg)
  {}
  ::msg_interface_example::msg::TwoTextMessage text_b(::msg_interface_example::msg::TwoTextMessage::_text_b_type arg)
  {
    msg_.text_b = std::move(arg);
    return std::move(msg_);
  }

private:
  ::msg_interface_example::msg::TwoTextMessage msg_;
};

class Init_TwoTextMessage_text_a
{
public:
  explicit Init_TwoTextMessage_text_a(::msg_interface_example::msg::TwoTextMessage & msg)
  : msg_(msg)
  {}
  Init_TwoTextMessage_text_b text_a(::msg_interface_example::msg::TwoTextMessage::_text_a_type arg)
  {
    msg_.text_a = std::move(arg);
    return Init_TwoTextMessage_text_b(msg_);
  }

private:
  ::msg_interface_example::msg::TwoTextMessage msg_;
};

class Init_TwoTextMessage_stamp
{
public:
  Init_TwoTextMessage_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TwoTextMessage_text_a stamp(::msg_interface_example::msg::TwoTextMessage::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_TwoTextMessage_text_a(msg_);
  }

private:
  ::msg_interface_example::msg::TwoTextMessage msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::msg_interface_example::msg::TwoTextMessage>()
{
  return msg_interface_example::msg::builder::Init_TwoTextMessage_stamp();
}

}  // namespace msg_interface_example

#endif  // MSG_INTERFACE_EXAMPLE__MSG__DETAIL__TWO_TEXT_MESSAGE__BUILDER_HPP_
