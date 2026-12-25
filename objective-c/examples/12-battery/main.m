#include "../../../cpp/steam.h"
#include <stdio.h>

int main(void) {
    if (Steam.Session.Init() != 0) {
        puts(Steam.Session.Error());
        return 1;
    }
    printf("Battery: %llu\n", (unsigned long long)Steam.Session.Utils.GetCurrentBatteryPower());
    printf("Big Picture: %llu\n", (unsigned long long)Steam.Session.Utils.IsSteamInBigPictureMode());
    Steam.Session.Shutdown();
}
