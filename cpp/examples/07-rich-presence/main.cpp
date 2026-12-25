#include <cstdlib>
#include <string_view>
#include "../../steam.h"
#include <iostream>
#include <cstdio>

static const char* safeText(const char* text) { return text ? text : ""; }

int main() try {
    auto session = Steam.Session.Open();
    const auto player = Steam.Session.User.GetSteamID();
    const auto keys = Steam.Session.Friends.GetFriendRichPresenceKeyCount(player);
    printf("Active keys: %d\n", (int)keys);
    printf("Status: %s\n", safeText(Steam.Session.Friends.GetFriendRichPresence(player, "status")));
    if (std::getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") && std::string_view(std::getenv("OPENSTEAMWORKS_EXAMPLE_APPLY")) == "1") {
        if (keys == 0) {
            const auto published = Steam.Session.Friends.SetRichPresence("status", "Exploring level 1");
            printf("Published: %llu\n", (unsigned long long)published);
            if (published != 0) {
                Steam.Session.PumpFor(5000);
                printf("Cleared: %llu\n", (unsigned long long)Steam.Session.Friends.SetRichPresence("status", ""));
            }
        }
    }
} catch (const std::exception& error) {
    std::cerr << error.what() << '\n';
    return 1;
}
