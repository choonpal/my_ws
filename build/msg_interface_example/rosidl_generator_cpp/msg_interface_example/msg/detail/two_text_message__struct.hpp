// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from msg_interface_example:msg/TwoTextMessage.idl
// generated code does not contain a copyright notice

#ifndef MSG_INTERFACE_EXAMPLE__MSG__DETAIL__TWO_TEXT_MESSAGE__STRUCT_HPP_
#define MSG_INTERFACE_EXAMPLE__MSG__DETAIL__TWO_TEXT_MESSAGE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__msg_interface_example__msg__TwoTextMessage __attribute__((deprecated))
#else
# define DEPRECATED__msg_interface_example__msg__TwoTextMessage __declspec(deprecated)
#endif

namespace msg_interface_example
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct TwoTextMessage_
{
  using Type = TwoTextMessage_<ContainerAllocator>;

  explicit TwoTextMessage_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->text_a = "";
      this->text_b = "";
    }
  }

  explicit TwoTextMessage_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init),
    text_a(_alloc),
    text_b(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->text_a = "";
      this->text_b = "";
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _text_a_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _text_a_type text_a;
  using _text_b_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _text_b_type text_b;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__text_a(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->text_a = _arg;
    return *this;
  }
  Type & set__text_b(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->text_b = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    msg_interface_example::msg::TwoTextMessage_<ContainerAllocator> *;
  using ConstRawPtr =
    const msg_interface_example::msg::TwoTextMessage_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<msg_interface_example::msg::TwoTextMessage_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<msg_interface_example::msg::TwoTextMessage_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      msg_interface_example::msg::TwoTextMessage_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<msg_interface_example::msg::TwoTextMessage_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      msg_interface_example::msg::TwoTextMessage_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<msg_interface_example::msg::TwoTextMessage_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<msg_interface_example::msg::TwoTextMessage_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<msg_interface_example::msg::TwoTextMessage_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__msg_interface_example__msg__TwoTextMessage
    std::shared_ptr<msg_interface_example::msg::TwoTextMessage_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__msg_interface_example__msg__TwoTextMessage
    std::shared_ptr<msg_interface_example::msg::TwoTextMessage_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TwoTextMessage_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->text_a != other.text_a) {
      return false;
    }
    if (this->text_b != other.text_b) {
      return false;
    }
    return true;
  }
  bool operator!=(const TwoTextMessage_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TwoTextMessage_

// alias to use template instance with default allocator
using TwoTextMessage =
  msg_interface_example::msg::TwoTextMessage_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace msg_interface_example

#endif  // MSG_INTERFACE_EXAMPLE__MSG__DETAIL__TWO_TEXT_MESSAGE__STRUCT_HPP_
