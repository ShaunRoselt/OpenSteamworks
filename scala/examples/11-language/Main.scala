import org.opensteamworks.Steam

object Main {
  def main(args: Array[String]): Unit = {
    scala.util.Using.resource(Steam.Session.Init()) { _ =>
      println("Game language: " + Steam.Session.Apps.GetCurrentGameLanguage())
      println("Steam language: " + Steam.Session.Utils.GetSteamUILanguage())
    }
  }
}
