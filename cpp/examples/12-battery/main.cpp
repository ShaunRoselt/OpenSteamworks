#include "../../steam.h"
#include <iostream>
#include <cstdio>

int main() try {
    auto session = Steam.Session.Open();
    printf("Battery: %llu\n", (unsigned long long)Steam.Session.Utils.GetCurrentBatteryPower());
    printf("Big Picture: %llu\n", (unsigned long long)Steam.Session.Utils.IsSteamInBigPictureMode());
} catch (const std::exception& error) {
    std::cerr << error.what() << '\n';
    return 1;
}
