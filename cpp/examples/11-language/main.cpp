#include "../../steam.h"
#include <iostream>
#include <cstdio>

static const char* safeText(const char* text) { return text ? text : ""; }

int main() try {
    auto session = Steam.Session.Open();
    printf("Game language: %s\n", safeText(Steam.Session.Apps.GetCurrentGameLanguage()));
    printf("Steam language: %s\n", safeText(Steam.Session.Utils.GetSteamUILanguage()));
} catch (const std::exception& error) {
    std::cerr << error.what() << '\n';
    return 1;
}
