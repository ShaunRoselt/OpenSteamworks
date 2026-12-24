#include "opensteamworks.hpp"
#include <iostream>
#include <cstdio>

int main() try {
    opensteamworks::Session session;
    printf("Battery: %llu\n", (unsigned long long)osw_ISteamUtils_GetCurrentBatteryPower());
    printf("Big Picture: %llu\n", (unsigned long long)osw_ISteamUtils_IsSteamInBigPictureMode());
} catch (const std::exception& error) {
    std::cerr << error.what() << '\n';
    return 1;
}
