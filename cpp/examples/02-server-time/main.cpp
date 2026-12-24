#include "opensteamworks.hpp"
#include <iostream>

int main() try {
    std::cout << opensteamworks::request(WEB_ISteamWebAPIUtil_GetServerInfo_v1) << '\n';
} catch (const std::exception& error) {
    std::cerr << error.what() << '\n';
    return 1;
}
