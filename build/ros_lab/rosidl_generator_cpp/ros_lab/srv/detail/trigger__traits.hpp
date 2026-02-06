// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from ros_lab:srv/Trigger.idl
// generated code does not contain a copyright notice

#ifndef ROS_LAB__SRV__DETAIL__TRIGGER__TRAITS_HPP_
#define ROS_LAB__SRV__DETAIL__TRIGGER__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "ros_lab/srv/detail/trigger__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace ros_lab
{

namespace srv
{

inline void to_flow_style_yaml(
  const Trigger_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: battery_voltage
  {
    out << "battery_voltage: ";
    rosidl_generator_traits::value_to_yaml(msg.battery_voltage, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Trigger_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: battery_voltage
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "battery_voltage: ";
    rosidl_generator_traits::value_to_yaml(msg.battery_voltage, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Trigger_Request & msg, bool use_flow_style = false)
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

}  // namespace ros_lab

namespace rosidl_generator_traits
{

[[deprecated("use ros_lab::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const ros_lab::srv::Trigger_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  ros_lab::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use ros_lab::srv::to_yaml() instead")]]
inline std::string to_yaml(const ros_lab::srv::Trigger_Request & msg)
{
  return ros_lab::srv::to_yaml(msg);
}

template<>
inline const char * data_type<ros_lab::srv::Trigger_Request>()
{
  return "ros_lab::srv::Trigger_Request";
}

template<>
inline const char * name<ros_lab::srv::Trigger_Request>()
{
  return "ros_lab/srv/Trigger_Request";
}

template<>
struct has_fixed_size<ros_lab::srv::Trigger_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<ros_lab::srv::Trigger_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<ros_lab::srv::Trigger_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace ros_lab
{

namespace srv
{

inline void to_flow_style_yaml(
  const Trigger_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: message
  {
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Trigger_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: message
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Trigger_Response & msg, bool use_flow_style = false)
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

}  // namespace ros_lab

namespace rosidl_generator_traits
{

[[deprecated("use ros_lab::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const ros_lab::srv::Trigger_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  ros_lab::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use ros_lab::srv::to_yaml() instead")]]
inline std::string to_yaml(const ros_lab::srv::Trigger_Response & msg)
{
  return ros_lab::srv::to_yaml(msg);
}

template<>
inline const char * data_type<ros_lab::srv::Trigger_Response>()
{
  return "ros_lab::srv::Trigger_Response";
}

template<>
inline const char * name<ros_lab::srv::Trigger_Response>()
{
  return "ros_lab/srv/Trigger_Response";
}

template<>
struct has_fixed_size<ros_lab::srv::Trigger_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<ros_lab::srv::Trigger_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<ros_lab::srv::Trigger_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<ros_lab::srv::Trigger>()
{
  return "ros_lab::srv::Trigger";
}

template<>
inline const char * name<ros_lab::srv::Trigger>()
{
  return "ros_lab/srv/Trigger";
}

template<>
struct has_fixed_size<ros_lab::srv::Trigger>
  : std::integral_constant<
    bool,
    has_fixed_size<ros_lab::srv::Trigger_Request>::value &&
    has_fixed_size<ros_lab::srv::Trigger_Response>::value
  >
{
};

template<>
struct has_bounded_size<ros_lab::srv::Trigger>
  : std::integral_constant<
    bool,
    has_bounded_size<ros_lab::srv::Trigger_Request>::value &&
    has_bounded_size<ros_lab::srv::Trigger_Response>::value
  >
{
};

template<>
struct is_service<ros_lab::srv::Trigger>
  : std::true_type
{
};

template<>
struct is_service_request<ros_lab::srv::Trigger_Request>
  : std::true_type
{
};

template<>
struct is_service_response<ros_lab::srv::Trigger_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // ROS_LAB__SRV__DETAIL__TRIGGER__TRAITS_HPP_
