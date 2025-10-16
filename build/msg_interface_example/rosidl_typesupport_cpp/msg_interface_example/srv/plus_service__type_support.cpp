// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from msg_interface_example:srv/PlusService.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "msg_interface_example/srv/detail/plus_service__functions.h"
#include "msg_interface_example/srv/detail/plus_service__struct.hpp"
#include "rosidl_typesupport_cpp/identifier.hpp"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
#include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace msg_interface_example
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _PlusService_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _PlusService_Request_type_support_ids_t;

static const _PlusService_Request_type_support_ids_t _PlusService_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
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
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, msg_interface_example, srv, PlusService_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, msg_interface_example, srv, PlusService_Request)),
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
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_PlusService_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &msg_interface_example__srv__PlusService_Request__get_type_hash,
  &msg_interface_example__srv__PlusService_Request__get_type_description,
  &msg_interface_example__srv__PlusService_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace msg_interface_example

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<msg_interface_example::srv::PlusService_Request>()
{
  return &::msg_interface_example::srv::rosidl_typesupport_cpp::PlusService_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, msg_interface_example, srv, PlusService_Request)() {
  return get_message_type_support_handle<msg_interface_example::srv::PlusService_Request>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "msg_interface_example/srv/detail/plus_service__functions.h"
// already included above
// #include "msg_interface_example/srv/detail/plus_service__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace msg_interface_example
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _PlusService_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _PlusService_Response_type_support_ids_t;

static const _PlusService_Response_type_support_ids_t _PlusService_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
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
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, msg_interface_example, srv, PlusService_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, msg_interface_example, srv, PlusService_Response)),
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
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_PlusService_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &msg_interface_example__srv__PlusService_Response__get_type_hash,
  &msg_interface_example__srv__PlusService_Response__get_type_description,
  &msg_interface_example__srv__PlusService_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace msg_interface_example

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<msg_interface_example::srv::PlusService_Response>()
{
  return &::msg_interface_example::srv::rosidl_typesupport_cpp::PlusService_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, msg_interface_example, srv, PlusService_Response)() {
  return get_message_type_support_handle<msg_interface_example::srv::PlusService_Response>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "msg_interface_example/srv/detail/plus_service__functions.h"
// already included above
// #include "msg_interface_example/srv/detail/plus_service__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace msg_interface_example
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _PlusService_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _PlusService_Event_type_support_ids_t;

static const _PlusService_Event_type_support_ids_t _PlusService_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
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
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, msg_interface_example, srv, PlusService_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, msg_interface_example, srv, PlusService_Event)),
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
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_PlusService_Event_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &msg_interface_example__srv__PlusService_Event__get_type_hash,
  &msg_interface_example__srv__PlusService_Event__get_type_description,
  &msg_interface_example__srv__PlusService_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace msg_interface_example

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<msg_interface_example::srv::PlusService_Event>()
{
  return &::msg_interface_example::srv::rosidl_typesupport_cpp::PlusService_Event_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, msg_interface_example, srv, PlusService_Event)() {
  return get_message_type_support_handle<msg_interface_example::srv::PlusService_Event>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "msg_interface_example/srv/detail/plus_service__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/service_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace msg_interface_example
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _PlusService_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _PlusService_type_support_ids_t;

static const _PlusService_type_support_ids_t _PlusService_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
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
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, msg_interface_example, srv, PlusService)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, msg_interface_example, srv, PlusService)),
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
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_PlusService_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
  ::rosidl_typesupport_cpp::get_message_type_support_handle<msg_interface_example::srv::PlusService_Request>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<msg_interface_example::srv::PlusService_Response>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<msg_interface_example::srv::PlusService_Event>(),
  &::rosidl_typesupport_cpp::service_create_event_message<msg_interface_example::srv::PlusService>,
  &::rosidl_typesupport_cpp::service_destroy_event_message<msg_interface_example::srv::PlusService>,
  &msg_interface_example__srv__PlusService__get_type_hash,
  &msg_interface_example__srv__PlusService__get_type_description,
  &msg_interface_example__srv__PlusService__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace msg_interface_example

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<msg_interface_example::srv::PlusService>()
{
  return &::msg_interface_example::srv::rosidl_typesupport_cpp::PlusService_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp
