// generated from rosidl_typesupport_c/resource/idl__type_support.cpp.em
// with input from msg_interface_example:srv/TwoStringService.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "msg_interface_example/srv/detail/two_string_service__struct.h"
#include "msg_interface_example/srv/detail/two_string_service__type_support.h"
#include "msg_interface_example/srv/detail/two_string_service__functions.h"
#include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/message_type_support_dispatch.h"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_c/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace msg_interface_example
{

namespace srv
{

namespace rosidl_typesupport_c
{

typedef struct _TwoStringService_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _TwoStringService_Request_type_support_ids_t;

static const _TwoStringService_Request_type_support_ids_t _TwoStringService_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _TwoStringService_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _TwoStringService_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _TwoStringService_Request_type_support_symbol_names_t _TwoStringService_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, msg_interface_example, srv, TwoStringService_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, msg_interface_example, srv, TwoStringService_Request)),
  }
};

typedef struct _TwoStringService_Request_type_support_data_t
{
  void * data[2];
} _TwoStringService_Request_type_support_data_t;

static _TwoStringService_Request_type_support_data_t _TwoStringService_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _TwoStringService_Request_message_typesupport_map = {
  2,
  "msg_interface_example",
  &_TwoStringService_Request_message_typesupport_ids.typesupport_identifier[0],
  &_TwoStringService_Request_message_typesupport_symbol_names.symbol_name[0],
  &_TwoStringService_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t TwoStringService_Request_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_TwoStringService_Request_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &msg_interface_example__srv__TwoStringService_Request__get_type_hash,
  &msg_interface_example__srv__TwoStringService_Request__get_type_description,
  &msg_interface_example__srv__TwoStringService_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace srv

}  // namespace msg_interface_example

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, msg_interface_example, srv, TwoStringService_Request)() {
  return &::msg_interface_example::srv::rosidl_typesupport_c::TwoStringService_Request_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "msg_interface_example/srv/detail/two_string_service__struct.h"
// already included above
// #include "msg_interface_example/srv/detail/two_string_service__type_support.h"
// already included above
// #include "msg_interface_example/srv/detail/two_string_service__functions.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace msg_interface_example
{

namespace srv
{

namespace rosidl_typesupport_c
{

typedef struct _TwoStringService_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _TwoStringService_Response_type_support_ids_t;

static const _TwoStringService_Response_type_support_ids_t _TwoStringService_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _TwoStringService_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _TwoStringService_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _TwoStringService_Response_type_support_symbol_names_t _TwoStringService_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, msg_interface_example, srv, TwoStringService_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, msg_interface_example, srv, TwoStringService_Response)),
  }
};

typedef struct _TwoStringService_Response_type_support_data_t
{
  void * data[2];
} _TwoStringService_Response_type_support_data_t;

static _TwoStringService_Response_type_support_data_t _TwoStringService_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _TwoStringService_Response_message_typesupport_map = {
  2,
  "msg_interface_example",
  &_TwoStringService_Response_message_typesupport_ids.typesupport_identifier[0],
  &_TwoStringService_Response_message_typesupport_symbol_names.symbol_name[0],
  &_TwoStringService_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t TwoStringService_Response_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_TwoStringService_Response_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &msg_interface_example__srv__TwoStringService_Response__get_type_hash,
  &msg_interface_example__srv__TwoStringService_Response__get_type_description,
  &msg_interface_example__srv__TwoStringService_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace srv

}  // namespace msg_interface_example

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, msg_interface_example, srv, TwoStringService_Response)() {
  return &::msg_interface_example::srv::rosidl_typesupport_c::TwoStringService_Response_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "msg_interface_example/srv/detail/two_string_service__struct.h"
// already included above
// #include "msg_interface_example/srv/detail/two_string_service__type_support.h"
// already included above
// #include "msg_interface_example/srv/detail/two_string_service__functions.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace msg_interface_example
{

namespace srv
{

namespace rosidl_typesupport_c
{

typedef struct _TwoStringService_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _TwoStringService_Event_type_support_ids_t;

static const _TwoStringService_Event_type_support_ids_t _TwoStringService_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _TwoStringService_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _TwoStringService_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _TwoStringService_Event_type_support_symbol_names_t _TwoStringService_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, msg_interface_example, srv, TwoStringService_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, msg_interface_example, srv, TwoStringService_Event)),
  }
};

typedef struct _TwoStringService_Event_type_support_data_t
{
  void * data[2];
} _TwoStringService_Event_type_support_data_t;

static _TwoStringService_Event_type_support_data_t _TwoStringService_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _TwoStringService_Event_message_typesupport_map = {
  2,
  "msg_interface_example",
  &_TwoStringService_Event_message_typesupport_ids.typesupport_identifier[0],
  &_TwoStringService_Event_message_typesupport_symbol_names.symbol_name[0],
  &_TwoStringService_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t TwoStringService_Event_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_TwoStringService_Event_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &msg_interface_example__srv__TwoStringService_Event__get_type_hash,
  &msg_interface_example__srv__TwoStringService_Event__get_type_description,
  &msg_interface_example__srv__TwoStringService_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace srv

}  // namespace msg_interface_example

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, msg_interface_example, srv, TwoStringService_Event)() {
  return &::msg_interface_example::srv::rosidl_typesupport_c::TwoStringService_Event_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "msg_interface_example/srv/detail/two_string_service__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/service_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
#include "service_msgs/msg/service_event_info.h"
#include "builtin_interfaces/msg/time.h"

namespace msg_interface_example
{

namespace srv
{

namespace rosidl_typesupport_c
{
typedef struct _TwoStringService_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _TwoStringService_type_support_ids_t;

static const _TwoStringService_type_support_ids_t _TwoStringService_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _TwoStringService_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _TwoStringService_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _TwoStringService_type_support_symbol_names_t _TwoStringService_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, msg_interface_example, srv, TwoStringService)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, msg_interface_example, srv, TwoStringService)),
  }
};

typedef struct _TwoStringService_type_support_data_t
{
  void * data[2];
} _TwoStringService_type_support_data_t;

static _TwoStringService_type_support_data_t _TwoStringService_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _TwoStringService_service_typesupport_map = {
  2,
  "msg_interface_example",
  &_TwoStringService_service_typesupport_ids.typesupport_identifier[0],
  &_TwoStringService_service_typesupport_symbol_names.symbol_name[0],
  &_TwoStringService_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t TwoStringService_service_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_TwoStringService_service_typesupport_map),
  rosidl_typesupport_c__get_service_typesupport_handle_function,
  &TwoStringService_Request_message_type_support_handle,
  &TwoStringService_Response_message_type_support_handle,
  &TwoStringService_Event_message_type_support_handle,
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

}  // namespace rosidl_typesupport_c

}  // namespace srv

}  // namespace msg_interface_example

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_c, msg_interface_example, srv, TwoStringService)() {
  return &::msg_interface_example::srv::rosidl_typesupport_c::TwoStringService_service_type_support_handle;
}

#ifdef __cplusplus
}
#endif
