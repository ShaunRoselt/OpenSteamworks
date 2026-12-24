#include <stdlib.h>
#include <string.h>
#import "../../OpenSteamworks.h"
#include <stdio.h>

static const char* safeText(const char* text) { return text ? text : ""; }

int main(void) {
    if ([OSWClient start] != 0) {
        puts(osw_Error());
        return 1;
    }
    uint64_t lookup = osw_ISteamUserStats_FindLeaderboard("Quickest Win");
    uint64_t board = osw_WaitForLeaderboard(lookup, 10000);
    if (board == 0) {
        printf("Lookup failed: %s\n", safeText(osw_Error()));
    }
    if (board != 0) {
        printf("Entries: %d\n", (int)osw_ISteamUserStats_GetLeaderboardEntryCount(board));
        if (getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") && strcmp(getenv("OPENSTEAMWORKS_EXAMPLE_APPLY"), "1") == 0) {
            uint64_t upload = osw_UploadBestScore(board, 1200);
            printf("Global rank: %d\n", (int)osw_WaitForLeaderboardRank(upload, 10000));
        }
    }
    [OSWClient shutdown];
}
