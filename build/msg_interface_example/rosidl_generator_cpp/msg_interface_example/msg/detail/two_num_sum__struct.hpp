// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from msg_interface_example:msg/TwoNumSum.idl
// generated code does not contain a copyright notice

#ifndef MSG_INTERFACE_EXAMPLE__MSG__DETAIL__TWO_NUM_SUM__STRUCT_HPP_
#define MSG_INTERFACE_EXAMPLE__MSG__DETAIL__TWO_NUM_SUM__STRUCT_HPP_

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
# define DEPRECATED__msg_interface_example__msg__TwoNumSum __attribute__((deprecated))
#else
# define DEPRECATED__msg_interface_example__msg__TwoNumSum __declspec(deprecated)
#endif

namespace msg_interface_example
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct TwoNumSum_
{
  using Type = TwoNumSum_<ContainerAllocator>;

  explicit TwoNumSum_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->num_a = 0;
      this->num_b = 0;
    }
  }

  explicit TwoNumSum_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->num_a = 0;
      this->num_b = 0;
    }
  }

  // field types and members
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;
  using _num_a_type =
    int8_t;
  _num_a_type num_a;
  using _num_b_type =
    int8_t;
  _num_b_type num_b;

  // setters for named parameter idiom
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }
  Type & set__num_a(
    const int8_t & _arg)
  {
    this->num_a = _arg;
    return *this;
  }
  Type & set__num_b(
    const int8_t & _arg)
  {
    this->num_b = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    msg_interface_example::msg::TwoNumSum_<ContainerAllocator> *;
  using ConstRawPtr =
    const msg_interface_example::msg::TwoNumSum_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<msg_interface_example::msg::TwoNumSum_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<msg_interface_example::msg::TwoNumSum_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      msg_interface_example::msg::TwoNumSum_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<msg_interface_example::msg::TwoNumSum_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      msg_interface_example::msg::TwoNumSum_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<msg_interface_example::msg::TwoNumSum_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<msg_interface_example::msg::TwoNumSum_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<msg_interface_example::msg::TwoNumSum_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__msg_interface_example__msg__TwoNumSum
    std::shared_ptr<msg_interface_example::msg::TwoNumSum_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__msg_interface_example__msg__TwoNumSum
    std::shared_ptr<msg_interface_example::msg::TwoNumSum_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TwoNumSum_ & other) const
  {
    if (this->stamp != other.stamp) {
      return false;
    }
    if (this->num_a != other.num_a) {
      return false;
    }
    if (this->num_b != other.num_b) {
      return false;
    }
    return true;
  }
  bool operator!=(const TwoNumSum_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TwoNumSum_

// alias to use template instance with default allocator
using TwoNumSum =
  msg_interface_example::msg::TwoNumSum_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace msg_interface_example

#endif  // MSG_INTERFACE_EXAMPLE__MSG__DETAIL__TWO_NUM_SUM__STRUCT_HPP_
