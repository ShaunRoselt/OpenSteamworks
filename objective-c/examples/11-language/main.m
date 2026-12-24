#import "../../OpenSteamworks.h"
#include <stdio.h>

static const char* safeText(const char* text) { return text ? text : ""; }

int main(void) {
    if ([OSWClient start] != 0) {
        puts(osw_Error());
        return 1;
    }
    printf("Game language: %s\n", safeText(osw_ISteamApps_GetCurrentGameLanguage()));
    printf("Steam language: %s\n", safeText(osw_ISteamUtils_GetSteamUILanguage()));
    [OSWClient shutdown];
}
