import org.opensteamworks.*;

void main() {
    try (var session = new Client()) {
        var lookup = Steam.API.ISteamUserStats_FindLeaderboard("Quickest Win");
        var board = Steam.API.WaitForLeaderboard(lookup, 10000);
        if (board == 0) {
            IO.println("Lookup failed: " + Steam.API.Error());
        }
        if (board != 0) {
            IO.println("Entries: " + Steam.API.ISteamUserStats_GetLeaderboardEntryCount(board));
            if ("1".equals(System.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY"))) {
                var upload = Steam.API.UploadBestScore(board, 1200);
                IO.println("Global rank: " + Steam.API.WaitForLeaderboardRank(upload, 10000));
            }
        }
    }
}
