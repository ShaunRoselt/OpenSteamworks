import org.opensteamworks.kotlin.native
import org.opensteamworks.kotlin.withSteam

fun main() = withSteam {
    val lookup = native.ISteamUserStats_FindLeaderboard("Quickest Win")
    val board = native.WaitForLeaderboard(lookup, 10000)
    if (board == 0L) {
        println("Lookup failed: " + native.Error())
    }
    if (board != 0L) {
        println("Entries: " + native.ISteamUserStats_GetLeaderboardEntryCount(board))
        if (System.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1") {
            val upload = native.UploadBestScore(board, 1200)
            println("Global rank: " + native.WaitForLeaderboardRank(upload, 10000))
        }
    }
}
