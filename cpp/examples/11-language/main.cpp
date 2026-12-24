#include "opensteamworks.hpp"
#include <iostream>
#include <cstdio>

static const char* safeText(const char* text) { return text ? text : ""; }

int main() try {
    opensteamworks::Session session;
    printf("Game language: %s\n", safeText(osw_ISteamApps_GetCurrentGameLanguage()));
    printf("Steam language: %s\n", safeText(osw_ISteamUtils_GetSteamUILanguage()));
} catch (const std::exception& error) {
    std::cerr << error.what() << '\n';
    return 1;
}
