#include "../../../cpp/steam.h"
#include <stdio.h>

int main(void) {
    if (Steam.Session.Init() != 0) {
        puts(Steam.Session.Error());
        return 1;
    }
    int32_t count = Steam.Session.Apps.GetDLCCount();
    printf("DLC entries: %d\n", (int)count);
    if (count > 0) {
        uint32_t appId = Steam.Session.Apps.GetDLCAppID(0);
        if (appId != 0) {
            printf("First DLC App ID: %llu\n", (unsigned long long)appId);
            printf("Installed: %llu\n", (unsigned long long)Steam.Session.Apps.IsDLCInstalled(appId));
        }
    }
    Steam.Session.Shutdown();
}
