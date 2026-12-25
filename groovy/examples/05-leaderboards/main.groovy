import org.opensteamworks.Steam

Steam.Session.Init().withCloseable {
    def lookup = Steam.Session.Leaderboards.Find("Quickest Win")
    def board = Steam.Session.Leaderboards.WaitForHandle(lookup, 10000)
    if (board == 0) {
        println("Lookup failed: " + Steam.Session.Error())
    }
    if (board != 0) {
        println("Entries: " + Steam.Session.Leaderboards.GetEntryCount(board))
        if (System.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1") {
            def upload = Steam.Session.Leaderboards.UploadBestScore(board, 1200)
            println("Global rank: " + Steam.Session.Leaderboards.WaitForRank(upload, 10000))
        }
    }
}
