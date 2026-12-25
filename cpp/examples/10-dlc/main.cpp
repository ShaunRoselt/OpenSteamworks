#include "../../steam.h"
#include <iostream>
#include <cstdio>

int main() try {
    auto session = Steam.Session.Open();
    const auto count = Steam.Session.Apps.GetDLCCount();
    printf("DLC entries: %d\n", (int)count);
    if (count > 0) {
        const auto appId = Steam.Session.Apps.GetDLCAppID(0);
        if (appId != 0) {
            printf("First DLC App ID: %llu\n", (unsigned long long)appId);
            printf("Installed: %llu\n", (unsigned long long)Steam.Session.Apps.IsDLCInstalled(appId));
        }
    }
} catch (const std::exception& error) {
    std::cerr << error.what() << '\n';
    return 1;
}
