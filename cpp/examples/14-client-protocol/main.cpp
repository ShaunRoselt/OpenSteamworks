#define OSW_PROTOCOL_ONLY
#include "../../../cpp/steam.h"
#include <cstdlib>
#include <iostream>
#include <string_view>

int main() {
    auto client = Steam.Protocol.Open();
    if (!client) return EXIT_FAILURE;
    std::cout << Steam.Protocol.Request(client, R"({"method":"Steam.Protocol.Catalog","service":"PublishedFile"})") << '\n';
    std::cout << Steam.Protocol.Request(client, R"({"method":"Steam.Protocol.Describe","operation":"PublishedFile.Vote"})") << '\n';
    std::cout << Steam.Protocol.Request(client, R"({"method":"Steam.Protocol.Catalog","service":"GameServerClient"})") << '\n';
    if (auto live = std::getenv("OPENSTEAMWORKS_PROTOCOL_LIVE"); live && std::string_view(live) == "1") {
        std::cout << Steam.Protocol.Request(client, R"({"method":"Steam.Protocol.Connect","mode":"anonymous"})") << '\n';
        std::cout << Steam.Protocol.Request(client, R"({"method":"Steam.Protocol.App","appId":480})") << '\n';
    }
    Steam.Protocol.Close(client);
}
