#include <cstdlib>
#include <string_view>
#include "../../steam.h"
#include <iostream>
#include <cstdio>

int main() try {
    auto session = Steam.Session.Open();
    printf("Achievements: %llu\n", (unsigned long long)Steam.Session.Achievements.GetCount());
    const auto state = Steam.Session.Achievements.GetState("ACH_WIN_ONE_GAME");
    printf("State of ACH_WIN_ONE_GAME: %d\n", (int)state);
    if (std::getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") && std::string_view(std::getenv("OPENSTEAMWORKS_EXAMPLE_APPLY")) == "1") {
        if (state == 0) {
            const auto unlocked = Steam.Session.Achievements.Unlock("ACH_WIN_ONE_GAME");
            printf("Unlock accepted: %llu\n", (unsigned long long)unlocked);
            if (unlocked != 0) {
                const auto submitted = Steam.Session.Stats.StoreStats();
                printf("Store requested: %llu\n", (unsigned long long)submitted);
                if (submitted != 0) {
                    printf("Store confirmed: %llu\n", (unsigned long long)Steam.Session.Stats.WaitForStored(10000));
                }
            }
        }
    }
} catch (const std::exception& error) {
    std::cerr << error.what() << '\n';
    return 1;
}
