// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from msg_interface_example:srv/TwoStringService.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "msg_interface_example/srv/detail/two_string_service__rosidl_typesupport_introspection_c.h"
#include "msg_interface_example/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "msg_interface_example/srv/detail/two_string_service__functions.h"
#include "msg_interface_example/srv/detail/two_string_service__struct.h"


// Include directives for member types
// Member `s_a`
// Member `s_b`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void msg_interface_example__srv__TwoStringService_Request__rosidl_typesupport_introspection_c__TwoStringService_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  msg_interface_example__srv__TwoStringService_Request__init(message_memory);
}

void msg_interface_example__srv__TwoStringService_Request__rosidl_typesupport_introspection_c__TwoStringService_Request_fini_function(void * message_memory)
{
  msg_interface_example__srv__TwoStringService_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember msg_interface_example__srv__TwoStringService_Request__rosidl_typesupport_introspection_c__TwoStringService_Request_message_member_array[2] = {
  {
    "s_a",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(msg_interface_example__srv__TwoStringService_Request, s_a),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "s_b",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(msg_interface_example__srv__TwoStringService_Request, s_b),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers msg_interface_example__srv__TwoStringService_Request__rosidl_typesupport_introspection_c__TwoStringService_Request_message_members = {
  "msg_interface_example__srv",  // message namespace
  "TwoStringService_Request",  // message name
  2,  // number of fields
  sizeof(msg_interface_example__srv__TwoStringService_Request),
  msg_interface_example__srv__TwoStringService_Request__rosidl_typesupport_introspection_c__TwoStringService_Request_message_member_array,  // message members
  msg_interface_example__srv__TwoStringService_Request__rosidl_typesupport_introspection_c__TwoStringService_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  msg_interface_example__srv__TwoStringService_Request__rosidl_typesupport_introspection_c__TwoStringService_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t msg_interface_example__srv__TwoStringService_Request__rosidl_typesupport_introspection_c__TwoStringService_Request_message_type_support_handle = {
  0,
  &msg_interface_example__srv__TwoStringService_Request__rosidl_typesupport_introspection_c__TwoStringService_Request_message_members,
  get_message_typesupport_handle_function,
  &msg_interface_example__srv__TwoStringService_Request__get_type_hash,
  &msg_interface_example__srv__TwoStringService_Request__get_type_description,
  &msg_interface_example__srv__TwoStringService_Request__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_msg_interface_example
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, msg_interface_example, srv, TwoStringService_Request)() {
  if (!msg_interface_example__srv__TwoStringService_Request__rosidl_typesupport_introspection_c__TwoStringService_Request_message_type_support_handle.typesupport_identifier) {
    msg_interface_example__srv__TwoStringService_Request__rosidl_typesupport_introspection_c__TwoStringService_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &msg_interface_example__srv__TwoStringService_Request__rosidl_typesupport_introspection_c__TwoStringService_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "msg_interface_example/srv/detail/two_string_service__rosidl_typesupport_introspection_c.h"
// already included above
// #include "msg_interface_example/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "msg_interface_example/srv/detail/two_string_service__functions.h"
// already included above
// #include "msg_interface_example/srv/detail/two_string_service__struct.h"


// Include directives for member types
// Member `s_sum`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void msg_interface_example__srv__TwoStringService_Response__rosidl_typesupport_introspection_c__TwoStringService_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  msg_interface_example__srv__TwoStringService_Response__init(message_memory);
}

void msg_interface_example__srv__TwoStringService_Response__rosidl_typesupport_introspection_c__TwoStringService_Response_fini_function(void * message_memory)
{
  msg_interface_example__srv__TwoStringService_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember msg_interface_example__srv__TwoStringService_Response__rosidl_typesupport_introspection_c__TwoStringService_Response_message_member_array[1] = {
  {
    "s_sum",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(msg_interface_example__srv__TwoStringService_Response, s_sum),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers msg_interface_example__srv__TwoStringService_Response__rosidl_typesupport_introspection_c__TwoStringService_Response_message_members = {
  "msg_interface_example__srv",  // message namespace
  "TwoStringService_Response",  // message name
  1,  // number of fields
  sizeof(msg_interface_example__srv__TwoStringService_Response),
  msg_interface_example__srv__TwoStringService_Response__rosidl_typesupport_introspection_c__TwoStringService_Response_message_member_array,  // message members
  msg_interface_example__srv__TwoStringService_Response__rosidl_typesupport_introspection_c__TwoStringService_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  msg_interface_example__srv__TwoStringService_Response__rosidl_typesupport_introspection_c__TwoStringService_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t msg_interface_example__srv__TwoStringService_Response__rosidl_typesupport_introspection_c__TwoStringService_Response_message_type_support_handle = {
  0,
  &msg_interface_example__srv__TwoStringService_Response__rosidl_typesupport_introspection_c__TwoStringService_Response_message_members,
  get_message_typesupport_handle_function,
  &msg_interface_example__srv__TwoStringService_Response__get_type_hash,
  &msg_interface_example__srv__TwoStringService_Response__get_type_description,
  &msg_interface_example__srv__TwoStringService_Response__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_msg_interface_example
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, msg_interface_example, srv, TwoStringService_Response)() {
  if (!msg_interface_example__srv__TwoStringService_Response__rosidl_typesupport_introspection_c__TwoStringService_Response_message_type_support_handle.typesupport_identifier) {
    msg_interface_example__srv__TwoStringService_Response__rosidl_typesupport_introspection_c__TwoStringService_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &msg_interface_example__srv__TwoStringService_Response__rosidl_typesupport_introspection_c__TwoStringService_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "msg_interface_example/srv/detail/two_string_service__rosidl_typesupport_introspection_c.h"
// already included above
// #include "msg_interface_example/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "msg_interface_example/srv/detail/two_string_service__functions.h"
// already included above
// #include "msg_interface_example/srv/detail/two_string_service__struct.h"


// Include directives for member types
// Member `info`
#include "service_msgs/msg/service_event_info.h"
// Member `info`
#include "service_msgs/msg/detail/service_event_info__rosidl_typesupport_introspection_c.h"
// Member `request`
// Member `response`
#include "msg_interface_example/srv/two_string_service.h"
// Member `request`
// Member `response`
// already included above
// #include "msg_interface_example/srv/detail/two_string_service__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__TwoStringService_Event_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  msg_interface_example__srv__TwoStringService_Event__init(message_memory);
}

void msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__TwoStringService_Event_fini_function(void * message_memory)
{
  msg_interface_example__srv__TwoStringService_Event__fini(message_memory);
}

size_t msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__size_function__TwoStringService_Event__request(
  const void * untyped_member)
{
  const msg_interface_example__srv__TwoStringService_Request__Sequence * member =
    (const msg_interface_example__srv__TwoStringService_Request__Sequence *)(untyped_member);
  return member->size;
}

const void * msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__get_const_function__TwoStringService_Event__request(
  const void * untyped_member, size_t index)
{
  const msg_interface_example__srv__TwoStringService_Request__Sequence * member =
    (const msg_interface_example__srv__TwoStringService_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void * msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__get_function__TwoStringService_Event__request(
  void * untyped_member, size_t index)
{
  msg_interface_example__srv__TwoStringService_Request__Sequence * member =
    (msg_interface_example__srv__TwoStringService_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__fetch_function__TwoStringService_Event__request(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const msg_interface_example__srv__TwoStringService_Request * item =
    ((const msg_interface_example__srv__TwoStringService_Request *)
    msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__get_const_function__TwoStringService_Event__request(untyped_member, index));
  msg_interface_example__srv__TwoStringService_Request * value =
    (msg_interface_example__srv__TwoStringService_Request *)(untyped_value);
  *value = *item;
}

void msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__assign_function__TwoStringService_Event__request(
  void * untyped_member, size_t index, const void * untyped_value)
{
  msg_interface_example__srv__TwoStringService_Request * item =
    ((msg_interface_example__srv__TwoStringService_Request *)
    msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__get_function__TwoStringService_Event__request(untyped_member, index));
  const msg_interface_example__srv__TwoStringService_Request * value =
    (const msg_interface_example__srv__TwoStringService_Request *)(untyped_value);
  *item = *value;
}

bool msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__resize_function__TwoStringService_Event__request(
  void * untyped_member, size_t size)
{
  msg_interface_example__srv__TwoStringService_Request__Sequence * member =
    (msg_interface_example__srv__TwoStringService_Request__Sequence *)(untyped_member);
  msg_interface_example__srv__TwoStringService_Request__Sequence__fini(member);
  return msg_interface_example__srv__TwoStringService_Request__Sequence__init(member, size);
}

size_t msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__size_function__TwoStringService_Event__response(
  const void * untyped_member)
{
  const msg_interface_example__srv__TwoStringService_Response__Sequence * member =
    (const msg_interface_example__srv__TwoStringService_Response__Sequence *)(untyped_member);
  return member->size;
}

const void * msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__get_const_function__TwoStringService_Event__response(
  const void * untyped_member, size_t index)
{
  const msg_interface_example__srv__TwoStringService_Response__Sequence * member =
    (const msg_interface_example__srv__TwoStringService_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void * msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__get_function__TwoStringService_Event__response(
  void * untyped_member, size_t index)
{
  msg_interface_example__srv__TwoStringService_Response__Sequence * member =
    (msg_interface_example__srv__TwoStringService_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__fetch_function__TwoStringService_Event__response(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const msg_interface_example__srv__TwoStringService_Response * item =
    ((const msg_interface_example__srv__TwoStringService_Response *)
    msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__get_const_function__TwoStringService_Event__response(untyped_member, index));
  msg_interface_example__srv__TwoStringService_Response * value =
    (msg_interface_example__srv__TwoStringService_Response *)(untyped_value);
  *value = *item;
}

void msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__assign_function__TwoStringService_Event__response(
  void * untyped_member, size_t index, const void * untyped_value)
{
  msg_interface_example__srv__TwoStringService_Response * item =
    ((msg_interface_example__srv__TwoStringService_Response *)
    msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__get_function__TwoStringService_Event__response(untyped_member, index));
  const msg_interface_example__srv__TwoStringService_Response * value =
    (const msg_interface_example__srv__TwoStringService_Response *)(untyped_value);
  *item = *value;
}

bool msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__resize_function__TwoStringService_Event__response(
  void * untyped_member, size_t size)
{
  msg_interface_example__srv__TwoStringService_Response__Sequence * member =
    (msg_interface_example__srv__TwoStringService_Response__Sequence *)(untyped_member);
  msg_interface_example__srv__TwoStringService_Response__Sequence__fini(member);
  return msg_interface_example__srv__TwoStringService_Response__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__TwoStringService_Event_message_member_array[3] = {
  {
    "info",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(msg_interface_example__srv__TwoStringService_Event, info),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "request",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(msg_interface_example__srv__TwoStringService_Event, request),  // bytes offset in struct
    NULL,  // default value
    msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__size_function__TwoStringService_Event__request,  // size() function pointer
    msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__get_const_function__TwoStringService_Event__request,  // get_const(index) function pointer
    msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__get_function__TwoStringService_Event__request,  // get(index) function pointer
    msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__fetch_function__TwoStringService_Event__request,  // fetch(index, &value) function pointer
    msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__assign_function__TwoStringService_Event__request,  // assign(index, value) function pointer
    msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__resize_function__TwoStringService_Event__request  // resize(index) function pointer
  },
  {
    "response",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(msg_interface_example__srv__TwoStringService_Event, response),  // bytes offset in struct
    NULL,  // default value
    msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__size_function__TwoStringService_Event__response,  // size() function pointer
    msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__get_const_function__TwoStringService_Event__response,  // get_const(index) function pointer
    msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__get_function__TwoStringService_Event__response,  // get(index) function pointer
    msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__fetch_function__TwoStringService_Event__response,  // fetch(index, &value) function pointer
    msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__assign_function__TwoStringService_Event__response,  // assign(index, value) function pointer
    msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__resize_function__TwoStringService_Event__response  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__TwoStringService_Event_message_members = {
  "msg_interface_example__srv",  // message namespace
  "TwoStringService_Event",  // message name
  3,  // number of fields
  sizeof(msg_interface_example__srv__TwoStringService_Event),
  msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__TwoStringService_Event_message_member_array,  // message members
  msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__TwoStringService_Event_init_function,  // function to initialize message memory (memory has to be allocated)
  msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__TwoStringService_Event_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__TwoStringService_Event_message_type_support_handle = {
  0,
  &msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__TwoStringService_Event_message_members,
  get_message_typesupport_handle_function,
  &msg_interface_example__srv__TwoStringService_Event__get_type_hash,
  &msg_interface_example__srv__TwoStringService_Event__get_type_description,
  &msg_interface_example__srv__TwoStringService_Event__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_msg_interface_example
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, msg_interface_example, srv, TwoStringService_Event)() {
  msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__TwoStringService_Event_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, service_msgs, msg, ServiceEventInfo)();
  msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__TwoStringService_Event_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, msg_interface_example, srv, TwoStringService_Request)();
  msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__TwoStringService_Event_message_member_array[2].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, msg_interface_example, srv, TwoStringService_Response)();
  if (!msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__TwoStringService_Event_message_type_support_handle.typesupport_identifier) {
    msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__TwoStringService_Event_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__TwoStringService_Event_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "msg_interface_example/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "msg_interface_example/srv/detail/two_string_service__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers msg_interface_example__srv__detail__two_string_service__rosidl_typesupport_introspection_c__TwoStringService_service_members = {
  "msg_interface_example__srv",  // service namespace
  "TwoStringService",  // service name
  // these two fields are initialized below on the first access
  NULL,  // request message
  // msg_interface_example__srv__detail__two_string_service__rosidl_typesupport_introspection_c__TwoStringService_Request_message_type_support_handle,
  NULL,  // response message
  // msg_interface_example__srv__detail__two_string_service__rosidl_typesupport_introspection_c__TwoStringService_Response_message_type_support_handle
  NULL  // event_message
  // msg_interface_example__srv__detail__two_string_service__rosidl_typesupport_introspection_c__TwoStringService_Response_message_type_support_handle
};


static rosidl_service_type_support_t msg_interface_example__srv__detail__two_string_service__rosidl_typesupport_introspection_c__TwoStringService_service_type_support_handle = {
  0,
  &msg_interface_example__srv__detail__two_string_service__rosidl_typesupport_introspection_c__TwoStringService_service_members,
  get_service_typesupport_handle_function,
  &msg_interface_example__srv__TwoStringService_Request__rosidl_typesupport_introspection_c__TwoStringService_Request_message_type_support_handle,
  &msg_interface_example__srv__TwoStringService_Response__rosidl_typesupport_introspection_c__TwoStringService_Response_message_type_support_handle,
  &msg_interface_example__srv__TwoStringService_Event__rosidl_typesupport_introspection_c__TwoStringService_Event_message_type_support_handle,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    msg_interface_example,
    srv,
    TwoStringService
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    msg_interface_example,
    srv,
    TwoStringService
  ),
  &msg_interface_example__srv__TwoStringService__get_type_hash,
  &msg_interface_example__srv__TwoStringService__get_type_description,
  &msg_interface_example__srv__TwoStringService__get_type_description_sources,
};

// Forward declaration of request/response type support functions
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, msg_interface_example, srv, TwoStringService_Request)();

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, msg_interface_example, srv, TwoStringService_Response)();

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, msg_interface_example, srv, TwoStringService_Event)();

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_msg_interface_example
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, msg_interface_example, srv, TwoStringService)() {
  if (!msg_interface_example__srv__detail__two_string_service__rosidl_typesupport_introspection_c__TwoStringService_service_type_support_handle.typesupport_identifier) {
    msg_interface_example__srv__detail__two_string_service__rosidl_typesupport_introspection_c__TwoStringService_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)msg_interface_example__srv__detail__two_string_service__rosidl_typesupport_introspection_c__TwoStringService_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, msg_interface_example, srv, TwoStringService_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, msg_interface_example, srv, TwoStringService_Response)()->data;
  }
  if (!service_members->event_members_) {
    service_members->event_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, msg_interface_example, srv, TwoStringService_Event)()->data;
  }

  return &msg_interface_example__srv__detail__two_string_service__rosidl_typesupport_introspection_c__TwoStringService_service_type_support_handle;
}
