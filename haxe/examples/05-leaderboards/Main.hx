class Main {
    static function main() {
        Steam.Session.Init();
        try {
            final lookup = Steam.Session.Leaderboards.Find("Quickest Win");
            final board = Steam.Session.Leaderboards.WaitForHandle(lookup, 10000);
            if (board == 0) {
                trace("Lookup failed: " + Std.string(Steam.Session.Error()));
            }
            if (board != 0) {
                trace("Entries: " + Std.string(Steam.Session.Leaderboards.GetEntryCount(board)));
                if (js.Syntax.code("process.env.OPENSTEAMWORKS_EXAMPLE_APPLY") == "1") {
                    final upload = Steam.Session.Leaderboards.UploadBestScore(board, 1200);
                    trace("Global rank: " + Std.string(Steam.Session.Leaderboards.WaitForRank(upload, 10000)));
                }
            }
        } catch (error:Dynamic) {
            Steam.Session.Shutdown();
            throw error;
        }
        Steam.Session.Shutdown();
    }
}
