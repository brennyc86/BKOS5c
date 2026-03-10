#pragma once

#include <functional>
#include <string>

namespace BKOS {

class OtaManager {
public:
    using ProgressCallback = std::function<void(float)>;

    void begin();
    void setProgressCallback(ProgressCallback cb);
    void startDownload(const std::string &url);

private:
    ProgressCallback callback_;
};

} // namespace BKOS
