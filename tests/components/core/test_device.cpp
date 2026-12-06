#include "esphome/core/defines.h"
#ifdef USE_DEVICES
#include "esphome/core/device.h"

#include <gtest/gtest.h>

namespace esphome::core::testing {

TEST(Device, AvailabilityDefaultsToTrue) {
  Device device;
  EXPECT_TRUE(device.is_available());
}

TEST(Device, SetAvailableUpdatesState) {
  Device device;
  device.set_available(false);
  EXPECT_FALSE(device.is_available());
  // Repeating the current value must leave it as is
  device.set_available(false);
  EXPECT_FALSE(device.is_available());
  device.set_available(true);
  EXPECT_TRUE(device.is_available());
}

}  // namespace esphome::core::testing
#endif  // USE_DEVICES
