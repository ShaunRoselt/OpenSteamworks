import org.opensteamworks.Steam

object Main {
  def main(args: Array[String]): Unit = {
    scala.util.Using.resource(Steam.Session.Init()) { _ =>
      val player = Steam.Session.User.GetSteamID()
      val keys = Steam.Session.Friends.GetFriendRichPresenceKeyCount(player)
      println("Active keys: " + keys)
      println("Status: " + Steam.Session.Friends.GetFriendRichPresence(player, "status"))
      if (sys.env.get("OPENSTEAMWORKS_EXAMPLE_APPLY").contains("1")) {
        if (keys == 0) {
          val published = Steam.Session.Friends.SetRichPresence("status", "Exploring level 1")
          println("Published: " + published)
          if (published != 0) {
            Steam.Session.PumpFor(5000)
            println("Cleared: " + Steam.Session.Friends.SetRichPresence("status", ""))
          }
        }
      }
    }
  }
}
