#include "HardwareConfig.h"

namespace BKOS {

static HardwareConfig config;

HardwareConfig &getHardwareConfig() {
    return config;
}

} // namespace BKOS
