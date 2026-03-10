#pragma once

#include <Arduino.h>

namespace BKOS {

constexpr uint32_t kSerialBaud = 115200;
constexpr size_t kMaxIOPorts = 32;
constexpr const char *kManifestPath = "/sd/bkos_firmware.json";
constexpr const char *kOtaSlotA = "/sd/bkos5_a.bin";
constexpr const char *kOtaSlotB = "/sd/bkos5_b.bin";

} // namespace BKOS
