// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from msg_interface_example:msg/TwoNumSum.idl
// generated code does not contain a copyright notice

#ifndef MSG_INTERFACE_EXAMPLE__MSG__DETAIL__TWO_NUM_SUM__STRUCT_H_
#define MSG_INTERFACE_EXAMPLE__MSG__DETAIL__TWO_NUM_SUM__STRUCT_H_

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

/// Struct defined in msg/TwoNumSum in the package msg_interface_example.
/**
  * Messages
 */
typedef struct msg_interface_example__msg__TwoNumSum
{
  builtin_interfaces__msg__Time stamp;
  int8_t num_a;
  int8_t num_b;
} msg_interface_example__msg__TwoNumSum;

// Struct for a sequence of msg_interface_example__msg__TwoNumSum.
typedef struct msg_interface_example__msg__TwoNumSum__Sequence
{
  msg_interface_example__msg__TwoNumSum * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} msg_interface_example__msg__TwoNumSum__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MSG_INTERFACE_EXAMPLE__MSG__DETAIL__TWO_NUM_SUM__STRUCT_H_
