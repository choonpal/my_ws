// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from msg_interface_example:msg/TwoTextMessage.idl
// generated code does not contain a copyright notice

#ifndef MSG_INTERFACE_EXAMPLE__MSG__DETAIL__TWO_TEXT_MESSAGE__TRAITS_HPP_
#define MSG_INTERFACE_EXAMPLE__MSG__DETAIL__TWO_TEXT_MESSAGE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "msg_interface_example/msg/detail/two_text_message__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"

namespace msg_interface_example
{

namespace msg
{

inline void to_flow_style_yaml(
  const TwoTextMessage & msg,
  std::ostream & out)
{
  out << "{";
  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
    out << ", ";
  }

  // member: text_a
  {
    out << "text_a: ";
    rosidl_generator_traits::value_to_yaml(msg.text_a, out);
    out << ", ";
  }

  // member: text_b
  {
    out << "text_b: ";
    rosidl_generator_traits::value_to_yaml(msg.text_b, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const TwoTextMessage & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: stamp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "stamp:\n";
    to_block_style_yaml(msg.stamp, out, indentation + 2);
  }

  // member: text_a
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "text_a: ";
    rosidl_generator_traits::value_to_yaml(msg.text_a, out);
    out << "\n";
  }

  // member: text_b
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "text_b: ";
    rosidl_generator_traits::value_to_yaml(msg.text_b, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const TwoTextMessage & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace msg_interface_example

namespace rosidl_generator_traits
{

[[deprecated("use msg_interface_example::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const msg_interface_example::msg::TwoTextMessage & msg,
  std::ostream & out, size_t indentation = 0)
{
  msg_interface_example::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use msg_interface_example::msg::to_yaml() instead")]]
inline std::string to_yaml(const msg_interface_example::msg::TwoTextMessage & msg)
{
  return msg_interface_example::msg::to_yaml(msg);
}

template<>
inline const char * data_type<msg_interface_example::msg::TwoTextMessage>()
{
  return "msg_interface_example::msg::TwoTextMessage";
}

template<>
inline const char * name<msg_interface_example::msg::TwoTextMessage>()
{
  return "msg_interface_example/msg/TwoTextMessage";
}

template<>
struct has_fixed_size<msg_interface_example::msg::TwoTextMessage>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<msg_interface_example::msg::TwoTextMessage>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<msg_interface_example::msg::TwoTextMessage>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // MSG_INTERFACE_EXAMPLE__MSG__DETAIL__TWO_TEXT_MESSAGE__TRAITS_HPP_
