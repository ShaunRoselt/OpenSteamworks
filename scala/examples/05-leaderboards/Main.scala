import org.opensteamworks.scalaapi.OpenSteamworks._

object Main {
  def main(args: Array[String]): Unit = {
    withSteam { _ =>
      val lookup = native.ISteamUserStats_FindLeaderboard("Quickest Win")
      val board = native.WaitForLeaderboard(lookup, 10000)
      if (board == 0) {
        println("Lookup failed: " + native.Error())
      }
      if (board != 0) {
        println("Entries: " + native.ISteamUserStats_GetLeaderboardEntryCount(board))
        if (sys.env.get("OPENSTEAMWORKS_EXAMPLE_APPLY").contains("1")) {
          val upload = native.UploadBestScore(board, 1200)
          println("Global rank: " + native.WaitForLeaderboardRank(upload, 10000))
        }
      }
    }
  }
}
