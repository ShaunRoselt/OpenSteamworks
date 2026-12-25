#include "../../steam.h"
#include <iostream>
#include <cstdio>

int main() try {
    auto session = Steam.Session.Open();
    const auto requestId = Steam.Session.Stats.GetCurrentPlayers();
    printf("Current players: %d\n", (int)Steam.Session.Stats.WaitForPlayerCount(requestId, 10000));
} catch (const std::exception& error) {
    std::cerr << error.what() << '\n';
    return 1;
}
