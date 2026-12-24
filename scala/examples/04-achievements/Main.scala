import org.opensteamworks.scalaapi.OpenSteamworks._

object Main {
  def main(args: Array[String]): Unit = {
    withSteam { _ =>
      println("Achievements: " + native.ISteamUserStats_GetNumAchievements())
      val state = native.AchievementState("ACH_FIRST_WIN")
      println("State of ACH_FIRST_WIN: " + state)
      if (sys.env.get("OPENSTEAMWORKS_EXAMPLE_APPLY").contains("1")) {
        if (state == 0) {
          val unlocked = native.ISteamUserStats_SetAchievement("ACH_FIRST_WIN")
          println("Unlock accepted: " + unlocked)
          if (unlocked != 0) {
            val submitted = native.ISteamUserStats_StoreStats()
            println("Store requested: " + submitted)
            if (submitted != 0) {
              println("Store confirmed: " + native.WaitForStatsStored(10000))
            }
          }
        }
      }
    }
  }
}
