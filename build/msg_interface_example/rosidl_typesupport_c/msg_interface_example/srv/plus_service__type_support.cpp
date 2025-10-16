// generated from rosidl_typesupport_c/resource/idl__type_support.cpp.em
// with input from msg_interface_example:srv/PlusService.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "msg_interface_example/srv/detail/plus_service__struct.h"
#include "msg_interface_example/srv/detail/plus_service__type_support.h"
#include "msg_interface_example/srv/detail/plus_service__functions.h"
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

typedef struct _PlusService_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _PlusService_Request_type_support_ids_t;

static const _PlusService_Request_type_support_ids_t _PlusService_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _PlusService_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _PlusService_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _PlusService_Request_type_support_symbol_names_t _PlusService_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, msg_interface_example, srv, PlusService_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, msg_interface_example, srv, PlusService_Request)),
  }
};

typedef struct _PlusService_Request_type_support_data_t
{
  void * data[2];
} _PlusService_Request_type_support_data_t;

static _PlusService_Request_type_support_data_t _PlusService_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _PlusService_Request_message_typesupport_map = {
  2,
  "msg_interface_example",
  &_PlusService_Request_message_typesupport_ids.typesupport_identifier[0],
  &_PlusService_Request_message_typesupport_symbol_names.symbol_name[0],
  &_PlusService_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t PlusService_Request_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_PlusService_Request_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &msg_interface_example__srv__PlusService_Request__get_type_hash,
  &msg_interface_example__srv__PlusService_Request__get_type_description,
  &msg_interface_example__srv__PlusService_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace srv

}  // namespace msg_interface_example

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, msg_interface_example, srv, PlusService_Request)() {
  return &::msg_interface_example::srv::rosidl_typesupport_c::PlusService_Request_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "msg_interface_example/srv/detail/plus_service__struct.h"
// already included above
// #include "msg_interface_example/srv/detail/plus_service__type_support.h"
// already included above
// #include "msg_interface_example/srv/detail/plus_service__functions.h"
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

typedef struct _PlusService_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _PlusService_Response_type_support_ids_t;

static const _PlusService_Response_type_support_ids_t _PlusService_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _PlusService_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _PlusService_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _PlusService_Response_type_support_symbol_names_t _PlusService_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, msg_interface_example, srv, PlusService_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, msg_interface_example, srv, PlusService_Response)),
  }
};

typedef struct _PlusService_Response_type_support_data_t
{
  void * data[2];
} _PlusService_Response_type_support_data_t;

static _PlusService_Response_type_support_data_t _PlusService_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _PlusService_Response_message_typesupport_map = {
  2,
  "msg_interface_example",
  &_PlusService_Response_message_typesupport_ids.typesupport_identifier[0],
  &_PlusService_Response_message_typesupport_symbol_names.symbol_name[0],
  &_PlusService_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t PlusService_Response_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_PlusService_Response_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &msg_interface_example__srv__PlusService_Response__get_type_hash,
  &msg_interface_example__srv__PlusService_Response__get_type_description,
  &msg_interface_example__srv__PlusService_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace srv

}  // namespace msg_interface_example

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, msg_interface_example, srv, PlusService_Response)() {
  return &::msg_interface_example::srv::rosidl_typesupport_c::PlusService_Response_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "msg_interface_example/srv/detail/plus_service__struct.h"
// already included above
// #include "msg_interface_example/srv/detail/plus_service__type_support.h"
// already included above
// #include "msg_interface_example/srv/detail/plus_service__functions.h"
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

typedef struct _PlusService_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _PlusService_Event_type_support_ids_t;

static const _PlusService_Event_type_support_ids_t _PlusService_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _PlusService_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _PlusService_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _PlusService_Event_type_support_symbol_names_t _PlusService_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, msg_interface_example, srv, PlusService_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, msg_interface_example, srv, PlusService_Event)),
  }
};

typedef struct _PlusService_Event_type_support_data_t
{
  void * data[2];
} _PlusService_Event_type_support_data_t;

static _PlusService_Event_type_support_data_t _PlusService_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _PlusService_Event_message_typesupport_map = {
  2,
  "msg_interface_example",
  &_PlusService_Event_message_typesupport_ids.typesupport_identifier[0],
  &_PlusService_Event_message_typesupport_symbol_names.symbol_name[0],
  &_PlusService_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t PlusService_Event_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_PlusService_Event_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &msg_interface_example__srv__PlusService_Event__get_type_hash,
  &msg_interface_example__srv__PlusService_Event__get_type_description,
  &msg_interface_example__srv__PlusService_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace srv

}  // namespace msg_interface_example

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, msg_interface_example, srv, PlusService_Event)() {
  return &::msg_interface_example::srv::rosidl_typesupport_c::PlusService_Event_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "msg_interface_example/srv/detail/plus_service__type_support.h"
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
typedef struct _PlusService_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _PlusService_type_support_ids_t;

static const _PlusService_type_support_ids_t _PlusService_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _PlusService_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _PlusService_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _PlusService_type_support_symbol_names_t _PlusService_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, msg_interface_example, srv, PlusService)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, msg_interface_example, srv, PlusService)),
  }
};

typedef struct _PlusService_type_support_data_t
{
  void * data[2];
} _PlusService_type_support_data_t;

static _PlusService_type_support_data_t _PlusService_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _PlusService_service_typesupport_map = {
  2,
  "msg_interface_example",
  &_PlusService_service_typesupport_ids.typesupport_identifier[0],
  &_PlusService_service_typesupport_symbol_names.symbol_name[0],
  &_PlusService_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t PlusService_service_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_PlusService_service_typesupport_map),
  rosidl_typesupport_c__get_service_typesupport_handle_function,
  &PlusService_Request_message_type_support_handle,
  &PlusService_Response_message_type_support_handle,
  &PlusService_Event_message_type_support_handle,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    msg_interface_example,
    srv,
    PlusService
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    msg_interface_example,
    srv,
    PlusService
  ),
  &msg_interface_example__srv__PlusService__get_type_hash,
  &msg_interface_example__srv__PlusService__get_type_description,
  &msg_interface_example__srv__PlusService__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace srv

}  // namespace msg_interface_example

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_c, msg_interface_example, srv, PlusService)() {
  return &::msg_interface_example::srv::rosidl_typesupport_c::PlusService_service_type_support_handle;
}

#ifdef __cplusplus
}
#endif
