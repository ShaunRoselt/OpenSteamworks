#include "opensteamworks.hpp"
#include <iostream>
#include <cstdio>

static const char* safeText(const char* text) { return text ? text : ""; }

int main() try {
    opensteamworks::Session session;
    const auto count = osw_ISteamFriends_GetFriendCount(4);
    printf("Friends: %d\n", (int)count);
    if (count > 0) {
        const auto friendId = osw_ISteamFriends_GetFriendByIndex(0, 4);
        printf("First friend: %s\n", safeText(osw_ISteamFriends_GetFriendPersonaName(friendId)));
    }
} catch (const std::exception& error) {
    std::cerr << error.what() << '\n';
    return 1;
}
