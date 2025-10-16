// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from msg_interface_example:srv/PlusService.idl
// generated code does not contain a copyright notice

#include "msg_interface_example/srv/detail/plus_service__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_msg_interface_example
const rosidl_type_hash_t *
msg_interface_example__srv__PlusService__get_type_hash(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x44, 0xd1, 0x57, 0xf8, 0x9e, 0xf3, 0xeb, 0xcd,
      0x30, 0x4d, 0xdc, 0x7e, 0x63, 0xe6, 0xfa, 0xe3,
      0x8b, 0x47, 0x2c, 0x7e, 0x4e, 0x60, 0x60, 0xb1,
      0xaf, 0xef, 0x1c, 0x5d, 0xb4, 0x12, 0x66, 0xe3,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_msg_interface_example
const rosidl_type_hash_t *
msg_interface_example__srv__PlusService_Request__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x26, 0xb3, 0x3c, 0x17, 0xc3, 0xb0, 0x80, 0x3e,
      0x67, 0x2a, 0x19, 0x83, 0x8d, 0xda, 0x4b, 0x33,
      0x4c, 0x1b, 0x16, 0xdc, 0x8d, 0x88, 0x91, 0xd3,
      0x55, 0x95, 0xfc, 0xce, 0xca, 0x6a, 0x42, 0x08,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_msg_interface_example
const rosidl_type_hash_t *
msg_interface_example__srv__PlusService_Response__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x85, 0x90, 0x11, 0x7f, 0x79, 0x66, 0x3e, 0x3e,
      0xfd, 0xf4, 0xc8, 0xee, 0x3b, 0x86, 0x44, 0xba,
      0x04, 0xc3, 0x85, 0x54, 0xad, 0x91, 0xc2, 0xc9,
      0xb6, 0xc9, 0xb9, 0x30, 0x7a, 0xec, 0x2b, 0x88,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_msg_interface_example
const rosidl_type_hash_t *
msg_interface_example__srv__PlusService_Event__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xbc, 0x40, 0x2d, 0xe8, 0xe4, 0xbf, 0xdb, 0xee,
      0x87, 0xa6, 0x39, 0xde, 0x0a, 0x65, 0x93, 0x06,
      0x84, 0x8c, 0xe0, 0x84, 0x8c, 0x52, 0xcf, 0xe3,
      0x00, 0xd2, 0x9a, 0x9e, 0x40, 0xd9, 0xf5, 0x78,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "builtin_interfaces/msg/detail/time__functions.h"
#include "service_msgs/msg/detail/service_event_info__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
static const rosidl_type_hash_t service_msgs__msg__ServiceEventInfo__EXPECTED_HASH = {1, {
    0x41, 0xbc, 0xbb, 0xe0, 0x7a, 0x75, 0xc9, 0xb5,
    0x2b, 0xc9, 0x6b, 0xfd, 0x5c, 0x24, 0xd7, 0xf0,
    0xfc, 0x0a, 0x08, 0xc0, 0xcb, 0x79, 0x21, 0xb3,
    0x37, 0x3c, 0x57, 0x32, 0x34, 0x5a, 0x6f, 0x45,
  }};
#endif

static char msg_interface_example__srv__PlusService__TYPE_NAME[] = "msg_interface_example/srv/PlusService";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char msg_interface_example__srv__PlusService_Event__TYPE_NAME[] = "msg_interface_example/srv/PlusService_Event";
static char msg_interface_example__srv__PlusService_Request__TYPE_NAME[] = "msg_interface_example/srv/PlusService_Request";
static char msg_interface_example__srv__PlusService_Response__TYPE_NAME[] = "msg_interface_example/srv/PlusService_Response";
static char service_msgs__msg__ServiceEventInfo__TYPE_NAME[] = "service_msgs/msg/ServiceEventInfo";

// Define type names, field names, and default values
static char msg_interface_example__srv__PlusService__FIELD_NAME__request_message[] = "request_message";
static char msg_interface_example__srv__PlusService__FIELD_NAME__response_message[] = "response_message";
static char msg_interface_example__srv__PlusService__FIELD_NAME__event_message[] = "event_message";

static rosidl_runtime_c__type_description__Field msg_interface_example__srv__PlusService__FIELDS[] = {
  {
    {msg_interface_example__srv__PlusService__FIELD_NAME__request_message, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {msg_interface_example__srv__PlusService_Request__TYPE_NAME, 45, 45},
    },
    {NULL, 0, 0},
  },
  {
    {msg_interface_example__srv__PlusService__FIELD_NAME__response_message, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {msg_interface_example__srv__PlusService_Response__TYPE_NAME, 46, 46},
    },
    {NULL, 0, 0},
  },
  {
    {msg_interface_example__srv__PlusService__FIELD_NAME__event_message, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {msg_interface_example__srv__PlusService_Event__TYPE_NAME, 43, 43},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription msg_interface_example__srv__PlusService__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {msg_interface_example__srv__PlusService_Event__TYPE_NAME, 43, 43},
    {NULL, 0, 0},
  },
  {
    {msg_interface_example__srv__PlusService_Request__TYPE_NAME, 45, 45},
    {NULL, 0, 0},
  },
  {
    {msg_interface_example__srv__PlusService_Response__TYPE_NAME, 46, 46},
    {NULL, 0, 0},
  },
  {
    {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
msg_interface_example__srv__PlusService__get_type_description(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {msg_interface_example__srv__PlusService__TYPE_NAME, 37, 37},
      {msg_interface_example__srv__PlusService__FIELDS, 3, 3},
    },
    {msg_interface_example__srv__PlusService__REFERENCED_TYPE_DESCRIPTIONS, 5, 5},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[1].fields = msg_interface_example__srv__PlusService_Event__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[2].fields = msg_interface_example__srv__PlusService_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[3].fields = msg_interface_example__srv__PlusService_Response__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[4].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char msg_interface_example__srv__PlusService_Request__FIELD_NAME__a[] = "a";
static char msg_interface_example__srv__PlusService_Request__FIELD_NAME__b[] = "b";

static rosidl_runtime_c__type_description__Field msg_interface_example__srv__PlusService_Request__FIELDS[] = {
  {
    {msg_interface_example__srv__PlusService_Request__FIELD_NAME__a, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {msg_interface_example__srv__PlusService_Request__FIELD_NAME__b, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
msg_interface_example__srv__PlusService_Request__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {msg_interface_example__srv__PlusService_Request__TYPE_NAME, 45, 45},
      {msg_interface_example__srv__PlusService_Request__FIELDS, 2, 2},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char msg_interface_example__srv__PlusService_Response__FIELD_NAME__sum[] = "sum";

static rosidl_runtime_c__type_description__Field msg_interface_example__srv__PlusService_Response__FIELDS[] = {
  {
    {msg_interface_example__srv__PlusService_Response__FIELD_NAME__sum, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT64,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
msg_interface_example__srv__PlusService_Response__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {msg_interface_example__srv__PlusService_Response__TYPE_NAME, 46, 46},
      {msg_interface_example__srv__PlusService_Response__FIELDS, 1, 1},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char msg_interface_example__srv__PlusService_Event__FIELD_NAME__info[] = "info";
static char msg_interface_example__srv__PlusService_Event__FIELD_NAME__request[] = "request";
static char msg_interface_example__srv__PlusService_Event__FIELD_NAME__response[] = "response";

static rosidl_runtime_c__type_description__Field msg_interface_example__srv__PlusService_Event__FIELDS[] = {
  {
    {msg_interface_example__srv__PlusService_Event__FIELD_NAME__info, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    },
    {NULL, 0, 0},
  },
  {
    {msg_interface_example__srv__PlusService_Event__FIELD_NAME__request, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {msg_interface_example__srv__PlusService_Request__TYPE_NAME, 45, 45},
    },
    {NULL, 0, 0},
  },
  {
    {msg_interface_example__srv__PlusService_Event__FIELD_NAME__response, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {msg_interface_example__srv__PlusService_Response__TYPE_NAME, 46, 46},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription msg_interface_example__srv__PlusService_Event__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {msg_interface_example__srv__PlusService_Request__TYPE_NAME, 45, 45},
    {NULL, 0, 0},
  },
  {
    {msg_interface_example__srv__PlusService_Response__TYPE_NAME, 46, 46},
    {NULL, 0, 0},
  },
  {
    {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
msg_interface_example__srv__PlusService_Event__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {msg_interface_example__srv__PlusService_Event__TYPE_NAME, 43, 43},
      {msg_interface_example__srv__PlusService_Event__FIELDS, 3, 3},
    },
    {msg_interface_example__srv__PlusService_Event__REFERENCED_TYPE_DESCRIPTIONS, 4, 4},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[1].fields = msg_interface_example__srv__PlusService_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[2].fields = msg_interface_example__srv__PlusService_Response__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[3].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "int64 a\n"
  "int64 b\n"
  "---\n"
  "int64 sum ";

static char srv_encoding[] = "srv";
static char implicit_encoding[] = "implicit";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
msg_interface_example__srv__PlusService__get_individual_type_description_source(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {msg_interface_example__srv__PlusService__TYPE_NAME, 37, 37},
    {srv_encoding, 3, 3},
    {toplevel_type_raw_source, 31, 31},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
msg_interface_example__srv__PlusService_Request__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {msg_interface_example__srv__PlusService_Request__TYPE_NAME, 45, 45},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
msg_interface_example__srv__PlusService_Response__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {msg_interface_example__srv__PlusService_Response__TYPE_NAME, 46, 46},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
msg_interface_example__srv__PlusService_Event__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {msg_interface_example__srv__PlusService_Event__TYPE_NAME, 43, 43},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
msg_interface_example__srv__PlusService__get_type_description_sources(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[6];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 6, 6};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *msg_interface_example__srv__PlusService__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *msg_interface_example__srv__PlusService_Event__get_individual_type_description_source(NULL);
    sources[3] = *msg_interface_example__srv__PlusService_Request__get_individual_type_description_source(NULL);
    sources[4] = *msg_interface_example__srv__PlusService_Response__get_individual_type_description_source(NULL);
    sources[5] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
msg_interface_example__srv__PlusService_Request__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *msg_interface_example__srv__PlusService_Request__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
msg_interface_example__srv__PlusService_Response__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *msg_interface_example__srv__PlusService_Response__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
msg_interface_example__srv__PlusService_Event__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[5];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 5, 5};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *msg_interface_example__srv__PlusService_Event__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *msg_interface_example__srv__PlusService_Request__get_individual_type_description_source(NULL);
    sources[3] = *msg_interface_example__srv__PlusService_Response__get_individual_type_description_source(NULL);
    sources[4] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
