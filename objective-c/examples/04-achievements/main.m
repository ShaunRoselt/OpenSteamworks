#include <stdlib.h>
#include <string.h>
#import "../../OpenSteamworks.h"
#include <stdio.h>

int main(void) {
    if ([OSWClient start] != 0) {
        puts(osw_Error());
        return 1;
    }
    printf("Achievements: %llu\n", (unsigned long long)osw_ISteamUserStats_GetNumAchievements());
    int32_t state = osw_AchievementState("ACH_WIN_ONE_GAME");
    printf("State of ACH_WIN_ONE_GAME: %d\n", (int)state);
    if (getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") && strcmp(getenv("OPENSTEAMWORKS_EXAMPLE_APPLY"), "1") == 0) {
        if (state == 0) {
            uint8_t unlocked = osw_ISteamUserStats_SetAchievement("ACH_WIN_ONE_GAME");
            printf("Unlock accepted: %llu\n", (unsigned long long)unlocked);
            if (unlocked != 0) {
                uint8_t submitted = osw_ISteamUserStats_StoreStats();
                printf("Store requested: %llu\n", (unsigned long long)submitted);
                if (submitted != 0) {
                    printf("Store confirmed: %llu\n", (unsigned long long)osw_WaitForStatsStored(10000));
                }
            }
        }
    }
    [OSWClient shutdown];
}
