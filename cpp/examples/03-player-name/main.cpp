#include "opensteamworks.hpp"
#include <iostream>

int main() try {
    opensteamworks::Session session;
    const auto* name = osw_ISteamFriends_GetPersonaName();
    std::cout << (name ? name : osw_Error()) << '\n';
} catch (const std::exception& error) {
    std::cerr << error.what() << '\n';
    return 1;
}
