// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from ros_lab:msg/BatteryVoltage.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "ros_lab/msg/detail/battery_voltage__rosidl_typesupport_introspection_c.h"
#include "ros_lab/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "ros_lab/msg/detail/battery_voltage__functions.h"
#include "ros_lab/msg/detail/battery_voltage__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void ros_lab__msg__BatteryVoltage__rosidl_typesupport_introspection_c__BatteryVoltage_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  ros_lab__msg__BatteryVoltage__init(message_memory);
}

void ros_lab__msg__BatteryVoltage__rosidl_typesupport_introspection_c__BatteryVoltage_fini_function(void * message_memory)
{
  ros_lab__msg__BatteryVoltage__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember ros_lab__msg__BatteryVoltage__rosidl_typesupport_introspection_c__BatteryVoltage_message_member_array[1] = {
  {
    "battery_voltage",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(ros_lab__msg__BatteryVoltage, battery_voltage),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers ros_lab__msg__BatteryVoltage__rosidl_typesupport_introspection_c__BatteryVoltage_message_members = {
  "ros_lab__msg",  // message namespace
  "BatteryVoltage",  // message name
  1,  // number of fields
  sizeof(ros_lab__msg__BatteryVoltage),
  ros_lab__msg__BatteryVoltage__rosidl_typesupport_introspection_c__BatteryVoltage_message_member_array,  // message members
  ros_lab__msg__BatteryVoltage__rosidl_typesupport_introspection_c__BatteryVoltage_init_function,  // function to initialize message memory (memory has to be allocated)
  ros_lab__msg__BatteryVoltage__rosidl_typesupport_introspection_c__BatteryVoltage_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t ros_lab__msg__BatteryVoltage__rosidl_typesupport_introspection_c__BatteryVoltage_message_type_support_handle = {
  0,
  &ros_lab__msg__BatteryVoltage__rosidl_typesupport_introspection_c__BatteryVoltage_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_ros_lab
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, ros_lab, msg, BatteryVoltage)() {
  if (!ros_lab__msg__BatteryVoltage__rosidl_typesupport_introspection_c__BatteryVoltage_message_type_support_handle.typesupport_identifier) {
    ros_lab__msg__BatteryVoltage__rosidl_typesupport_introspection_c__BatteryVoltage_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &ros_lab__msg__BatteryVoltage__rosidl_typesupport_introspection_c__BatteryVoltage_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
