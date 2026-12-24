import org.opensteamworks.groovy.OpenSteamworks as Steam

Steam.withSteam {
    def lookup = Steam.nativeApi.ISteamUserStats_FindLeaderboard("Quickest Win")
    def board = Steam.nativeApi.WaitForLeaderboard(lookup, 10000)
    if (board == 0) {
        println("Lookup failed: " + Steam.nativeApi.Error())
    }
    if (board != 0) {
        println("Entries: " + Steam.nativeApi.ISteamUserStats_GetLeaderboardEntryCount(board))
        if (System.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1") {
            def upload = Steam.nativeApi.UploadBestScore(board, 1200)
            println("Global rank: " + Steam.nativeApi.WaitForLeaderboardRank(upload, 10000))
        }
    }
}
