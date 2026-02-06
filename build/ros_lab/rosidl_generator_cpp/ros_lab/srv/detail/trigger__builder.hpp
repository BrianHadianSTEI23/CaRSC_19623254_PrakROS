// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from ros_lab:srv/Trigger.idl
// generated code does not contain a copyright notice

#ifndef ROS_LAB__SRV__DETAIL__TRIGGER__BUILDER_HPP_
#define ROS_LAB__SRV__DETAIL__TRIGGER__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "ros_lab/srv/detail/trigger__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace ros_lab
{

namespace srv
{

namespace builder
{

class Init_Trigger_Request_battery_voltage
{
public:
  Init_Trigger_Request_battery_voltage()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::ros_lab::srv::Trigger_Request battery_voltage(::ros_lab::srv::Trigger_Request::_battery_voltage_type arg)
  {
    msg_.battery_voltage = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ros_lab::srv::Trigger_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::ros_lab::srv::Trigger_Request>()
{
  return ros_lab::srv::builder::Init_Trigger_Request_battery_voltage();
}

}  // namespace ros_lab


namespace ros_lab
{

namespace srv
{

namespace builder
{

class Init_Trigger_Response_message
{
public:
  Init_Trigger_Response_message()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::ros_lab::srv::Trigger_Response message(::ros_lab::srv::Trigger_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::ros_lab::srv::Trigger_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::ros_lab::srv::Trigger_Response>()
{
  return ros_lab::srv::builder::Init_Trigger_Response_message();
}

}  // namespace ros_lab

#endif  // ROS_LAB__SRV__DETAIL__TRIGGER__BUILDER_HPP_
