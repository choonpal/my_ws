// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from msg_interface_example:msg/TwoTextMessage.idl
// generated code does not contain a copyright notice

#include "msg_interface_example/msg/detail/two_text_message__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_msg_interface_example
const rosidl_type_hash_t *
msg_interface_example__msg__TwoTextMessage__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x7d, 0x12, 0x39, 0xd1, 0x94, 0x80, 0x2f, 0x67,
      0x05, 0x8e, 0x53, 0x14, 0x2a, 0x76, 0x61, 0x51,
      0xf9, 0x21, 0xa8, 0xc8, 0x55, 0x9f, 0x8d, 0x45,
      0x92, 0x85, 0xf9, 0x21, 0xf6, 0x98, 0x2b, 0xc1,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "builtin_interfaces/msg/detail/time__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
#endif

static char msg_interface_example__msg__TwoTextMessage__TYPE_NAME[] = "msg_interface_example/msg/TwoTextMessage";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";

// Define type names, field names, and default values
static char msg_interface_example__msg__TwoTextMessage__FIELD_NAME__stamp[] = "stamp";
static char msg_interface_example__msg__TwoTextMessage__FIELD_NAME__text_a[] = "text_a";
static char msg_interface_example__msg__TwoTextMessage__FIELD_NAME__text_b[] = "text_b";

static rosidl_runtime_c__type_description__Field msg_interface_example__msg__TwoTextMessage__FIELDS[] = {
  {
    {msg_interface_example__msg__TwoTextMessage__FIELD_NAME__stamp, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    },
    {NULL, 0, 0},
  },
  {
    {msg_interface_example__msg__TwoTextMessage__FIELD_NAME__text_a, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {msg_interface_example__msg__TwoTextMessage__FIELD_NAME__text_b, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription msg_interface_example__msg__TwoTextMessage__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
msg_interface_example__msg__TwoTextMessage__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {msg_interface_example__msg__TwoTextMessage__TYPE_NAME, 40, 40},
      {msg_interface_example__msg__TwoTextMessage__FIELDS, 3, 3},
    },
    {msg_interface_example__msg__TwoTextMessage__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# Messages\n"
  "builtin_interfaces/Time stamp\n"
  "string text_a\n"
  "string text_b";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
msg_interface_example__msg__TwoTextMessage__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {msg_interface_example__msg__TwoTextMessage__TYPE_NAME, 40, 40},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 69, 69},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
msg_interface_example__msg__TwoTextMessage__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *msg_interface_example__msg__TwoTextMessage__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
