#pragma once
#include "opensteamworks.h"
#include "callbacks.h"
#include "web.h"
#include "opensteamworks_protocol.hpp"
#include <memory>
#include <stdexcept>
#include <string>
#include <vector>
#include <utility>

namespace opensteamworks {
class Session {
public:
    Session() {
        if (osw_Init()) throw std::runtime_error(osw_Error());
    }
    ~Session() { osw_Shutdown(); }
    Session(const Session&) = delete;
    Session& operator=(const Session&) = delete;
    template<typename F> void pump(F&& handler) {
        osw_RunFrame();
        while (int id = osw_Poll()) {
            handler(id,osw_EventCall(),osw_EventFailed()!=0,osw_EventData(),osw_EventSize());
        }
    }
};

inline std::string request(const char *route,
        const std::vector<std::pair<std::string,std::string>>& fields={},
        const char *key="", bool partner=false) {
    std::unique_ptr<void,decltype(&osw_WebFree)> req(osw_WebCreate(partner,key),osw_WebFree);
    if (!req) throw std::invalid_argument("Invalid request");
    for (auto& pair : fields)
        if (!osw_WebAdd(req.get(),pair.first.c_str(),pair.second.c_str()))
            throw std::invalid_argument("Invalid field");
    int code=osw_WebSend(req.get(),route);
    if (code < 200 || code > 299)
        throw std::runtime_error("Steam HTTP "+std::to_string(code)+" "+osw_WebError(req.get()));
    return osw_WebSize(req.get()) ? std::string((char*)osw_WebData(req.get()),osw_WebSize(req.get())) : "";
}
}
