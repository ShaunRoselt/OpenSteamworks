#include <stdlib.h>
#include <string.h>
#import "../../OpenSteamworks.h"
#include <stdio.h>

static const char* safeText(const char* text) { return text ? text : ""; }

int main(void) {
    if ([OSWClient start] != 0) {
        puts(osw_Error());
        return 1;
    }
    uint64_t player = osw_ISteamUser_GetSteamID();
    int32_t keys = osw_ISteamFriends_GetFriendRichPresenceKeyCount(player);
    printf("Active keys: %d\n", (int)keys);
    printf("Status: %s\n", safeText(osw_ISteamFriends_GetFriendRichPresence(player, "status")));
    if (getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") && strcmp(getenv("OPENSTEAMWORKS_EXAMPLE_APPLY"), "1") == 0) {
        if (keys == 0) {
            uint8_t published = osw_ISteamFriends_SetRichPresence("status", "Exploring level 1");
            printf("Published: %llu\n", (unsigned long long)published);
            if (published != 0) {
                osw_PumpFor(5000);
                printf("Cleared: %llu\n", (unsigned long long)osw_ISteamFriends_SetRichPresence("status", ""));
            }
        }
    }
    [OSWClient shutdown];
}
