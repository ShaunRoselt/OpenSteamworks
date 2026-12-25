#include <cstdlib>
#include <string_view>
#include "../../steam.h"
#include <iostream>
#include <cstdio>

static const char* safeText(const char* text) { return text ? text : ""; }

int main() try {
    auto session = Steam.Session.Open();
    const auto lookup = Steam.Session.Leaderboards.Find("Quickest Win");
    const auto board = Steam.Session.Leaderboards.WaitForHandle(lookup, 10000);
    if (board == 0) {
        printf("Lookup failed: %s\n", safeText(Steam.Session.Error()));
    }
    if (board != 0) {
        printf("Entries: %d\n", (int)Steam.Session.Leaderboards.GetEntryCount(board));
        if (std::getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") && std::string_view(std::getenv("OPENSTEAMWORKS_EXAMPLE_APPLY")) == "1") {
            const auto upload = Steam.Session.Leaderboards.UploadBestScore(board, 1200);
            printf("Global rank: %d\n", (int)Steam.Session.Leaderboards.WaitForRank(upload, 10000));
        }
    }
} catch (const std::exception& error) {
    std::cerr << error.what() << '\n';
    return 1;
}
