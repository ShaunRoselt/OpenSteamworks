import org.opensteamworks.scalaapi.OpenSteamworks._

object Main {
  def main(args: Array[String]): Unit = {
    withSteam { _ =>
      val requestId = native.ISteamUserStats_GetNumberOfCurrentPlayers()
      println("Current players: " + native.WaitForPlayerCount(requestId, 10000))
    }
  }
}
