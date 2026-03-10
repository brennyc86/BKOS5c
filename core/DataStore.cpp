#include "DataStore.h"

namespace BKOS {

void DataStore::setListener(Listener listener) {
    listener_ = std::move(listener);
}

void DataStore::updateIOValue(const IOValue &value) {
    if (value.portId >= ports_.size()) {
        return;
    }
    ports_[value.portId] = value;
    if (listener_) {
        listener_(value);
    }
}

std::optional<IOValue> DataStore::getIOValue(uint8_t portId) const {
    if (portId >= ports_.size()) {
        return std::nullopt;
    }
    return ports_[portId];
}

} // namespace BKOS
