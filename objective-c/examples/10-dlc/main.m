#import "../../OpenSteamworks.h"
#include <stdio.h>

int main(void) {
    if ([OSWClient start] != 0) {
        puts(osw_Error());
        return 1;
    }
    int32_t count = osw_ISteamApps_GetDLCCount();
    printf("DLC entries: %d\n", (int)count);
    if (count > 0) {
        uint32_t appId = osw_DlcAppIdAt(0);
        if (appId != 0) {
            printf("First DLC App ID: %llu\n", (unsigned long long)appId);
            printf("Installed: %llu\n", (unsigned long long)osw_ISteamApps_BIsDlcInstalled(appId));
        }
    }
    [OSWClient shutdown];
}
