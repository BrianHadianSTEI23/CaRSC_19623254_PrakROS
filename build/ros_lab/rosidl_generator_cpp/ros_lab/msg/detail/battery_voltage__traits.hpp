// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from ros_lab:msg/BatteryVoltage.idl
// generated code does not contain a copyright notice

#ifndef ROS_LAB__MSG__DETAIL__BATTERY_VOLTAGE__TRAITS_HPP_
#define ROS_LAB__MSG__DETAIL__BATTERY_VOLTAGE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "ros_lab/msg/detail/battery_voltage__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace ros_lab
{

namespace msg
{

inline void to_flow_style_yaml(
  const BatteryVoltage & msg,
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
  const BatteryVoltage & msg,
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

inline std::string to_yaml(const BatteryVoltage & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace ros_lab

namespace rosidl_generator_traits
{

[[deprecated("use ros_lab::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const ros_lab::msg::BatteryVoltage & msg,
  std::ostream & out, size_t indentation = 0)
{
  ros_lab::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use ros_lab::msg::to_yaml() instead")]]
inline std::string to_yaml(const ros_lab::msg::BatteryVoltage & msg)
{
  return ros_lab::msg::to_yaml(msg);
}

template<>
inline const char * data_type<ros_lab::msg::BatteryVoltage>()
{
  return "ros_lab::msg::BatteryVoltage";
}

template<>
inline const char * name<ros_lab::msg::BatteryVoltage>()
{
  return "ros_lab/msg/BatteryVoltage";
}

template<>
struct has_fixed_size<ros_lab::msg::BatteryVoltage>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<ros_lab::msg::BatteryVoltage>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<ros_lab::msg::BatteryVoltage>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // ROS_LAB__MSG__DETAIL__BATTERY_VOLTAGE__TRAITS_HPP_
