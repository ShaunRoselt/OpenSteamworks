import org.opensteamworks.scalaapi.OpenSteamworks._

object Main {
  def main(args: Array[String]): Unit = {
    withSteam { _ =>
      val player = native.ISteamUser_GetSteamID()
      val keys = native.ISteamFriends_GetFriendRichPresenceKeyCount(player)
      println("Active keys: " + keys)
      println("Status: " + native.ISteamFriends_GetFriendRichPresence(player, "status"))
      if (sys.env.get("OPENSTEAMWORKS_EXAMPLE_APPLY").contains("1")) {
        if (keys == 0) {
          val published = native.ISteamFriends_SetRichPresence("status", "Exploring level 1")
          println("Published: " + published)
          if (published != 0) {
            native.PumpFor(5000)
            println("Cleared: " + native.ISteamFriends_SetRichPresence("status", ""))
          }
        }
      }
    }
  }
}
