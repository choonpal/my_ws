// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from msg_interface_example:msg/TwoTextMessage.idl
// generated code does not contain a copyright notice

#ifndef MSG_INTERFACE_EXAMPLE__MSG__DETAIL__TWO_TEXT_MESSAGE__STRUCT_H_
#define MSG_INTERFACE_EXAMPLE__MSG__DETAIL__TWO_TEXT_MESSAGE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"
// Member 'text_a'
// Member 'text_b'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/TwoTextMessage in the package msg_interface_example.
/**
  * Messages
 */
typedef struct msg_interface_example__msg__TwoTextMessage
{
  builtin_interfaces__msg__Time stamp;
  rosidl_runtime_c__String text_a;
  rosidl_runtime_c__String text_b;
} msg_interface_example__msg__TwoTextMessage;

// Struct for a sequence of msg_interface_example__msg__TwoTextMessage.
typedef struct msg_interface_example__msg__TwoTextMessage__Sequence
{
  msg_interface_example__msg__TwoTextMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} msg_interface_example__msg__TwoTextMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MSG_INTERFACE_EXAMPLE__MSG__DETAIL__TWO_TEXT_MESSAGE__STRUCT_H_
