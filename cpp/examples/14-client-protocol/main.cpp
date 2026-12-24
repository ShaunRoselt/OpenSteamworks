#include "../../protocol/client.hpp"
#include <cstdlib>
#include <iostream>
#include <string_view>

int main() {
    opensteamworks::Protocol client;
    std::cout << client.request(R"({"method":"info"})") << '\n';
    if (auto live = std::getenv("OPENSTEAMWORKS_PROTOCOL_LIVE"); live && std::string_view(live) == "1") {
        std::cout << client.request(R"({"method":"connect","mode":"anonymous"})") << '\n';
        std::cout << client.request(R"({"method":"app","appId":480})") << '\n';
    }
}
