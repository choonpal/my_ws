// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from msg_interface_example:msg/TwoNumSum.idl
// generated code does not contain a copyright notice

#ifndef MSG_INTERFACE_EXAMPLE__MSG__DETAIL__TWO_NUM_SUM__BUILDER_HPP_
#define MSG_INTERFACE_EXAMPLE__MSG__DETAIL__TWO_NUM_SUM__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "msg_interface_example/msg/detail/two_num_sum__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace msg_interface_example
{

namespace msg
{

namespace builder
{

class Init_TwoNumSum_num_b
{
public:
  explicit Init_TwoNumSum_num_b(::msg_interface_example::msg::TwoNumSum & msg)
  : msg_(msg)
  {}
  ::msg_interface_example::msg::TwoNumSum num_b(::msg_interface_example::msg::TwoNumSum::_num_b_type arg)
  {
    msg_.num_b = std::move(arg);
    return std::move(msg_);
  }

private:
  ::msg_interface_example::msg::TwoNumSum msg_;
};

class Init_TwoNumSum_num_a
{
public:
  explicit Init_TwoNumSum_num_a(::msg_interface_example::msg::TwoNumSum & msg)
  : msg_(msg)
  {}
  Init_TwoNumSum_num_b num_a(::msg_interface_example::msg::TwoNumSum::_num_a_type arg)
  {
    msg_.num_a = std::move(arg);
    return Init_TwoNumSum_num_b(msg_);
  }

private:
  ::msg_interface_example::msg::TwoNumSum msg_;
};

class Init_TwoNumSum_stamp
{
public:
  Init_TwoNumSum_stamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TwoNumSum_num_a stamp(::msg_interface_example::msg::TwoNumSum::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return Init_TwoNumSum_num_a(msg_);
  }

private:
  ::msg_interface_example::msg::TwoNumSum msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::msg_interface_example::msg::TwoNumSum>()
{
  return msg_interface_example::msg::builder::Init_TwoNumSum_stamp();
}

}  // namespace msg_interface_example

#endif  // MSG_INTERFACE_EXAMPLE__MSG__DETAIL__TWO_NUM_SUM__BUILDER_HPP_
