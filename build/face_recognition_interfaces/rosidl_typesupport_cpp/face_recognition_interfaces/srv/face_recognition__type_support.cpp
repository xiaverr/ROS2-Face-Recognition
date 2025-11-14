// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from face_recognition_interfaces:srv/FaceRecognition.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "face_recognition_interfaces/srv/detail/face_recognition__functions.h"
#include "face_recognition_interfaces/srv/detail/face_recognition__struct.hpp"
#include "rosidl_typesupport_cpp/identifier.hpp"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
#include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace face_recognition_interfaces
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _FaceRecognition_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _FaceRecognition_Request_type_support_ids_t;

static const _FaceRecognition_Request_type_support_ids_t _FaceRecognition_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _FaceRecognition_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _FaceRecognition_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _FaceRecognition_Request_type_support_symbol_names_t _FaceRecognition_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, face_recognition_interfaces, srv, FaceRecognition_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, face_recognition_interfaces, srv, FaceRecognition_Request)),
  }
};

typedef struct _FaceRecognition_Request_type_support_data_t
{
  void * data[2];
} _FaceRecognition_Request_type_support_data_t;

static _FaceRecognition_Request_type_support_data_t _FaceRecognition_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _FaceRecognition_Request_message_typesupport_map = {
  2,
  "face_recognition_interfaces",
  &_FaceRecognition_Request_message_typesupport_ids.typesupport_identifier[0],
  &_FaceRecognition_Request_message_typesupport_symbol_names.symbol_name[0],
  &_FaceRecognition_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t FaceRecognition_Request_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_FaceRecognition_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &face_recognition_interfaces__srv__FaceRecognition_Request__get_type_hash,
  &face_recognition_interfaces__srv__FaceRecognition_Request__get_type_description,
  &face_recognition_interfaces__srv__FaceRecognition_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace face_recognition_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<face_recognition_interfaces::srv::FaceRecognition_Request>()
{
  return &::face_recognition_interfaces::srv::rosidl_typesupport_cpp::FaceRecognition_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, face_recognition_interfaces, srv, FaceRecognition_Request)() {
  return get_message_type_support_handle<face_recognition_interfaces::srv::FaceRecognition_Request>();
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
// #include "face_recognition_interfaces/srv/detail/face_recognition__functions.h"
// already included above
// #include "face_recognition_interfaces/srv/detail/face_recognition__struct.hpp"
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

namespace face_recognition_interfaces
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _FaceRecognition_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _FaceRecognition_Response_type_support_ids_t;

static const _FaceRecognition_Response_type_support_ids_t _FaceRecognition_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _FaceRecognition_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _FaceRecognition_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _FaceRecognition_Response_type_support_symbol_names_t _FaceRecognition_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, face_recognition_interfaces, srv, FaceRecognition_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, face_recognition_interfaces, srv, FaceRecognition_Response)),
  }
};

typedef struct _FaceRecognition_Response_type_support_data_t
{
  void * data[2];
} _FaceRecognition_Response_type_support_data_t;

static _FaceRecognition_Response_type_support_data_t _FaceRecognition_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _FaceRecognition_Response_message_typesupport_map = {
  2,
  "face_recognition_interfaces",
  &_FaceRecognition_Response_message_typesupport_ids.typesupport_identifier[0],
  &_FaceRecognition_Response_message_typesupport_symbol_names.symbol_name[0],
  &_FaceRecognition_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t FaceRecognition_Response_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_FaceRecognition_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &face_recognition_interfaces__srv__FaceRecognition_Response__get_type_hash,
  &face_recognition_interfaces__srv__FaceRecognition_Response__get_type_description,
  &face_recognition_interfaces__srv__FaceRecognition_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace face_recognition_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<face_recognition_interfaces::srv::FaceRecognition_Response>()
{
  return &::face_recognition_interfaces::srv::rosidl_typesupport_cpp::FaceRecognition_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, face_recognition_interfaces, srv, FaceRecognition_Response)() {
  return get_message_type_support_handle<face_recognition_interfaces::srv::FaceRecognition_Response>();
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
// #include "face_recognition_interfaces/srv/detail/face_recognition__functions.h"
// already included above
// #include "face_recognition_interfaces/srv/detail/face_recognition__struct.hpp"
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

namespace face_recognition_interfaces
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _FaceRecognition_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _FaceRecognition_Event_type_support_ids_t;

static const _FaceRecognition_Event_type_support_ids_t _FaceRecognition_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _FaceRecognition_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _FaceRecognition_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _FaceRecognition_Event_type_support_symbol_names_t _FaceRecognition_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, face_recognition_interfaces, srv, FaceRecognition_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, face_recognition_interfaces, srv, FaceRecognition_Event)),
  }
};

typedef struct _FaceRecognition_Event_type_support_data_t
{
  void * data[2];
} _FaceRecognition_Event_type_support_data_t;

static _FaceRecognition_Event_type_support_data_t _FaceRecognition_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _FaceRecognition_Event_message_typesupport_map = {
  2,
  "face_recognition_interfaces",
  &_FaceRecognition_Event_message_typesupport_ids.typesupport_identifier[0],
  &_FaceRecognition_Event_message_typesupport_symbol_names.symbol_name[0],
  &_FaceRecognition_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t FaceRecognition_Event_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_FaceRecognition_Event_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &face_recognition_interfaces__srv__FaceRecognition_Event__get_type_hash,
  &face_recognition_interfaces__srv__FaceRecognition_Event__get_type_description,
  &face_recognition_interfaces__srv__FaceRecognition_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace face_recognition_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<face_recognition_interfaces::srv::FaceRecognition_Event>()
{
  return &::face_recognition_interfaces::srv::rosidl_typesupport_cpp::FaceRecognition_Event_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, face_recognition_interfaces, srv, FaceRecognition_Event)() {
  return get_message_type_support_handle<face_recognition_interfaces::srv::FaceRecognition_Event>();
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
// #include "face_recognition_interfaces/srv/detail/face_recognition__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/service_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace face_recognition_interfaces
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _FaceRecognition_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _FaceRecognition_type_support_ids_t;

static const _FaceRecognition_type_support_ids_t _FaceRecognition_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _FaceRecognition_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _FaceRecognition_type_support_symbol_names_t;
#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _FaceRecognition_type_support_symbol_names_t _FaceRecognition_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, face_recognition_interfaces, srv, FaceRecognition)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, face_recognition_interfaces, srv, FaceRecognition)),
  }
};

typedef struct _FaceRecognition_type_support_data_t
{
  void * data[2];
} _FaceRecognition_type_support_data_t;

static _FaceRecognition_type_support_data_t _FaceRecognition_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _FaceRecognition_service_typesupport_map = {
  2,
  "face_recognition_interfaces",
  &_FaceRecognition_service_typesupport_ids.typesupport_identifier[0],
  &_FaceRecognition_service_typesupport_symbol_names.symbol_name[0],
  &_FaceRecognition_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t FaceRecognition_service_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_FaceRecognition_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
  ::rosidl_typesupport_cpp::get_message_type_support_handle<face_recognition_interfaces::srv::FaceRecognition_Request>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<face_recognition_interfaces::srv::FaceRecognition_Response>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<face_recognition_interfaces::srv::FaceRecognition_Event>(),
  &::rosidl_typesupport_cpp::service_create_event_message<face_recognition_interfaces::srv::FaceRecognition>,
  &::rosidl_typesupport_cpp::service_destroy_event_message<face_recognition_interfaces::srv::FaceRecognition>,
  &face_recognition_interfaces__srv__FaceRecognition__get_type_hash,
  &face_recognition_interfaces__srv__FaceRecognition__get_type_description,
  &face_recognition_interfaces__srv__FaceRecognition__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace face_recognition_interfaces

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<face_recognition_interfaces::srv::FaceRecognition>()
{
  return &::face_recognition_interfaces::srv::rosidl_typesupport_cpp::FaceRecognition_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, face_recognition_interfaces, srv, FaceRecognition)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<face_recognition_interfaces::srv::FaceRecognition>();
}

#ifdef __cplusplus
}
#endif
