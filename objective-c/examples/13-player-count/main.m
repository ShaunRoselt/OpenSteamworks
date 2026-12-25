#include "../../../cpp/steam.h"
#include <stdio.h>

int main(void) {
    if (Steam.Session.Init() != 0) {
        puts(Steam.Session.Error());
        return 1;
    }
    uint64_t requestId = Steam.Session.Stats.GetCurrentPlayers();
    printf("Current players: %d\n", (int)Steam.Session.Stats.WaitForPlayerCount(requestId, 10000));
    Steam.Session.Shutdown();
}
