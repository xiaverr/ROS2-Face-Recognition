// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from face_recognition_interfaces:srv/FaceRecognition.idl
// generated code does not contain a copyright notice

#include "face_recognition_interfaces/srv/detail/face_recognition__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_face_recognition_interfaces
const rosidl_type_hash_t *
face_recognition_interfaces__srv__FaceRecognition__get_type_hash(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x3a, 0xb8, 0x6f, 0x32, 0xd3, 0x55, 0x3c, 0x39,
      0x85, 0xde, 0x02, 0x63, 0x7c, 0x66, 0xde, 0x46,
      0xfa, 0xfb, 0x2c, 0x75, 0x41, 0xd5, 0x18, 0x7c,
      0x20, 0x28, 0x52, 0x76, 0x57, 0xf0, 0xae, 0x32,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_face_recognition_interfaces
const rosidl_type_hash_t *
face_recognition_interfaces__srv__FaceRecognition_Request__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x27, 0x64, 0x26, 0x1d, 0x18, 0x72, 0x35, 0xac,
      0x8f, 0xac, 0xfc, 0xab, 0xdb, 0xc9, 0xca, 0x14,
      0x65, 0x1c, 0x09, 0xfb, 0xf5, 0xff, 0x5e, 0xdb,
      0x40, 0xe1, 0xdf, 0x51, 0x04, 0x13, 0xc4, 0x7e,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_face_recognition_interfaces
const rosidl_type_hash_t *
face_recognition_interfaces__srv__FaceRecognition_Response__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x0f, 0x53, 0xcf, 0xe5, 0x4f, 0x61, 0x5f, 0x19,
      0xe4, 0x64, 0x66, 0xfb, 0x7c, 0x70, 0xea, 0xb8,
      0x70, 0x7f, 0xe6, 0x9f, 0x97, 0xdf, 0x48, 0x0d,
      0xc5, 0x4c, 0x37, 0x45, 0xaa, 0x73, 0x04, 0x59,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_face_recognition_interfaces
const rosidl_type_hash_t *
face_recognition_interfaces__srv__FaceRecognition_Event__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xa9, 0x9e, 0xa3, 0x57, 0xab, 0x63, 0x88, 0x0a,
      0x04, 0xd6, 0x36, 0x1c, 0xd1, 0x1b, 0x85, 0xd0,
      0x18, 0x82, 0xf5, 0xe5, 0xf7, 0x64, 0x6f, 0x7b,
      0xfb, 0x91, 0xbc, 0x46, 0x4b, 0x46, 0x51, 0xec,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "builtin_interfaces/msg/detail/time__functions.h"
#include "service_msgs/msg/detail/service_event_info__functions.h"
#include "std_msgs/msg/detail/header__functions.h"
#include "sensor_msgs/msg/detail/image__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
static const rosidl_type_hash_t sensor_msgs__msg__Image__EXPECTED_HASH = {1, {
    0xd3, 0x1d, 0x41, 0xa9, 0xa4, 0xc4, 0xbc, 0x8e,
    0xae, 0x9b, 0xe7, 0x57, 0xb0, 0xbe, 0xed, 0x30,
    0x65, 0x64, 0xf7, 0x52, 0x6c, 0x88, 0xea, 0x6a,
    0x45, 0x88, 0xfb, 0x95, 0x82, 0x52, 0x7d, 0x47,
  }};
static const rosidl_type_hash_t service_msgs__msg__ServiceEventInfo__EXPECTED_HASH = {1, {
    0x41, 0xbc, 0xbb, 0xe0, 0x7a, 0x75, 0xc9, 0xb5,
    0x2b, 0xc9, 0x6b, 0xfd, 0x5c, 0x24, 0xd7, 0xf0,
    0xfc, 0x0a, 0x08, 0xc0, 0xcb, 0x79, 0x21, 0xb3,
    0x37, 0x3c, 0x57, 0x32, 0x34, 0x5a, 0x6f, 0x45,
  }};
static const rosidl_type_hash_t std_msgs__msg__Header__EXPECTED_HASH = {1, {
    0xf4, 0x9f, 0xb3, 0xae, 0x2c, 0xf0, 0x70, 0xf7,
    0x93, 0x64, 0x5f, 0xf7, 0x49, 0x68, 0x3a, 0xc6,
    0xb0, 0x62, 0x03, 0xe4, 0x1c, 0x89, 0x1e, 0x17,
    0x70, 0x1b, 0x1c, 0xb5, 0x97, 0xce, 0x6a, 0x01,
  }};
#endif

static char face_recognition_interfaces__srv__FaceRecognition__TYPE_NAME[] = "face_recognition_interfaces/srv/FaceRecognition";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char face_recognition_interfaces__srv__FaceRecognition_Event__TYPE_NAME[] = "face_recognition_interfaces/srv/FaceRecognition_Event";
static char face_recognition_interfaces__srv__FaceRecognition_Request__TYPE_NAME[] = "face_recognition_interfaces/srv/FaceRecognition_Request";
static char face_recognition_interfaces__srv__FaceRecognition_Response__TYPE_NAME[] = "face_recognition_interfaces/srv/FaceRecognition_Response";
static char sensor_msgs__msg__Image__TYPE_NAME[] = "sensor_msgs/msg/Image";
static char service_msgs__msg__ServiceEventInfo__TYPE_NAME[] = "service_msgs/msg/ServiceEventInfo";
static char std_msgs__msg__Header__TYPE_NAME[] = "std_msgs/msg/Header";

// Define type names, field names, and default values
static char face_recognition_interfaces__srv__FaceRecognition__FIELD_NAME__request_message[] = "request_message";
static char face_recognition_interfaces__srv__FaceRecognition__FIELD_NAME__response_message[] = "response_message";
static char face_recognition_interfaces__srv__FaceRecognition__FIELD_NAME__event_message[] = "event_message";

static rosidl_runtime_c__type_description__Field face_recognition_interfaces__srv__FaceRecognition__FIELDS[] = {
  {
    {face_recognition_interfaces__srv__FaceRecognition__FIELD_NAME__request_message, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {face_recognition_interfaces__srv__FaceRecognition_Request__TYPE_NAME, 55, 55},
    },
    {NULL, 0, 0},
  },
  {
    {face_recognition_interfaces__srv__FaceRecognition__FIELD_NAME__response_message, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {face_recognition_interfaces__srv__FaceRecognition_Response__TYPE_NAME, 56, 56},
    },
    {NULL, 0, 0},
  },
  {
    {face_recognition_interfaces__srv__FaceRecognition__FIELD_NAME__event_message, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {face_recognition_interfaces__srv__FaceRecognition_Event__TYPE_NAME, 53, 53},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription face_recognition_interfaces__srv__FaceRecognition__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {face_recognition_interfaces__srv__FaceRecognition_Event__TYPE_NAME, 53, 53},
    {NULL, 0, 0},
  },
  {
    {face_recognition_interfaces__srv__FaceRecognition_Request__TYPE_NAME, 55, 55},
    {NULL, 0, 0},
  },
  {
    {face_recognition_interfaces__srv__FaceRecognition_Response__TYPE_NAME, 56, 56},
    {NULL, 0, 0},
  },
  {
    {sensor_msgs__msg__Image__TYPE_NAME, 21, 21},
    {NULL, 0, 0},
  },
  {
    {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
  {
    {std_msgs__msg__Header__TYPE_NAME, 19, 19},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
face_recognition_interfaces__srv__FaceRecognition__get_type_description(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {face_recognition_interfaces__srv__FaceRecognition__TYPE_NAME, 47, 47},
      {face_recognition_interfaces__srv__FaceRecognition__FIELDS, 3, 3},
    },
    {face_recognition_interfaces__srv__FaceRecognition__REFERENCED_TYPE_DESCRIPTIONS, 7, 7},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[1].fields = face_recognition_interfaces__srv__FaceRecognition_Event__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[2].fields = face_recognition_interfaces__srv__FaceRecognition_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[3].fields = face_recognition_interfaces__srv__FaceRecognition_Response__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&sensor_msgs__msg__Image__EXPECTED_HASH, sensor_msgs__msg__Image__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[4].fields = sensor_msgs__msg__Image__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[5].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&std_msgs__msg__Header__EXPECTED_HASH, std_msgs__msg__Header__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[6].fields = std_msgs__msg__Header__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char face_recognition_interfaces__srv__FaceRecognition_Request__FIELD_NAME__image[] = "image";

static rosidl_runtime_c__type_description__Field face_recognition_interfaces__srv__FaceRecognition_Request__FIELDS[] = {
  {
    {face_recognition_interfaces__srv__FaceRecognition_Request__FIELD_NAME__image, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {sensor_msgs__msg__Image__TYPE_NAME, 21, 21},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription face_recognition_interfaces__srv__FaceRecognition_Request__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {sensor_msgs__msg__Image__TYPE_NAME, 21, 21},
    {NULL, 0, 0},
  },
  {
    {std_msgs__msg__Header__TYPE_NAME, 19, 19},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
face_recognition_interfaces__srv__FaceRecognition_Request__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {face_recognition_interfaces__srv__FaceRecognition_Request__TYPE_NAME, 55, 55},
      {face_recognition_interfaces__srv__FaceRecognition_Request__FIELDS, 1, 1},
    },
    {face_recognition_interfaces__srv__FaceRecognition_Request__REFERENCED_TYPE_DESCRIPTIONS, 3, 3},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&sensor_msgs__msg__Image__EXPECTED_HASH, sensor_msgs__msg__Image__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = sensor_msgs__msg__Image__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&std_msgs__msg__Header__EXPECTED_HASH, std_msgs__msg__Header__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[2].fields = std_msgs__msg__Header__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char face_recognition_interfaces__srv__FaceRecognition_Response__FIELD_NAME__number[] = "number";
static char face_recognition_interfaces__srv__FaceRecognition_Response__FIELD_NAME__use_time[] = "use_time";
static char face_recognition_interfaces__srv__FaceRecognition_Response__FIELD_NAME__top[] = "top";
static char face_recognition_interfaces__srv__FaceRecognition_Response__FIELD_NAME__right[] = "right";
static char face_recognition_interfaces__srv__FaceRecognition_Response__FIELD_NAME__bottom[] = "bottom";
static char face_recognition_interfaces__srv__FaceRecognition_Response__FIELD_NAME__left[] = "left";

static rosidl_runtime_c__type_description__Field face_recognition_interfaces__srv__FaceRecognition_Response__FIELDS[] = {
  {
    {face_recognition_interfaces__srv__FaceRecognition_Response__FIELD_NAME__number, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {face_recognition_interfaces__srv__FaceRecognition_Response__FIELD_NAME__use_time, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {face_recognition_interfaces__srv__FaceRecognition_Response__FIELD_NAME__top, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32_UNBOUNDED_SEQUENCE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {face_recognition_interfaces__srv__FaceRecognition_Response__FIELD_NAME__right, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32_UNBOUNDED_SEQUENCE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {face_recognition_interfaces__srv__FaceRecognition_Response__FIELD_NAME__bottom, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32_UNBOUNDED_SEQUENCE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {face_recognition_interfaces__srv__FaceRecognition_Response__FIELD_NAME__left, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_INT32_UNBOUNDED_SEQUENCE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
face_recognition_interfaces__srv__FaceRecognition_Response__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {face_recognition_interfaces__srv__FaceRecognition_Response__TYPE_NAME, 56, 56},
      {face_recognition_interfaces__srv__FaceRecognition_Response__FIELDS, 6, 6},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char face_recognition_interfaces__srv__FaceRecognition_Event__FIELD_NAME__info[] = "info";
static char face_recognition_interfaces__srv__FaceRecognition_Event__FIELD_NAME__request[] = "request";
static char face_recognition_interfaces__srv__FaceRecognition_Event__FIELD_NAME__response[] = "response";

static rosidl_runtime_c__type_description__Field face_recognition_interfaces__srv__FaceRecognition_Event__FIELDS[] = {
  {
    {face_recognition_interfaces__srv__FaceRecognition_Event__FIELD_NAME__info, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    },
    {NULL, 0, 0},
  },
  {
    {face_recognition_interfaces__srv__FaceRecognition_Event__FIELD_NAME__request, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {face_recognition_interfaces__srv__FaceRecognition_Request__TYPE_NAME, 55, 55},
    },
    {NULL, 0, 0},
  },
  {
    {face_recognition_interfaces__srv__FaceRecognition_Event__FIELD_NAME__response, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {face_recognition_interfaces__srv__FaceRecognition_Response__TYPE_NAME, 56, 56},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription face_recognition_interfaces__srv__FaceRecognition_Event__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {face_recognition_interfaces__srv__FaceRecognition_Request__TYPE_NAME, 55, 55},
    {NULL, 0, 0},
  },
  {
    {face_recognition_interfaces__srv__FaceRecognition_Response__TYPE_NAME, 56, 56},
    {NULL, 0, 0},
  },
  {
    {sensor_msgs__msg__Image__TYPE_NAME, 21, 21},
    {NULL, 0, 0},
  },
  {
    {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
  {
    {std_msgs__msg__Header__TYPE_NAME, 19, 19},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
face_recognition_interfaces__srv__FaceRecognition_Event__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {face_recognition_interfaces__srv__FaceRecognition_Event__TYPE_NAME, 53, 53},
      {face_recognition_interfaces__srv__FaceRecognition_Event__FIELDS, 3, 3},
    },
    {face_recognition_interfaces__srv__FaceRecognition_Event__REFERENCED_TYPE_DESCRIPTIONS, 6, 6},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[1].fields = face_recognition_interfaces__srv__FaceRecognition_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[2].fields = face_recognition_interfaces__srv__FaceRecognition_Response__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&sensor_msgs__msg__Image__EXPECTED_HASH, sensor_msgs__msg__Image__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[3].fields = sensor_msgs__msg__Image__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[4].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&std_msgs__msg__Header__EXPECTED_HASH, std_msgs__msg__Header__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[5].fields = std_msgs__msg__Header__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "sensor_msgs/Image image #\\xe4\\xba\\xba\\xe8\\x84\\xb8\\xe5\\x9b\\xbe\\xe5\\x83\\x8f\n"
  "---\n"
  "int16 number\n"
  "float32 use_time\n"
  "int32[] top\n"
  "int32[] right\n"
  "int32[] bottom\n"
  "int32[] left";

static char srv_encoding[] = "srv";
static char implicit_encoding[] = "implicit";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
face_recognition_interfaces__srv__FaceRecognition__get_individual_type_description_source(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {face_recognition_interfaces__srv__FaceRecognition__TYPE_NAME, 47, 47},
    {srv_encoding, 3, 3},
    {toplevel_type_raw_source, 117, 117},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
face_recognition_interfaces__srv__FaceRecognition_Request__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {face_recognition_interfaces__srv__FaceRecognition_Request__TYPE_NAME, 55, 55},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
face_recognition_interfaces__srv__FaceRecognition_Response__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {face_recognition_interfaces__srv__FaceRecognition_Response__TYPE_NAME, 56, 56},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
face_recognition_interfaces__srv__FaceRecognition_Event__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {face_recognition_interfaces__srv__FaceRecognition_Event__TYPE_NAME, 53, 53},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
face_recognition_interfaces__srv__FaceRecognition__get_type_description_sources(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[8];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 8, 8};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *face_recognition_interfaces__srv__FaceRecognition__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *face_recognition_interfaces__srv__FaceRecognition_Event__get_individual_type_description_source(NULL);
    sources[3] = *face_recognition_interfaces__srv__FaceRecognition_Request__get_individual_type_description_source(NULL);
    sources[4] = *face_recognition_interfaces__srv__FaceRecognition_Response__get_individual_type_description_source(NULL);
    sources[5] = *sensor_msgs__msg__Image__get_individual_type_description_source(NULL);
    sources[6] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    sources[7] = *std_msgs__msg__Header__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
face_recognition_interfaces__srv__FaceRecognition_Request__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[4];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 4, 4};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *face_recognition_interfaces__srv__FaceRecognition_Request__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *sensor_msgs__msg__Image__get_individual_type_description_source(NULL);
    sources[3] = *std_msgs__msg__Header__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
face_recognition_interfaces__srv__FaceRecognition_Response__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *face_recognition_interfaces__srv__FaceRecognition_Response__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
face_recognition_interfaces__srv__FaceRecognition_Event__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[7];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 7, 7};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *face_recognition_interfaces__srv__FaceRecognition_Event__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *face_recognition_interfaces__srv__FaceRecognition_Request__get_individual_type_description_source(NULL);
    sources[3] = *face_recognition_interfaces__srv__FaceRecognition_Response__get_individual_type_description_source(NULL);
    sources[4] = *sensor_msgs__msg__Image__get_individual_type_description_source(NULL);
    sources[5] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    sources[6] = *std_msgs__msg__Header__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
