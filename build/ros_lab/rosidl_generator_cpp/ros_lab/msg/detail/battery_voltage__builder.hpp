// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from ros_lab:msg/BatteryVoltage.idl
// generated code does not contain a copyright notice

#ifndef ROS_LAB__MSG__DETAIL__BATTERY_VOLTAGE__BUILDER_HPP_
#define ROS_LAB__MSG__DETAIL__BATTERY_VOLTAGE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "ros_lab/msg/detail/battery_voltage__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace ros_lab
{

namespace msg
{

namespace builder
{

class Init_BatteryVoltage_battery_voltage
{
public:
  Init_BatteryVoltage_battery_voltage()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::ros_lab::msg::BatteryVoltage battery_voltage(::ros_lab::msg::BatteryVoltage::_battery_voltage_type arg)
  {
    msg_.battery_voltage = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ros_lab::msg::BatteryVoltage msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::ros_lab::msg::BatteryVoltage>()
{
  return ros_lab::msg::builder::Init_BatteryVoltage_battery_voltage();
}

}  // namespace ros_lab

#endif  // ROS_LAB__MSG__DETAIL__BATTERY_VOLTAGE__BUILDER_HPP_
