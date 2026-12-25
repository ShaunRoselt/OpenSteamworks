#include <stdlib.h>
#include <string.h>
#include "../../../cpp/steam.h"
#include <stdio.h>

static const char* safeText(const char* text) { return text ? text : ""; }

int main(void) {
    if (Steam.Session.Init() != 0) {
        puts(Steam.Session.Error());
        return 1;
    }
    uint64_t lookup = Steam.Session.Leaderboards.Find("Quickest Win");
    uint64_t board = Steam.Session.Leaderboards.WaitForHandle(lookup, 10000);
    if (board == 0) {
        printf("Lookup failed: %s\n", safeText(Steam.Session.Error()));
    }
    if (board != 0) {
        printf("Entries: %d\n", (int)Steam.Session.Leaderboards.GetEntryCount(board));
        if (getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") && strcmp(getenv("OPENSTEAMWORKS_EXAMPLE_APPLY"), "1") == 0) {
            uint64_t upload = Steam.Session.Leaderboards.UploadBestScore(board, 1200);
            printf("Global rank: %d\n", (int)Steam.Session.Leaderboards.WaitForRank(upload, 10000));
        }
    }
    Steam.Session.Shutdown();
}
