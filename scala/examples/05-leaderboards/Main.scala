import org.opensteamworks.Steam

object Main {
  def main(args: Array[String]): Unit = {
    scala.util.Using.resource(Steam.Session.Init()) { _ =>
      val lookup = Steam.Session.Leaderboards.Find("Quickest Win")
      val board = Steam.Session.Leaderboards.WaitForHandle(lookup, 10000)
      if (board == 0) {
        println("Lookup failed: " + Steam.Session.Error())
      }
      if (board != 0) {
        println("Entries: " + Steam.Session.Leaderboards.GetEntryCount(board))
        if (sys.env.get("OPENSTEAMWORKS_EXAMPLE_APPLY").contains("1")) {
          val upload = Steam.Session.Leaderboards.UploadBestScore(board, 1200)
          println("Global rank: " + Steam.Session.Leaderboards.WaitForRank(upload, 10000))
        }
      }
    }
  }
}
