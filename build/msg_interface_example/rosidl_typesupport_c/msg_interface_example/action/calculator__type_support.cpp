// generated from rosidl_typesupport_c/resource/idl__type_support.cpp.em
// with input from msg_interface_example:action/Calculator.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "msg_interface_example/action/detail/calculator__struct.h"
#include "msg_interface_example/action/detail/calculator__type_support.h"
#include "msg_interface_example/action/detail/calculator__functions.h"
#include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/message_type_support_dispatch.h"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_c/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace msg_interface_example
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _Calculator_Goal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Calculator_Goal_type_support_ids_t;

static const _Calculator_Goal_type_support_ids_t _Calculator_Goal_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _Calculator_Goal_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Calculator_Goal_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Calculator_Goal_type_support_symbol_names_t _Calculator_Goal_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, msg_interface_example, action, Calculator_Goal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, msg_interface_example, action, Calculator_Goal)),
  }
};

typedef struct _Calculator_Goal_type_support_data_t
{
  void * data[2];
} _Calculator_Goal_type_support_data_t;

static _Calculator_Goal_type_support_data_t _Calculator_Goal_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Calculator_Goal_message_typesupport_map = {
  2,
  "msg_interface_example",
  &_Calculator_Goal_message_typesupport_ids.typesupport_identifier[0],
  &_Calculator_Goal_message_typesupport_symbol_names.symbol_name[0],
  &_Calculator_Goal_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Calculator_Goal_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Calculator_Goal_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &msg_interface_example__action__Calculator_Goal__get_type_hash,
  &msg_interface_example__action__Calculator_Goal__get_type_description,
  &msg_interface_example__action__Calculator_Goal__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace msg_interface_example

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, msg_interface_example, action, Calculator_Goal)() {
  return &::msg_interface_example::action::rosidl_typesupport_c::Calculator_Goal_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "msg_interface_example/action/detail/calculator__struct.h"
// already included above
// #include "msg_interface_example/action/detail/calculator__type_support.h"
// already included above
// #include "msg_interface_example/action/detail/calculator__functions.h"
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

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _Calculator_Result_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Calculator_Result_type_support_ids_t;

static const _Calculator_Result_type_support_ids_t _Calculator_Result_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _Calculator_Result_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Calculator_Result_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Calculator_Result_type_support_symbol_names_t _Calculator_Result_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, msg_interface_example, action, Calculator_Result)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, msg_interface_example, action, Calculator_Result)),
  }
};

typedef struct _Calculator_Result_type_support_data_t
{
  void * data[2];
} _Calculator_Result_type_support_data_t;

static _Calculator_Result_type_support_data_t _Calculator_Result_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Calculator_Result_message_typesupport_map = {
  2,
  "msg_interface_example",
  &_Calculator_Result_message_typesupport_ids.typesupport_identifier[0],
  &_Calculator_Result_message_typesupport_symbol_names.symbol_name[0],
  &_Calculator_Result_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Calculator_Result_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Calculator_Result_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &msg_interface_example__action__Calculator_Result__get_type_hash,
  &msg_interface_example__action__Calculator_Result__get_type_description,
  &msg_interface_example__action__Calculator_Result__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace msg_interface_example

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, msg_interface_example, action, Calculator_Result)() {
  return &::msg_interface_example::action::rosidl_typesupport_c::Calculator_Result_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "msg_interface_example/action/detail/calculator__struct.h"
// already included above
// #include "msg_interface_example/action/detail/calculator__type_support.h"
// already included above
// #include "msg_interface_example/action/detail/calculator__functions.h"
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

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _Calculator_Feedback_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Calculator_Feedback_type_support_ids_t;

static const _Calculator_Feedback_type_support_ids_t _Calculator_Feedback_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _Calculator_Feedback_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Calculator_Feedback_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Calculator_Feedback_type_support_symbol_names_t _Calculator_Feedback_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, msg_interface_example, action, Calculator_Feedback)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, msg_interface_example, action, Calculator_Feedback)),
  }
};

typedef struct _Calculator_Feedback_type_support_data_t
{
  void * data[2];
} _Calculator_Feedback_type_support_data_t;

static _Calculator_Feedback_type_support_data_t _Calculator_Feedback_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Calculator_Feedback_message_typesupport_map = {
  2,
  "msg_interface_example",
  &_Calculator_Feedback_message_typesupport_ids.typesupport_identifier[0],
  &_Calculator_Feedback_message_typesupport_symbol_names.symbol_name[0],
  &_Calculator_Feedback_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Calculator_Feedback_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Calculator_Feedback_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &msg_interface_example__action__Calculator_Feedback__get_type_hash,
  &msg_interface_example__action__Calculator_Feedback__get_type_description,
  &msg_interface_example__action__Calculator_Feedback__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace msg_interface_example

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, msg_interface_example, action, Calculator_Feedback)() {
  return &::msg_interface_example::action::rosidl_typesupport_c::Calculator_Feedback_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "msg_interface_example/action/detail/calculator__struct.h"
// already included above
// #include "msg_interface_example/action/detail/calculator__type_support.h"
// already included above
// #include "msg_interface_example/action/detail/calculator__functions.h"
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

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _Calculator_SendGoal_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Calculator_SendGoal_Request_type_support_ids_t;

static const _Calculator_SendGoal_Request_type_support_ids_t _Calculator_SendGoal_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _Calculator_SendGoal_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Calculator_SendGoal_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Calculator_SendGoal_Request_type_support_symbol_names_t _Calculator_SendGoal_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, msg_interface_example, action, Calculator_SendGoal_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, msg_interface_example, action, Calculator_SendGoal_Request)),
  }
};

typedef struct _Calculator_SendGoal_Request_type_support_data_t
{
  void * data[2];
} _Calculator_SendGoal_Request_type_support_data_t;

static _Calculator_SendGoal_Request_type_support_data_t _Calculator_SendGoal_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Calculator_SendGoal_Request_message_typesupport_map = {
  2,
  "msg_interface_example",
  &_Calculator_SendGoal_Request_message_typesupport_ids.typesupport_identifier[0],
  &_Calculator_SendGoal_Request_message_typesupport_symbol_names.symbol_name[0],
  &_Calculator_SendGoal_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Calculator_SendGoal_Request_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Calculator_SendGoal_Request_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &msg_interface_example__action__Calculator_SendGoal_Request__get_type_hash,
  &msg_interface_example__action__Calculator_SendGoal_Request__get_type_description,
  &msg_interface_example__action__Calculator_SendGoal_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace msg_interface_example

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, msg_interface_example, action, Calculator_SendGoal_Request)() {
  return &::msg_interface_example::action::rosidl_typesupport_c::Calculator_SendGoal_Request_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "msg_interface_example/action/detail/calculator__struct.h"
// already included above
// #include "msg_interface_example/action/detail/calculator__type_support.h"
// already included above
// #include "msg_interface_example/action/detail/calculator__functions.h"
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

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _Calculator_SendGoal_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Calculator_SendGoal_Response_type_support_ids_t;

static const _Calculator_SendGoal_Response_type_support_ids_t _Calculator_SendGoal_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _Calculator_SendGoal_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Calculator_SendGoal_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Calculator_SendGoal_Response_type_support_symbol_names_t _Calculator_SendGoal_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, msg_interface_example, action, Calculator_SendGoal_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, msg_interface_example, action, Calculator_SendGoal_Response)),
  }
};

typedef struct _Calculator_SendGoal_Response_type_support_data_t
{
  void * data[2];
} _Calculator_SendGoal_Response_type_support_data_t;

static _Calculator_SendGoal_Response_type_support_data_t _Calculator_SendGoal_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Calculator_SendGoal_Response_message_typesupport_map = {
  2,
  "msg_interface_example",
  &_Calculator_SendGoal_Response_message_typesupport_ids.typesupport_identifier[0],
  &_Calculator_SendGoal_Response_message_typesupport_symbol_names.symbol_name[0],
  &_Calculator_SendGoal_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Calculator_SendGoal_Response_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Calculator_SendGoal_Response_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &msg_interface_example__action__Calculator_SendGoal_Response__get_type_hash,
  &msg_interface_example__action__Calculator_SendGoal_Response__get_type_description,
  &msg_interface_example__action__Calculator_SendGoal_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace msg_interface_example

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, msg_interface_example, action, Calculator_SendGoal_Response)() {
  return &::msg_interface_example::action::rosidl_typesupport_c::Calculator_SendGoal_Response_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "msg_interface_example/action/detail/calculator__struct.h"
// already included above
// #include "msg_interface_example/action/detail/calculator__type_support.h"
// already included above
// #include "msg_interface_example/action/detail/calculator__functions.h"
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

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _Calculator_SendGoal_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Calculator_SendGoal_Event_type_support_ids_t;

static const _Calculator_SendGoal_Event_type_support_ids_t _Calculator_SendGoal_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _Calculator_SendGoal_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Calculator_SendGoal_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Calculator_SendGoal_Event_type_support_symbol_names_t _Calculator_SendGoal_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, msg_interface_example, action, Calculator_SendGoal_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, msg_interface_example, action, Calculator_SendGoal_Event)),
  }
};

typedef struct _Calculator_SendGoal_Event_type_support_data_t
{
  void * data[2];
} _Calculator_SendGoal_Event_type_support_data_t;

static _Calculator_SendGoal_Event_type_support_data_t _Calculator_SendGoal_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Calculator_SendGoal_Event_message_typesupport_map = {
  2,
  "msg_interface_example",
  &_Calculator_SendGoal_Event_message_typesupport_ids.typesupport_identifier[0],
  &_Calculator_SendGoal_Event_message_typesupport_symbol_names.symbol_name[0],
  &_Calculator_SendGoal_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Calculator_SendGoal_Event_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Calculator_SendGoal_Event_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &msg_interface_example__action__Calculator_SendGoal_Event__get_type_hash,
  &msg_interface_example__action__Calculator_SendGoal_Event__get_type_description,
  &msg_interface_example__action__Calculator_SendGoal_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace msg_interface_example

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, msg_interface_example, action, Calculator_SendGoal_Event)() {
  return &::msg_interface_example::action::rosidl_typesupport_c::Calculator_SendGoal_Event_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "msg_interface_example/action/detail/calculator__type_support.h"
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

namespace action
{

namespace rosidl_typesupport_c
{
typedef struct _Calculator_SendGoal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Calculator_SendGoal_type_support_ids_t;

static const _Calculator_SendGoal_type_support_ids_t _Calculator_SendGoal_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _Calculator_SendGoal_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Calculator_SendGoal_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Calculator_SendGoal_type_support_symbol_names_t _Calculator_SendGoal_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, msg_interface_example, action, Calculator_SendGoal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, msg_interface_example, action, Calculator_SendGoal)),
  }
};

typedef struct _Calculator_SendGoal_type_support_data_t
{
  void * data[2];
} _Calculator_SendGoal_type_support_data_t;

static _Calculator_SendGoal_type_support_data_t _Calculator_SendGoal_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Calculator_SendGoal_service_typesupport_map = {
  2,
  "msg_interface_example",
  &_Calculator_SendGoal_service_typesupport_ids.typesupport_identifier[0],
  &_Calculator_SendGoal_service_typesupport_symbol_names.symbol_name[0],
  &_Calculator_SendGoal_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t Calculator_SendGoal_service_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Calculator_SendGoal_service_typesupport_map),
  rosidl_typesupport_c__get_service_typesupport_handle_function,
  &Calculator_SendGoal_Request_message_type_support_handle,
  &Calculator_SendGoal_Response_message_type_support_handle,
  &Calculator_SendGoal_Event_message_type_support_handle,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    msg_interface_example,
    action,
    Calculator_SendGoal
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    msg_interface_example,
    action,
    Calculator_SendGoal
  ),
  &msg_interface_example__action__Calculator_SendGoal__get_type_hash,
  &msg_interface_example__action__Calculator_SendGoal__get_type_description,
  &msg_interface_example__action__Calculator_SendGoal__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace msg_interface_example

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_c, msg_interface_example, action, Calculator_SendGoal)() {
  return &::msg_interface_example::action::rosidl_typesupport_c::Calculator_SendGoal_service_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "msg_interface_example/action/detail/calculator__struct.h"
// already included above
// #include "msg_interface_example/action/detail/calculator__type_support.h"
// already included above
// #include "msg_interface_example/action/detail/calculator__functions.h"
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

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _Calculator_GetResult_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Calculator_GetResult_Request_type_support_ids_t;

static const _Calculator_GetResult_Request_type_support_ids_t _Calculator_GetResult_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _Calculator_GetResult_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Calculator_GetResult_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Calculator_GetResult_Request_type_support_symbol_names_t _Calculator_GetResult_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, msg_interface_example, action, Calculator_GetResult_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, msg_interface_example, action, Calculator_GetResult_Request)),
  }
};

typedef struct _Calculator_GetResult_Request_type_support_data_t
{
  void * data[2];
} _Calculator_GetResult_Request_type_support_data_t;

static _Calculator_GetResult_Request_type_support_data_t _Calculator_GetResult_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Calculator_GetResult_Request_message_typesupport_map = {
  2,
  "msg_interface_example",
  &_Calculator_GetResult_Request_message_typesupport_ids.typesupport_identifier[0],
  &_Calculator_GetResult_Request_message_typesupport_symbol_names.symbol_name[0],
  &_Calculator_GetResult_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Calculator_GetResult_Request_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Calculator_GetResult_Request_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &msg_interface_example__action__Calculator_GetResult_Request__get_type_hash,
  &msg_interface_example__action__Calculator_GetResult_Request__get_type_description,
  &msg_interface_example__action__Calculator_GetResult_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace msg_interface_example

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, msg_interface_example, action, Calculator_GetResult_Request)() {
  return &::msg_interface_example::action::rosidl_typesupport_c::Calculator_GetResult_Request_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "msg_interface_example/action/detail/calculator__struct.h"
// already included above
// #include "msg_interface_example/action/detail/calculator__type_support.h"
// already included above
// #include "msg_interface_example/action/detail/calculator__functions.h"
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

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _Calculator_GetResult_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Calculator_GetResult_Response_type_support_ids_t;

static const _Calculator_GetResult_Response_type_support_ids_t _Calculator_GetResult_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _Calculator_GetResult_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Calculator_GetResult_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Calculator_GetResult_Response_type_support_symbol_names_t _Calculator_GetResult_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, msg_interface_example, action, Calculator_GetResult_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, msg_interface_example, action, Calculator_GetResult_Response)),
  }
};

typedef struct _Calculator_GetResult_Response_type_support_data_t
{
  void * data[2];
} _Calculator_GetResult_Response_type_support_data_t;

static _Calculator_GetResult_Response_type_support_data_t _Calculator_GetResult_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Calculator_GetResult_Response_message_typesupport_map = {
  2,
  "msg_interface_example",
  &_Calculator_GetResult_Response_message_typesupport_ids.typesupport_identifier[0],
  &_Calculator_GetResult_Response_message_typesupport_symbol_names.symbol_name[0],
  &_Calculator_GetResult_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Calculator_GetResult_Response_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Calculator_GetResult_Response_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &msg_interface_example__action__Calculator_GetResult_Response__get_type_hash,
  &msg_interface_example__action__Calculator_GetResult_Response__get_type_description,
  &msg_interface_example__action__Calculator_GetResult_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace msg_interface_example

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, msg_interface_example, action, Calculator_GetResult_Response)() {
  return &::msg_interface_example::action::rosidl_typesupport_c::Calculator_GetResult_Response_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "msg_interface_example/action/detail/calculator__struct.h"
// already included above
// #include "msg_interface_example/action/detail/calculator__type_support.h"
// already included above
// #include "msg_interface_example/action/detail/calculator__functions.h"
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

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _Calculator_GetResult_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Calculator_GetResult_Event_type_support_ids_t;

static const _Calculator_GetResult_Event_type_support_ids_t _Calculator_GetResult_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _Calculator_GetResult_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Calculator_GetResult_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Calculator_GetResult_Event_type_support_symbol_names_t _Calculator_GetResult_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, msg_interface_example, action, Calculator_GetResult_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, msg_interface_example, action, Calculator_GetResult_Event)),
  }
};

typedef struct _Calculator_GetResult_Event_type_support_data_t
{
  void * data[2];
} _Calculator_GetResult_Event_type_support_data_t;

static _Calculator_GetResult_Event_type_support_data_t _Calculator_GetResult_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Calculator_GetResult_Event_message_typesupport_map = {
  2,
  "msg_interface_example",
  &_Calculator_GetResult_Event_message_typesupport_ids.typesupport_identifier[0],
  &_Calculator_GetResult_Event_message_typesupport_symbol_names.symbol_name[0],
  &_Calculator_GetResult_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Calculator_GetResult_Event_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Calculator_GetResult_Event_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &msg_interface_example__action__Calculator_GetResult_Event__get_type_hash,
  &msg_interface_example__action__Calculator_GetResult_Event__get_type_description,
  &msg_interface_example__action__Calculator_GetResult_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace msg_interface_example

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, msg_interface_example, action, Calculator_GetResult_Event)() {
  return &::msg_interface_example::action::rosidl_typesupport_c::Calculator_GetResult_Event_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "msg_interface_example/action/detail/calculator__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/service_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"
// already included above
// #include "service_msgs/msg/service_event_info.h"
// already included above
// #include "builtin_interfaces/msg/time.h"

namespace msg_interface_example
{

namespace action
{

namespace rosidl_typesupport_c
{
typedef struct _Calculator_GetResult_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Calculator_GetResult_type_support_ids_t;

static const _Calculator_GetResult_type_support_ids_t _Calculator_GetResult_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _Calculator_GetResult_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Calculator_GetResult_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Calculator_GetResult_type_support_symbol_names_t _Calculator_GetResult_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, msg_interface_example, action, Calculator_GetResult)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, msg_interface_example, action, Calculator_GetResult)),
  }
};

typedef struct _Calculator_GetResult_type_support_data_t
{
  void * data[2];
} _Calculator_GetResult_type_support_data_t;

static _Calculator_GetResult_type_support_data_t _Calculator_GetResult_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Calculator_GetResult_service_typesupport_map = {
  2,
  "msg_interface_example",
  &_Calculator_GetResult_service_typesupport_ids.typesupport_identifier[0],
  &_Calculator_GetResult_service_typesupport_symbol_names.symbol_name[0],
  &_Calculator_GetResult_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t Calculator_GetResult_service_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Calculator_GetResult_service_typesupport_map),
  rosidl_typesupport_c__get_service_typesupport_handle_function,
  &Calculator_GetResult_Request_message_type_support_handle,
  &Calculator_GetResult_Response_message_type_support_handle,
  &Calculator_GetResult_Event_message_type_support_handle,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    msg_interface_example,
    action,
    Calculator_GetResult
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    msg_interface_example,
    action,
    Calculator_GetResult
  ),
  &msg_interface_example__action__Calculator_GetResult__get_type_hash,
  &msg_interface_example__action__Calculator_GetResult__get_type_description,
  &msg_interface_example__action__Calculator_GetResult__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace msg_interface_example

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_c, msg_interface_example, action, Calculator_GetResult)() {
  return &::msg_interface_example::action::rosidl_typesupport_c::Calculator_GetResult_service_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "msg_interface_example/action/detail/calculator__struct.h"
// already included above
// #include "msg_interface_example/action/detail/calculator__type_support.h"
// already included above
// #include "msg_interface_example/action/detail/calculator__functions.h"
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

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _Calculator_FeedbackMessage_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _Calculator_FeedbackMessage_type_support_ids_t;

static const _Calculator_FeedbackMessage_type_support_ids_t _Calculator_FeedbackMessage_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _Calculator_FeedbackMessage_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _Calculator_FeedbackMessage_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _Calculator_FeedbackMessage_type_support_symbol_names_t _Calculator_FeedbackMessage_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, msg_interface_example, action, Calculator_FeedbackMessage)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, msg_interface_example, action, Calculator_FeedbackMessage)),
  }
};

typedef struct _Calculator_FeedbackMessage_type_support_data_t
{
  void * data[2];
} _Calculator_FeedbackMessage_type_support_data_t;

static _Calculator_FeedbackMessage_type_support_data_t _Calculator_FeedbackMessage_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _Calculator_FeedbackMessage_message_typesupport_map = {
  2,
  "msg_interface_example",
  &_Calculator_FeedbackMessage_message_typesupport_ids.typesupport_identifier[0],
  &_Calculator_FeedbackMessage_message_typesupport_symbol_names.symbol_name[0],
  &_Calculator_FeedbackMessage_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t Calculator_FeedbackMessage_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_Calculator_FeedbackMessage_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &msg_interface_example__action__Calculator_FeedbackMessage__get_type_hash,
  &msg_interface_example__action__Calculator_FeedbackMessage__get_type_description,
  &msg_interface_example__action__Calculator_FeedbackMessage__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace msg_interface_example

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, msg_interface_example, action, Calculator_FeedbackMessage)() {
  return &::msg_interface_example::action::rosidl_typesupport_c::Calculator_FeedbackMessage_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

#include "action_msgs/msg/goal_status_array.h"
#include "action_msgs/srv/cancel_goal.h"
#include "msg_interface_example/action/calculator.h"
// already included above
// #include "msg_interface_example/action/detail/calculator__type_support.h"

static rosidl_action_type_support_t _msg_interface_example__action__Calculator__typesupport_c = {
  NULL, NULL, NULL, NULL, NULL,
  &msg_interface_example__action__Calculator__get_type_hash,
  &msg_interface_example__action__Calculator__get_type_description,
  &msg_interface_example__action__Calculator__get_type_description_sources,
};

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_action_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__ACTION_SYMBOL_NAME(
  rosidl_typesupport_c, msg_interface_example, action, Calculator)()
{
  // Thread-safe by always writing the same values to the static struct
  _msg_interface_example__action__Calculator__typesupport_c.goal_service_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(
    rosidl_typesupport_c, msg_interface_example, action, Calculator_SendGoal)();
  _msg_interface_example__action__Calculator__typesupport_c.result_service_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(
    rosidl_typesupport_c, msg_interface_example, action, Calculator_GetResult)();
  _msg_interface_example__action__Calculator__typesupport_c.cancel_service_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(
    rosidl_typesupport_c, action_msgs, srv, CancelGoal)();
  _msg_interface_example__action__Calculator__typesupport_c.feedback_message_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c, msg_interface_example, action, Calculator_FeedbackMessage)();
  _msg_interface_example__action__Calculator__typesupport_c.status_message_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c, action_msgs, msg, GoalStatusArray)();

  return &_msg_interface_example__action__Calculator__typesupport_c;
}

#ifdef __cplusplus
}
#endif
