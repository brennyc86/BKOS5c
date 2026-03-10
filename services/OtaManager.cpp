#include "OtaManager.h"

namespace BKOS {

void OtaManager::begin() {}

void OtaManager::setProgressCallback(ProgressCallback cb) {
    callback_ = std::move(cb);
}

void OtaManager::startDownload(const std::string &url) {
    (void)url;
    if (callback_) {
        callback_(0.0f);
    }
}

} // namespace BKOS
