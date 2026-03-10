#pragma once

#include <array>
#include <functional>
#include <optional>

#include "../include/Types.h"

namespace BKOS {

class DataStore {
public:
    using Listener = std::function<void(const IOValue &)>;

    void setListener(Listener listener);
    void updateIOValue(const IOValue &value);
    std::optional<IOValue> getIOValue(uint8_t portId) const;

private:
    std::array<std::optional<IOValue>, kMaxIOPorts> ports_;
    Listener listener_;
};

} // namespace BKOS
EOF}
