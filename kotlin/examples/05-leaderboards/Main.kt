import org.opensteamworks.Steam

fun main() = Steam.Session.Init().use {
    val lookup = Steam.Session.Leaderboards.Find("Quickest Win")
    val board = Steam.Session.Leaderboards.WaitForHandle(lookup, 10000)
    if (board == 0L) {
        println("Lookup failed: " + Steam.Session.Error())
    }
    if (board != 0L) {
        println("Entries: " + Steam.Session.Leaderboards.GetEntryCount(board))
        if (System.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1") {
            val upload = Steam.Session.Leaderboards.UploadBestScore(board, 1200)
            println("Global rank: " + Steam.Session.Leaderboards.WaitForRank(upload, 10000))
        }
    }
}
