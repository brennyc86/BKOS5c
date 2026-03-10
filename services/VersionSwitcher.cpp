#include "VersionSwitcher.h"

#include "Config.h"

namespace BKOS {

void VersionSwitcher::begin() {}

bool VersionSwitcher::setActiveSlot(char slot) {
    if (slot != 'A' && slot != 'B') {
        return false;
    }
    activeSlot_ = slot;
    return true;
}

char VersionSwitcher::getActiveSlot() const {
    return activeSlot_;
}

std::string VersionSwitcher::getManifestPath() const {
    return kManifestPath;
}

} // namespace BKOS
