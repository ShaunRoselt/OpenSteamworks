#include "opensteamworks.hpp"
#include <iostream>
#include <cstdio>

int main() try {
    opensteamworks::Session session;
    const auto requestId = osw_ISteamUserStats_GetNumberOfCurrentPlayers();
    printf("Current players: %d\n", (int)osw_WaitForPlayerCount(requestId, 10000));
} catch (const std::exception& error) {
    std::cerr << error.what() << '\n';
    return 1;
}
