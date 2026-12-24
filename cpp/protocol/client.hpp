#pragma once
#include "../../protocol/native/protocol.h"
#include <stdexcept>
#include <string>

namespace opensteamworks {
class Protocol {
    void *handle = osw_ProtocolOpen();
public:
    Protocol() {
        if (!handle) throw std::runtime_error("Cannot start the Steam protocol worker");
    }
    Protocol(const Protocol &) = delete;
    Protocol &operator=(const Protocol &) = delete;
    ~Protocol() { osw_ProtocolClose(handle); }
    std::string request(const std::string &json) {
        return osw_ProtocolRequest(handle, json.c_str());
    }
};
}
