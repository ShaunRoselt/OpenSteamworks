import org.opensteamworks.Steam;

void main() {
    try (var session = Steam.Session.Init()) {
        var lookup = Steam.Session.Leaderboards.Find("Quickest Win");
        var board = Steam.Session.Leaderboards.WaitForHandle(lookup, 10000);
        if (board == 0) {
            IO.println("Lookup failed: " + Steam.Session.Error());
        }
        if (board != 0) {
            IO.println("Entries: " + Steam.Session.Leaderboards.GetEntryCount(board));
            if ("1".equals(System.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY"))) {
                var upload = Steam.Session.Leaderboards.UploadBestScore(board, 1200);
                IO.println("Global rank: " + Steam.Session.Leaderboards.WaitForRank(upload, 10000));
            }
        }
    }
}
