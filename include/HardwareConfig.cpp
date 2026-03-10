#include "HardwareConfig.h"

namespace BKOS {

HardwareConfig &getHardwareConfig() {
    static HardwareConfig config;
    return config;
}

} // namespace BKOS
