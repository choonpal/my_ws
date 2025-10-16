// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from msg_interface_example:action/Calculator.idl
// generated code does not contain a copyright notice

#ifndef MSG_INTERFACE_EXAMPLE__ACTION__DETAIL__CALCULATOR__STRUCT_H_
#define MSG_INTERFACE_EXAMPLE__ACTION__DETAIL__CALCULATOR__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'char_operator'
#include "rosidl_runtime_c/string.h"

/// Struct defined in action/Calculator in the package msg_interface_example.
typedef struct msg_interface_example__action__Calculator_Goal
{
  int8_t num_a;
  int8_t num_b;
  rosidl_runtime_c__String char_operator;
} msg_interface_example__action__Calculator_Goal;

// Struct for a sequence of msg_interface_example__action__Calculator_Goal.
typedef struct msg_interface_example__action__Calculator_Goal__Sequence
{
  msg_interface_example__action__Calculator_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} msg_interface_example__action__Calculator_Goal__Sequence;

// Constants defined in the message

/// Struct defined in action/Calculator in the package msg_interface_example.
typedef struct msg_interface_example__action__Calculator_Result
{
  float cal_result;
} msg_interface_example__action__Calculator_Result;

// Struct for a sequence of msg_interface_example__action__Calculator_Result.
typedef struct msg_interface_example__action__Calculator_Result__Sequence
{
  msg_interface_example__action__Calculator_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} msg_interface_example__action__Calculator_Result__Sequence;

// Constants defined in the message

/// Struct defined in action/Calculator in the package msg_interface_example.
typedef struct msg_interface_example__action__Calculator_Feedback
{
  int8_t count;
} msg_interface_example__action__Calculator_Feedback;

// Struct for a sequence of msg_interface_example__action__Calculator_Feedback.
typedef struct msg_interface_example__action__Calculator_Feedback__Sequence
{
  msg_interface_example__action__Calculator_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} msg_interface_example__action__Calculator_Feedback__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "msg_interface_example/action/detail/calculator__struct.h"

/// Struct defined in action/Calculator in the package msg_interface_example.
typedef struct msg_interface_example__action__Calculator_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  msg_interface_example__action__Calculator_Goal goal;
} msg_interface_example__action__Calculator_SendGoal_Request;

// Struct for a sequence of msg_interface_example__action__Calculator_SendGoal_Request.
typedef struct msg_interface_example__action__Calculator_SendGoal_Request__Sequence
{
  msg_interface_example__action__Calculator_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} msg_interface_example__action__Calculator_SendGoal_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/Calculator in the package msg_interface_example.
typedef struct msg_interface_example__action__Calculator_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} msg_interface_example__action__Calculator_SendGoal_Response;

// Struct for a sequence of msg_interface_example__action__Calculator_SendGoal_Response.
typedef struct msg_interface_example__action__Calculator_SendGoal_Response__Sequence
{
  msg_interface_example__action__Calculator_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} msg_interface_example__action__Calculator_SendGoal_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  msg_interface_example__action__Calculator_SendGoal_Event__request__MAX_SIZE = 1
};
// response
enum
{
  msg_interface_example__action__Calculator_SendGoal_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/Calculator in the package msg_interface_example.
typedef struct msg_interface_example__action__Calculator_SendGoal_Event
{
  service_msgs__msg__ServiceEventInfo info;
  msg_interface_example__action__Calculator_SendGoal_Request__Sequence request;
  msg_interface_example__action__Calculator_SendGoal_Response__Sequence response;
} msg_interface_example__action__Calculator_SendGoal_Event;

// Struct for a sequence of msg_interface_example__action__Calculator_SendGoal_Event.
typedef struct msg_interface_example__action__Calculator_SendGoal_Event__Sequence
{
  msg_interface_example__action__Calculator_SendGoal_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} msg_interface_example__action__Calculator_SendGoal_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/Calculator in the package msg_interface_example.
typedef struct msg_interface_example__action__Calculator_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} msg_interface_example__action__Calculator_GetResult_Request;

// Struct for a sequence of msg_interface_example__action__Calculator_GetResult_Request.
typedef struct msg_interface_example__action__Calculator_GetResult_Request__Sequence
{
  msg_interface_example__action__Calculator_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} msg_interface_example__action__Calculator_GetResult_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "msg_interface_example/action/detail/calculator__struct.h"

/// Struct defined in action/Calculator in the package msg_interface_example.
typedef struct msg_interface_example__action__Calculator_GetResult_Response
{
  int8_t status;
  msg_interface_example__action__Calculator_Result result;
} msg_interface_example__action__Calculator_GetResult_Response;

// Struct for a sequence of msg_interface_example__action__Calculator_GetResult_Response.
typedef struct msg_interface_example__action__Calculator_GetResult_Response__Sequence
{
  msg_interface_example__action__Calculator_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} msg_interface_example__action__Calculator_GetResult_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  msg_interface_example__action__Calculator_GetResult_Event__request__MAX_SIZE = 1
};
// response
enum
{
  msg_interface_example__action__Calculator_GetResult_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/Calculator in the package msg_interface_example.
typedef struct msg_interface_example__action__Calculator_GetResult_Event
{
  service_msgs__msg__ServiceEventInfo info;
  msg_interface_example__action__Calculator_GetResult_Request__Sequence request;
  msg_interface_example__action__Calculator_GetResult_Response__Sequence response;
} msg_interface_example__action__Calculator_GetResult_Event;

// Struct for a sequence of msg_interface_example__action__Calculator_GetResult_Event.
typedef struct msg_interface_example__action__Calculator_GetResult_Event__Sequence
{
  msg_interface_example__action__Calculator_GetResult_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} msg_interface_example__action__Calculator_GetResult_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "msg_interface_example/action/detail/calculator__struct.h"

/// Struct defined in action/Calculator in the package msg_interface_example.
typedef struct msg_interface_example__action__Calculator_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  msg_interface_example__action__Calculator_Feedback feedback;
} msg_interface_example__action__Calculator_FeedbackMessage;

// Struct for a sequence of msg_interface_example__action__Calculator_FeedbackMessage.
typedef struct msg_interface_example__action__Calculator_FeedbackMessage__Sequence
{
  msg_interface_example__action__Calculator_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} msg_interface_example__action__Calculator_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MSG_INTERFACE_EXAMPLE__ACTION__DETAIL__CALCULATOR__STRUCT_H_
