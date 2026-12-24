#include "opensteamworks.hpp"
#include <iostream>
#include <cstdio>

int main() try {
    opensteamworks::Session session;
    const auto count = osw_ISteamApps_GetDLCCount();
    printf("DLC entries: %d\n", (int)count);
    if (count > 0) {
        const auto appId = osw_DlcAppIdAt(0);
        if (appId != 0) {
            printf("First DLC App ID: %llu\n", (unsigned long long)appId);
            printf("Installed: %llu\n", (unsigned long long)osw_ISteamApps_BIsDlcInstalled(appId));
        }
    }
} catch (const std::exception& error) {
    std::cerr << error.what() << '\n';
    return 1;
}
