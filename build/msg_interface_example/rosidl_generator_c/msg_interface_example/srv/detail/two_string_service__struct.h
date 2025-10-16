// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from msg_interface_example:srv/TwoStringService.idl
// generated code does not contain a copyright notice

#ifndef MSG_INTERFACE_EXAMPLE__SRV__DETAIL__TWO_STRING_SERVICE__STRUCT_H_
#define MSG_INTERFACE_EXAMPLE__SRV__DETAIL__TWO_STRING_SERVICE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 's_a'
// Member 's_b'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/TwoStringService in the package msg_interface_example.
typedef struct msg_interface_example__srv__TwoStringService_Request
{
  rosidl_runtime_c__String s_a;
  rosidl_runtime_c__String s_b;
} msg_interface_example__srv__TwoStringService_Request;

// Struct for a sequence of msg_interface_example__srv__TwoStringService_Request.
typedef struct msg_interface_example__srv__TwoStringService_Request__Sequence
{
  msg_interface_example__srv__TwoStringService_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} msg_interface_example__srv__TwoStringService_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 's_sum'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in srv/TwoStringService in the package msg_interface_example.
typedef struct msg_interface_example__srv__TwoStringService_Response
{
  rosidl_runtime_c__String s_sum;
} msg_interface_example__srv__TwoStringService_Response;

// Struct for a sequence of msg_interface_example__srv__TwoStringService_Response.
typedef struct msg_interface_example__srv__TwoStringService_Response__Sequence
{
  msg_interface_example__srv__TwoStringService_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} msg_interface_example__srv__TwoStringService_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  msg_interface_example__srv__TwoStringService_Event__request__MAX_SIZE = 1
};
// response
enum
{
  msg_interface_example__srv__TwoStringService_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/TwoStringService in the package msg_interface_example.
typedef struct msg_interface_example__srv__TwoStringService_Event
{
  service_msgs__msg__ServiceEventInfo info;
  msg_interface_example__srv__TwoStringService_Request__Sequence request;
  msg_interface_example__srv__TwoStringService_Response__Sequence response;
} msg_interface_example__srv__TwoStringService_Event;

// Struct for a sequence of msg_interface_example__srv__TwoStringService_Event.
typedef struct msg_interface_example__srv__TwoStringService_Event__Sequence
{
  msg_interface_example__srv__TwoStringService_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} msg_interface_example__srv__TwoStringService_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MSG_INTERFACE_EXAMPLE__SRV__DETAIL__TWO_STRING_SERVICE__STRUCT_H_
