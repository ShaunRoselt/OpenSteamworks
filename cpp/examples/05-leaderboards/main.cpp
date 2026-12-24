#include <cstdlib>
#include <string_view>
#include "opensteamworks.hpp"
#include <iostream>
#include <cstdio>

static const char* safeText(const char* text) { return text ? text : ""; }

int main() try {
    opensteamworks::Session session;
    const auto lookup = osw_ISteamUserStats_FindLeaderboard("Quickest Win");
    const auto board = osw_WaitForLeaderboard(lookup, 10000);
    if (board == 0) {
        printf("Lookup failed: %s\n", safeText(osw_Error()));
    }
    if (board != 0) {
        printf("Entries: %d\n", (int)osw_ISteamUserStats_GetLeaderboardEntryCount(board));
        if (std::getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") && std::string_view(std::getenv("OPENSTEAMWORKS_EXAMPLE_APPLY")) == "1") {
            const auto upload = osw_UploadBestScore(board, 1200);
            printf("Global rank: %d\n", (int)osw_WaitForLeaderboardRank(upload, 10000));
        }
    }
} catch (const std::exception& error) {
    std::cerr << error.what() << '\n';
    return 1;
}
