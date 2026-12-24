#include "opensteamworks.h"
#include <stdio.h>

static const char* safeText(const char* text) { return text ? text : ""; }

int main(void) {
    if (osw_Init() != 0) {
        puts(osw_Error());
        return 1;
    }
    int32_t count = osw_ISteamFriends_GetFriendCount(4);
    printf("Friends: %d\n", (int)count);
    if (count > 0) {
        uint64_t friendId = osw_ISteamFriends_GetFriendByIndex(0, 4);
        printf("First friend: %s\n", safeText(osw_ISteamFriends_GetFriendPersonaName(friendId)));
    }
    osw_Shutdown();
}
