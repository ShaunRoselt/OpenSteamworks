#include "opensteamworks.h"
#include <stdio.h>

static const char* safeText(const char* text) { return text ? text : ""; }

int main(void) {
    if (osw_Init() != 0) {
        puts(osw_Error());
        return 1;
    }
    printf("Game language: %s\n", safeText(osw_ISteamApps_GetCurrentGameLanguage()));
    printf("Steam language: %s\n", safeText(osw_ISteamUtils_GetSteamUILanguage()));
    osw_Shutdown();
}
