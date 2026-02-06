// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from ros_lab:msg/BatteryVoltage.idl
// generated code does not contain a copyright notice

#ifndef ROS_LAB__MSG__DETAIL__BATTERY_VOLTAGE__STRUCT_HPP_
#define ROS_LAB__MSG__DETAIL__BATTERY_VOLTAGE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__ros_lab__msg__BatteryVoltage __attribute__((deprecated))
#else
# define DEPRECATED__ros_lab__msg__BatteryVoltage __declspec(deprecated)
#endif

namespace ros_lab
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct BatteryVoltage_
{
  using Type = BatteryVoltage_<ContainerAllocator>;

  explicit BatteryVoltage_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->battery_voltage = 0.0f;
    }
  }

  explicit BatteryVoltage_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->battery_voltage = 0.0f;
    }
  }

  // field types and members
  using _battery_voltage_type =
    float;
  _battery_voltage_type battery_voltage;

  // setters for named parameter idiom
  Type & set__battery_voltage(
    const float & _arg)
  {
    this->battery_voltage = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    ros_lab::msg::BatteryVoltage_<ContainerAllocator> *;
  using ConstRawPtr =
    const ros_lab::msg::BatteryVoltage_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<ros_lab::msg::BatteryVoltage_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<ros_lab::msg::BatteryVoltage_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      ros_lab::msg::BatteryVoltage_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<ros_lab::msg::BatteryVoltage_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      ros_lab::msg::BatteryVoltage_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<ros_lab::msg::BatteryVoltage_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<ros_lab::msg::BatteryVoltage_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<ros_lab::msg::BatteryVoltage_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__ros_lab__msg__BatteryVoltage
    std::shared_ptr<ros_lab::msg::BatteryVoltage_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__ros_lab__msg__BatteryVoltage
    std::shared_ptr<ros_lab::msg::BatteryVoltage_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const BatteryVoltage_ & other) const
  {
    if (this->battery_voltage != other.battery_voltage) {
      return false;
    }
    return true;
  }
  bool operator!=(const BatteryVoltage_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct BatteryVoltage_

// alias to use template instance with default allocator
using BatteryVoltage =
  ros_lab::msg::BatteryVoltage_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace ros_lab

#endif  // ROS_LAB__MSG__DETAIL__BATTERY_VOLTAGE__STRUCT_HPP_
