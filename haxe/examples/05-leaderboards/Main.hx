class Main {
    static function main() {
        final steam = OpenSteamworks.init();
        try {
            final lookup = steam.raw.ISteamUserStats_FindLeaderboard("Quickest Win");
            final board = steam.raw.WaitForLeaderboard(lookup, 10000);
            if (board == 0) {
                trace("Lookup failed: " + steam.raw.Error());
            }
            if (board != 0) {
                trace("Entries: " + steam.raw.ISteamUserStats_GetLeaderboardEntryCount(board));
                if (js.Syntax.code("process.env.OPENSTEAMWORKS_EXAMPLE_APPLY") == "1") {
                    final upload = steam.raw.UploadBestScore(board, 1200);
                    trace("Global rank: " + steam.raw.WaitForLeaderboardRank(upload, 10000));
                }
            }
        } catch (error:Dynamic) {
            steam.close();
            throw error;
        }
        steam.close();
    }
}
