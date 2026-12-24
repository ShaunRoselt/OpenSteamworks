#import "../../OpenSteamworks.h"
#include <stdio.h>

int main(void) {
    if ([OSWClient start] != 0) {
        puts(osw_Error());
        return 1;
    }
    printf("Battery: %llu\n", (unsigned long long)osw_ISteamUtils_GetCurrentBatteryPower());
    printf("Big Picture: %llu\n", (unsigned long long)osw_ISteamUtils_IsSteamInBigPictureMode());
    [OSWClient shutdown];
}
