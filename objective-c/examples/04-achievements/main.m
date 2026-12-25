#include <stdlib.h>
#include <string.h>
#include "../../../cpp/steam.h"
#include <stdio.h>

int main(void) {
    if (Steam.Session.Init() != 0) {
        puts(Steam.Session.Error());
        return 1;
    }
    printf("Achievements: %llu\n", (unsigned long long)Steam.Session.Achievements.GetCount());
    int32_t state = Steam.Session.Achievements.GetState("ACH_WIN_ONE_GAME");
    printf("State of ACH_WIN_ONE_GAME: %d\n", (int)state);
    if (getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") && strcmp(getenv("OPENSTEAMWORKS_EXAMPLE_APPLY"), "1") == 0) {
        if (state == 0) {
            uint8_t unlocked = Steam.Session.Achievements.Unlock("ACH_WIN_ONE_GAME");
            printf("Unlock accepted: %llu\n", (unsigned long long)unlocked);
            if (unlocked != 0) {
                uint8_t submitted = Steam.Session.Stats.StoreStats();
                printf("Store requested: %llu\n", (unsigned long long)submitted);
                if (submitted != 0) {
                    printf("Store confirmed: %llu\n", (unsigned long long)Steam.Session.Stats.WaitForStored(10000));
                }
            }
        }
    }
    Steam.Session.Shutdown();
}
