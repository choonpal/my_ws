// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from msg_interface_example:msg/TwoNumSum.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "msg_interface_example/msg/detail/two_num_sum__rosidl_typesupport_introspection_c.h"
#include "msg_interface_example/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "msg_interface_example/msg/detail/two_num_sum__functions.h"
#include "msg_interface_example/msg/detail/two_num_sum__struct.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/time.h"
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void msg_interface_example__msg__TwoNumSum__rosidl_typesupport_introspection_c__TwoNumSum_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  msg_interface_example__msg__TwoNumSum__init(message_memory);
}

void msg_interface_example__msg__TwoNumSum__rosidl_typesupport_introspection_c__TwoNumSum_fini_function(void * message_memory)
{
  msg_interface_example__msg__TwoNumSum__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember msg_interface_example__msg__TwoNumSum__rosidl_typesupport_introspection_c__TwoNumSum_message_member_array[3] = {
  {
    "stamp",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(msg_interface_example__msg__TwoNumSum, stamp),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "num_a",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(msg_interface_example__msg__TwoNumSum, num_a),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "num_b",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(msg_interface_example__msg__TwoNumSum, num_b),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers msg_interface_example__msg__TwoNumSum__rosidl_typesupport_introspection_c__TwoNumSum_message_members = {
  "msg_interface_example__msg",  // message namespace
  "TwoNumSum",  // message name
  3,  // number of fields
  sizeof(msg_interface_example__msg__TwoNumSum),
  msg_interface_example__msg__TwoNumSum__rosidl_typesupport_introspection_c__TwoNumSum_message_member_array,  // message members
  msg_interface_example__msg__TwoNumSum__rosidl_typesupport_introspection_c__TwoNumSum_init_function,  // function to initialize message memory (memory has to be allocated)
  msg_interface_example__msg__TwoNumSum__rosidl_typesupport_introspection_c__TwoNumSum_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t msg_interface_example__msg__TwoNumSum__rosidl_typesupport_introspection_c__TwoNumSum_message_type_support_handle = {
  0,
  &msg_interface_example__msg__TwoNumSum__rosidl_typesupport_introspection_c__TwoNumSum_message_members,
  get_message_typesupport_handle_function,
  &msg_interface_example__msg__TwoNumSum__get_type_hash,
  &msg_interface_example__msg__TwoNumSum__get_type_description,
  &msg_interface_example__msg__TwoNumSum__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_msg_interface_example
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, msg_interface_example, msg, TwoNumSum)() {
  msg_interface_example__msg__TwoNumSum__rosidl_typesupport_introspection_c__TwoNumSum_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, builtin_interfaces, msg, Time)();
  if (!msg_interface_example__msg__TwoNumSum__rosidl_typesupport_introspection_c__TwoNumSum_message_type_support_handle.typesupport_identifier) {
    msg_interface_example__msg__TwoNumSum__rosidl_typesupport_introspection_c__TwoNumSum_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &msg_interface_example__msg__TwoNumSum__rosidl_typesupport_introspection_c__TwoNumSum_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
