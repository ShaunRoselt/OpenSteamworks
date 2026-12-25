#include <stdlib.h>
#include <string.h>
#include "../../../cpp/steam.h"
#include <stdio.h>

static const char* safeText(const char* text) { return text ? text : ""; }

int main(void) {
    if (Steam.Session.Init() != 0) {
        puts(Steam.Session.Error());
        return 1;
    }
    uint64_t player = Steam.Session.User.GetSteamID();
    int32_t keys = Steam.Session.Friends.GetFriendRichPresenceKeyCount(player);
    printf("Active keys: %d\n", (int)keys);
    printf("Status: %s\n", safeText(Steam.Session.Friends.GetFriendRichPresence(player, "status")));
    if (getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") && strcmp(getenv("OPENSTEAMWORKS_EXAMPLE_APPLY"), "1") == 0) {
        if (keys == 0) {
            uint8_t published = Steam.Session.Friends.SetRichPresence("status", "Exploring level 1");
            printf("Published: %llu\n", (unsigned long long)published);
            if (published != 0) {
                Steam.Session.PumpFor(5000);
                printf("Cleared: %llu\n", (unsigned long long)Steam.Session.Friends.SetRichPresence("status", ""));
            }
        }
    }
    Steam.Session.Shutdown();
}
