#pragma once

#include <string>

namespace BKOS {

class VersionSwitcher {
public:
    void begin();
    bool setActiveSlot(char slot);
    char getActiveSlot() const;
    std::string getManifestPath() const;

private:
    char activeSlot_ = 'A';
};

} // namespace BKOS
