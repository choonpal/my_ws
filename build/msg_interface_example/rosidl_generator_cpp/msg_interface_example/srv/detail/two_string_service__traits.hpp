// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from msg_interface_example:srv/TwoStringService.idl
// generated code does not contain a copyright notice

#ifndef MSG_INTERFACE_EXAMPLE__SRV__DETAIL__TWO_STRING_SERVICE__TRAITS_HPP_
#define MSG_INTERFACE_EXAMPLE__SRV__DETAIL__TWO_STRING_SERVICE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "msg_interface_example/srv/detail/two_string_service__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace msg_interface_example
{

namespace srv
{

inline void to_flow_style_yaml(
  const TwoStringService_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: s_a
  {
    out << "s_a: ";
    rosidl_generator_traits::value_to_yaml(msg.s_a, out);
    out << ", ";
  }

  // member: s_b
  {
    out << "s_b: ";
    rosidl_generator_traits::value_to_yaml(msg.s_b, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const TwoStringService_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: s_a
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "s_a: ";
    rosidl_generator_traits::value_to_yaml(msg.s_a, out);
    out << "\n";
  }

  // member: s_b
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "s_b: ";
    rosidl_generator_traits::value_to_yaml(msg.s_b, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const TwoStringService_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace msg_interface_example

namespace rosidl_generator_traits
{

[[deprecated("use msg_interface_example::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const msg_interface_example::srv::TwoStringService_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  msg_interface_example::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use msg_interface_example::srv::to_yaml() instead")]]
inline std::string to_yaml(const msg_interface_example::srv::TwoStringService_Request & msg)
{
  return msg_interface_example::srv::to_yaml(msg);
}

template<>
inline const char * data_type<msg_interface_example::srv::TwoStringService_Request>()
{
  return "msg_interface_example::srv::TwoStringService_Request";
}

template<>
inline const char * name<msg_interface_example::srv::TwoStringService_Request>()
{
  return "msg_interface_example/srv/TwoStringService_Request";
}

template<>
struct has_fixed_size<msg_interface_example::srv::TwoStringService_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<msg_interface_example::srv::TwoStringService_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<msg_interface_example::srv::TwoStringService_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace msg_interface_example
{

namespace srv
{

inline void to_flow_style_yaml(
  const TwoStringService_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: s_sum
  {
    out << "s_sum: ";
    rosidl_generator_traits::value_to_yaml(msg.s_sum, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const TwoStringService_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: s_sum
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "s_sum: ";
    rosidl_generator_traits::value_to_yaml(msg.s_sum, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const TwoStringService_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace msg_interface_example

namespace rosidl_generator_traits
{

[[deprecated("use msg_interface_example::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const msg_interface_example::srv::TwoStringService_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  msg_interface_example::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use msg_interface_example::srv::to_yaml() instead")]]
inline std::string to_yaml(const msg_interface_example::srv::TwoStringService_Response & msg)
{
  return msg_interface_example::srv::to_yaml(msg);
}

template<>
inline const char * data_type<msg_interface_example::srv::TwoStringService_Response>()
{
  return "msg_interface_example::srv::TwoStringService_Response";
}

template<>
inline const char * name<msg_interface_example::srv::TwoStringService_Response>()
{
  return "msg_interface_example/srv/TwoStringService_Response";
}

template<>
struct has_fixed_size<msg_interface_example::srv::TwoStringService_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<msg_interface_example::srv::TwoStringService_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<msg_interface_example::srv::TwoStringService_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__traits.hpp"

namespace msg_interface_example
{

namespace srv
{

inline void to_flow_style_yaml(
  const TwoStringService_Event & msg,
  std::ostream & out)
{
  out << "{";
  // member: info
  {
    out << "info: ";
    to_flow_style_yaml(msg.info, out);
    out << ", ";
  }

  // member: request
  {
    if (msg.request.size() == 0) {
      out << "request: []";
    } else {
      out << "request: [";
      size_t pending_items = msg.request.size();
      for (auto item : msg.request) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: response
  {
    if (msg.response.size() == 0) {
      out << "response: []";
    } else {
      out << "response: [";
      size_t pending_items = msg.response.size();
      for (auto item : msg.response) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const TwoStringService_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: info
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "info:\n";
    to_block_style_yaml(msg.info, out, indentation + 2);
  }

  // member: request
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.request.size() == 0) {
      out << "request: []\n";
    } else {
      out << "request:\n";
      for (auto item : msg.request) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: response
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.response.size() == 0) {
      out << "response: []\n";
    } else {
      out << "response:\n";
      for (auto item : msg.response) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const TwoStringService_Event & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace msg_interface_example

namespace rosidl_generator_traits
{

[[deprecated("use msg_interface_example::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const msg_interface_example::srv::TwoStringService_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  msg_interface_example::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use msg_interface_example::srv::to_yaml() instead")]]
inline std::string to_yaml(const msg_interface_example::srv::TwoStringService_Event & msg)
{
  return msg_interface_example::srv::to_yaml(msg);
}

template<>
inline const char * data_type<msg_interface_example::srv::TwoStringService_Event>()
{
  return "msg_interface_example::srv::TwoStringService_Event";
}

template<>
inline const char * name<msg_interface_example::srv::TwoStringService_Event>()
{
  return "msg_interface_example/srv/TwoStringService_Event";
}

template<>
struct has_fixed_size<msg_interface_example::srv::TwoStringService_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<msg_interface_example::srv::TwoStringService_Event>
  : std::integral_constant<bool, has_bounded_size<msg_interface_example::srv::TwoStringService_Request>::value && has_bounded_size<msg_interface_example::srv::TwoStringService_Response>::value && has_bounded_size<service_msgs::msg::ServiceEventInfo>::value> {};

template<>
struct is_message<msg_interface_example::srv::TwoStringService_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<msg_interface_example::srv::TwoStringService>()
{
  return "msg_interface_example::srv::TwoStringService";
}

template<>
inline const char * name<msg_interface_example::srv::TwoStringService>()
{
  return "msg_interface_example/srv/TwoStringService";
}

template<>
struct has_fixed_size<msg_interface_example::srv::TwoStringService>
  : std::integral_constant<
    bool,
    has_fixed_size<msg_interface_example::srv::TwoStringService_Request>::value &&
    has_fixed_size<msg_interface_example::srv::TwoStringService_Response>::value
  >
{
};

template<>
struct has_bounded_size<msg_interface_example::srv::TwoStringService>
  : std::integral_constant<
    bool,
    has_bounded_size<msg_interface_example::srv::TwoStringService_Request>::value &&
    has_bounded_size<msg_interface_example::srv::TwoStringService_Response>::value
  >
{
};

template<>
struct is_service<msg_interface_example::srv::TwoStringService>
  : std::true_type
{
};

template<>
struct is_service_request<msg_interface_example::srv::TwoStringService_Request>
  : std::true_type
{
};

template<>
struct is_service_response<msg_interface_example::srv::TwoStringService_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // MSG_INTERFACE_EXAMPLE__SRV__DETAIL__TWO_STRING_SERVICE__TRAITS_HPP_
