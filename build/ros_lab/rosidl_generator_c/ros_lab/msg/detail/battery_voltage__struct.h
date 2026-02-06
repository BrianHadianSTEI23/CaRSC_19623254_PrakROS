// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from ros_lab:msg/BatteryVoltage.idl
// generated code does not contain a copyright notice

#ifndef ROS_LAB__MSG__DETAIL__BATTERY_VOLTAGE__STRUCT_H_
#define ROS_LAB__MSG__DETAIL__BATTERY_VOLTAGE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/BatteryVoltage in the package ros_lab.
typedef struct ros_lab__msg__BatteryVoltage
{
  float battery_voltage;
} ros_lab__msg__BatteryVoltage;

// Struct for a sequence of ros_lab__msg__BatteryVoltage.
typedef struct ros_lab__msg__BatteryVoltage__Sequence
{
  ros_lab__msg__BatteryVoltage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ros_lab__msg__BatteryVoltage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ROS_LAB__MSG__DETAIL__BATTERY_VOLTAGE__STRUCT_H_
