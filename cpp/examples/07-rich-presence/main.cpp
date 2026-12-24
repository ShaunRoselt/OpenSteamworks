#include <cstdlib>
#include <string_view>
#include "opensteamworks.hpp"
#include <iostream>
#include <cstdio>

static const char* safeText(const char* text) { return text ? text : ""; }

int main() try {
    opensteamworks::Session session;
    const auto player = osw_ISteamUser_GetSteamID();
    const auto keys = osw_ISteamFriends_GetFriendRichPresenceKeyCount(player);
    printf("Active keys: %d\n", (int)keys);
    printf("Status: %s\n", safeText(osw_ISteamFriends_GetFriendRichPresence(player, "status")));
    if (std::getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") && std::string_view(std::getenv("OPENSTEAMWORKS_EXAMPLE_APPLY")) == "1") {
        if (keys == 0) {
            const auto published = osw_ISteamFriends_SetRichPresence("status", "Exploring level 1");
            printf("Published: %llu\n", (unsigned long long)published);
            if (published != 0) {
                osw_PumpFor(5000);
                printf("Cleared: %llu\n", (unsigned long long)osw_ISteamFriends_SetRichPresence("status", ""));
            }
        }
    }
} catch (const std::exception& error) {
    std::cerr << error.what() << '\n';
    return 1;
}
