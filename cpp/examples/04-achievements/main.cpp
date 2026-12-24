#include <cstdlib>
#include <string_view>
#include "opensteamworks.hpp"
#include <iostream>
#include <cstdio>

int main() try {
    opensteamworks::Session session;
    printf("Achievements: %llu\n", (unsigned long long)osw_ISteamUserStats_GetNumAchievements());
    const auto state = osw_AchievementState("ACH_FIRST_WIN");
    printf("State of ACH_FIRST_WIN: %d\n", (int)state);
    if (std::getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") && std::string_view(std::getenv("OPENSTEAMWORKS_EXAMPLE_APPLY")) == "1") {
        if (state == 0) {
            const auto unlocked = osw_ISteamUserStats_SetAchievement("ACH_FIRST_WIN");
            printf("Unlock accepted: %llu\n", (unsigned long long)unlocked);
            if (unlocked != 0) {
                const auto submitted = osw_ISteamUserStats_StoreStats();
                printf("Store requested: %llu\n", (unsigned long long)submitted);
                if (submitted != 0) {
                    printf("Store confirmed: %llu\n", (unsigned long long)osw_WaitForStatsStored(10000));
                }
            }
        }
    }
} catch (const std::exception& error) {
    std::cerr << error.what() << '\n';
    return 1;
}
