import org.opensteamworks.Steam

object Main {
  def main(args: Array[String]): Unit = {
    scala.util.Using.resource(Steam.Session.Init()) { _ =>
      println("Achievements: " + Steam.Session.Achievements.GetCount())
      val state = Steam.Session.Achievements.GetState("ACH_WIN_ONE_GAME")
      println("State of ACH_WIN_ONE_GAME: " + state)
      if (sys.env.get("OPENSTEAMWORKS_EXAMPLE_APPLY").contains("1")) {
        if (state == 0) {
          val unlocked = Steam.Session.Achievements.Unlock("ACH_WIN_ONE_GAME")
          println("Unlock accepted: " + unlocked)
          if (unlocked != 0) {
            val submitted = Steam.Session.Stats.StoreStats()
            println("Store requested: " + submitted)
            if (submitted != 0) {
              println("Store confirmed: " + Steam.Session.Stats.WaitForStored(10000))
            }
          }
        }
      }
    }
  }
}
