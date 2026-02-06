// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from ros_lab:msg/BatteryVoltage.idl
// generated code does not contain a copyright notice
#include "ros_lab/msg/detail/battery_voltage__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
ros_lab__msg__BatteryVoltage__init(ros_lab__msg__BatteryVoltage * msg)
{
  if (!msg) {
    return false;
  }
  // battery_voltage
  return true;
}

void
ros_lab__msg__BatteryVoltage__fini(ros_lab__msg__BatteryVoltage * msg)
{
  if (!msg) {
    return;
  }
  // battery_voltage
}

bool
ros_lab__msg__BatteryVoltage__are_equal(const ros_lab__msg__BatteryVoltage * lhs, const ros_lab__msg__BatteryVoltage * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // battery_voltage
  if (lhs->battery_voltage != rhs->battery_voltage) {
    return false;
  }
  return true;
}

bool
ros_lab__msg__BatteryVoltage__copy(
  const ros_lab__msg__BatteryVoltage * input,
  ros_lab__msg__BatteryVoltage * output)
{
  if (!input || !output) {
    return false;
  }
  // battery_voltage
  output->battery_voltage = input->battery_voltage;
  return true;
}

ros_lab__msg__BatteryVoltage *
ros_lab__msg__BatteryVoltage__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ros_lab__msg__BatteryVoltage * msg = (ros_lab__msg__BatteryVoltage *)allocator.allocate(sizeof(ros_lab__msg__BatteryVoltage), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(ros_lab__msg__BatteryVoltage));
  bool success = ros_lab__msg__BatteryVoltage__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
ros_lab__msg__BatteryVoltage__destroy(ros_lab__msg__BatteryVoltage * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    ros_lab__msg__BatteryVoltage__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
ros_lab__msg__BatteryVoltage__Sequence__init(ros_lab__msg__BatteryVoltage__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ros_lab__msg__BatteryVoltage * data = NULL;

  if (size) {
    data = (ros_lab__msg__BatteryVoltage *)allocator.zero_allocate(size, sizeof(ros_lab__msg__BatteryVoltage), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = ros_lab__msg__BatteryVoltage__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        ros_lab__msg__BatteryVoltage__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
ros_lab__msg__BatteryVoltage__Sequence__fini(ros_lab__msg__BatteryVoltage__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      ros_lab__msg__BatteryVoltage__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

ros_lab__msg__BatteryVoltage__Sequence *
ros_lab__msg__BatteryVoltage__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  ros_lab__msg__BatteryVoltage__Sequence * array = (ros_lab__msg__BatteryVoltage__Sequence *)allocator.allocate(sizeof(ros_lab__msg__BatteryVoltage__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = ros_lab__msg__BatteryVoltage__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
ros_lab__msg__BatteryVoltage__Sequence__destroy(ros_lab__msg__BatteryVoltage__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    ros_lab__msg__BatteryVoltage__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
ros_lab__msg__BatteryVoltage__Sequence__are_equal(const ros_lab__msg__BatteryVoltage__Sequence * lhs, const ros_lab__msg__BatteryVoltage__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!ros_lab__msg__BatteryVoltage__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
ros_lab__msg__BatteryVoltage__Sequence__copy(
  const ros_lab__msg__BatteryVoltage__Sequence * input,
  ros_lab__msg__BatteryVoltage__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(ros_lab__msg__BatteryVoltage);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    ros_lab__msg__BatteryVoltage * data =
      (ros_lab__msg__BatteryVoltage *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!ros_lab__msg__BatteryVoltage__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          ros_lab__msg__BatteryVoltage__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!ros_lab__msg__BatteryVoltage__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
