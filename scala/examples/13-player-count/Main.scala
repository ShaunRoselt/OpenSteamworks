import org.opensteamworks.Steam

object Main {
  def main(args: Array[String]): Unit = {
    scala.util.Using.resource(Steam.Session.Init()) { _ =>
      val requestId = Steam.Session.Stats.GetCurrentPlayers()
      println("Current players: " + Steam.Session.Stats.WaitForPlayerCount(requestId, 10000))
    }
  }
}
