#include "opensteamworks.h"
#include <stdio.h>

int main(void) {
    if (osw_Init() != 0) {
        puts(osw_Error());
        return 1;
    }
    uint64_t requestId = osw_ISteamUserStats_GetNumberOfCurrentPlayers();
    printf("Current players: %d\n", (int)osw_WaitForPlayerCount(requestId, 10000));
    osw_Shutdown();
}
