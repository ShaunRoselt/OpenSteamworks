#import "../../OpenSteamworks.h"
#include <stdio.h>

int main(void) {
    if ([OSWClient start] != 0) {
        puts(osw_Error());
        return 1;
    }
    uint64_t requestId = osw_ISteamUserStats_GetNumberOfCurrentPlayers();
    printf("Current players: %d\n", (int)osw_WaitForPlayerCount(requestId, 10000));
    [OSWClient shutdown];
}
