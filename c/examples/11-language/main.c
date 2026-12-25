#include "../../../cpp/steam.h"
#include <stdio.h>

static const char* safeText(const char* text) { return text ? text : ""; }

int main(void) {
    if (Steam.Session.Init() != 0) {
        puts(Steam.Session.Error());
        return 1;
    }
    printf("Game language: %s\n", safeText(Steam.Session.Apps.GetCurrentGameLanguage()));
    printf("Steam language: %s\n", safeText(Steam.Session.Utils.GetSteamUILanguage()));
    Steam.Session.Shutdown();
}
