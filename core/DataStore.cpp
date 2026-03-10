#include "DataStore.h"
#include "../include/Config.h"

namespace BKOS {

void DataStore::setListener(Listener listener) {
    listener_ = listener;
}

void DataStore::updateIOValue(const IOValue &value) {
    ports_[value.portId] = value;
    if (listener_) listener_(value);
}

std::optional<IOValue> DataStore::getIOValue(uint8_t portId) const {
    if (portId < kMaxIOPorts) {
        return ports_[portId];
    }
    return std::nullopt;
}

} // namespace BKOS
