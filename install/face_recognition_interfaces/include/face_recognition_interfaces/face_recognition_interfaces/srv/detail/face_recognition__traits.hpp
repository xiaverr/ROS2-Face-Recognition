// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from face_recognition_interfaces:srv/FaceRecognition.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "face_recognition_interfaces/srv/face_recognition.hpp"


#ifndef FACE_RECOGNITION_INTERFACES__SRV__DETAIL__FACE_RECOGNITION__TRAITS_HPP_
#define FACE_RECOGNITION_INTERFACES__SRV__DETAIL__FACE_RECOGNITION__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "face_recognition_interfaces/srv/detail/face_recognition__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'image'
#include "sensor_msgs/msg/detail/image__traits.hpp"

namespace face_recognition_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const FaceRecognition_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: image
  {
    out << "image: ";
    to_flow_style_yaml(msg.image, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const FaceRecognition_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: image
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "image:\n";
    to_block_style_yaml(msg.image, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const FaceRecognition_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace face_recognition_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use face_recognition_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const face_recognition_interfaces::srv::FaceRecognition_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  face_recognition_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use face_recognition_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const face_recognition_interfaces::srv::FaceRecognition_Request & msg)
{
  return face_recognition_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<face_recognition_interfaces::srv::FaceRecognition_Request>()
{
  return "face_recognition_interfaces::srv::FaceRecognition_Request";
}

template<>
inline const char * name<face_recognition_interfaces::srv::FaceRecognition_Request>()
{
  return "face_recognition_interfaces/srv/FaceRecognition_Request";
}

template<>
struct has_fixed_size<face_recognition_interfaces::srv::FaceRecognition_Request>
  : std::integral_constant<bool, has_fixed_size<sensor_msgs::msg::Image>::value> {};

template<>
struct has_bounded_size<face_recognition_interfaces::srv::FaceRecognition_Request>
  : std::integral_constant<bool, has_bounded_size<sensor_msgs::msg::Image>::value> {};

template<>
struct is_message<face_recognition_interfaces::srv::FaceRecognition_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace face_recognition_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const FaceRecognition_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: number
  {
    out << "number: ";
    rosidl_generator_traits::value_to_yaml(msg.number, out);
    out << ", ";
  }

  // member: use_time
  {
    out << "use_time: ";
    rosidl_generator_traits::value_to_yaml(msg.use_time, out);
    out << ", ";
  }

  // member: top
  {
    if (msg.top.size() == 0) {
      out << "top: []";
    } else {
      out << "top: [";
      size_t pending_items = msg.top.size();
      for (auto item : msg.top) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: right
  {
    if (msg.right.size() == 0) {
      out << "right: []";
    } else {
      out << "right: [";
      size_t pending_items = msg.right.size();
      for (auto item : msg.right) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: bottom
  {
    if (msg.bottom.size() == 0) {
      out << "bottom: []";
    } else {
      out << "bottom: [";
      size_t pending_items = msg.bottom.size();
      for (auto item : msg.bottom) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: left
  {
    if (msg.left.size() == 0) {
      out << "left: []";
    } else {
      out << "left: [";
      size_t pending_items = msg.left.size();
      for (auto item : msg.left) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const FaceRecognition_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: number
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "number: ";
    rosidl_generator_traits::value_to_yaml(msg.number, out);
    out << "\n";
  }

  // member: use_time
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "use_time: ";
    rosidl_generator_traits::value_to_yaml(msg.use_time, out);
    out << "\n";
  }

  // member: top
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.top.size() == 0) {
      out << "top: []\n";
    } else {
      out << "top:\n";
      for (auto item : msg.top) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: right
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.right.size() == 0) {
      out << "right: []\n";
    } else {
      out << "right:\n";
      for (auto item : msg.right) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: bottom
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.bottom.size() == 0) {
      out << "bottom: []\n";
    } else {
      out << "bottom:\n";
      for (auto item : msg.bottom) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: left
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.left.size() == 0) {
      out << "left: []\n";
    } else {
      out << "left:\n";
      for (auto item : msg.left) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const FaceRecognition_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace face_recognition_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use face_recognition_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const face_recognition_interfaces::srv::FaceRecognition_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  face_recognition_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use face_recognition_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const face_recognition_interfaces::srv::FaceRecognition_Response & msg)
{
  return face_recognition_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<face_recognition_interfaces::srv::FaceRecognition_Response>()
{
  return "face_recognition_interfaces::srv::FaceRecognition_Response";
}

template<>
inline const char * name<face_recognition_interfaces::srv::FaceRecognition_Response>()
{
  return "face_recognition_interfaces/srv/FaceRecognition_Response";
}

template<>
struct has_fixed_size<face_recognition_interfaces::srv::FaceRecognition_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<face_recognition_interfaces::srv::FaceRecognition_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<face_recognition_interfaces::srv::FaceRecognition_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__traits.hpp"

namespace face_recognition_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const FaceRecognition_Event & msg,
  std::ostream & out)
{
  out << "{";
  // member: info
  {
    out << "info: ";
    to_flow_style_yaml(msg.info, out);
    out << ", ";
  }

  // member: request
  {
    if (msg.request.size() == 0) {
      out << "request: []";
    } else {
      out << "request: [";
      size_t pending_items = msg.request.size();
      for (auto item : msg.request) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: response
  {
    if (msg.response.size() == 0) {
      out << "response: []";
    } else {
      out << "response: [";
      size_t pending_items = msg.response.size();
      for (auto item : msg.response) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const FaceRecognition_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: info
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "info:\n";
    to_block_style_yaml(msg.info, out, indentation + 2);
  }

  // member: request
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.request.size() == 0) {
      out << "request: []\n";
    } else {
      out << "request:\n";
      for (auto item : msg.request) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: response
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.response.size() == 0) {
      out << "response: []\n";
    } else {
      out << "response:\n";
      for (auto item : msg.response) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const FaceRecognition_Event & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace face_recognition_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use face_recognition_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const face_recognition_interfaces::srv::FaceRecognition_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  face_recognition_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use face_recognition_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const face_recognition_interfaces::srv::FaceRecognition_Event & msg)
{
  return face_recognition_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<face_recognition_interfaces::srv::FaceRecognition_Event>()
{
  return "face_recognition_interfaces::srv::FaceRecognition_Event";
}

template<>
inline const char * name<face_recognition_interfaces::srv::FaceRecognition_Event>()
{
  return "face_recognition_interfaces/srv/FaceRecognition_Event";
}

template<>
struct has_fixed_size<face_recognition_interfaces::srv::FaceRecognition_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<face_recognition_interfaces::srv::FaceRecognition_Event>
  : std::integral_constant<bool, has_bounded_size<face_recognition_interfaces::srv::FaceRecognition_Request>::value && has_bounded_size<face_recognition_interfaces::srv::FaceRecognition_Response>::value && has_bounded_size<service_msgs::msg::ServiceEventInfo>::value> {};

template<>
struct is_message<face_recognition_interfaces::srv::FaceRecognition_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<face_recognition_interfaces::srv::FaceRecognition>()
{
  return "face_recognition_interfaces::srv::FaceRecognition";
}

template<>
inline const char * name<face_recognition_interfaces::srv::FaceRecognition>()
{
  return "face_recognition_interfaces/srv/FaceRecognition";
}

template<>
struct has_fixed_size<face_recognition_interfaces::srv::FaceRecognition>
  : std::integral_constant<
    bool,
    has_fixed_size<face_recognition_interfaces::srv::FaceRecognition_Request>::value &&
    has_fixed_size<face_recognition_interfaces::srv::FaceRecognition_Response>::value
  >
{
};

template<>
struct has_bounded_size<face_recognition_interfaces::srv::FaceRecognition>
  : std::integral_constant<
    bool,
    has_bounded_size<face_recognition_interfaces::srv::FaceRecognition_Request>::value &&
    has_bounded_size<face_recognition_interfaces::srv::FaceRecognition_Response>::value
  >
{
};

template<>
struct is_service<face_recognition_interfaces::srv::FaceRecognition>
  : std::true_type
{
};

template<>
struct is_service_request<face_recognition_interfaces::srv::FaceRecognition_Request>
  : std::true_type
{
};

template<>
struct is_service_response<face_recognition_interfaces::srv::FaceRecognition_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // FACE_RECOGNITION_INTERFACES__SRV__DETAIL__FACE_RECOGNITION__TRAITS_HPP_
