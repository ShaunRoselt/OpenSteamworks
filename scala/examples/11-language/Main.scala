import org.opensteamworks.scalaapi.OpenSteamworks._

object Main {
  def main(args: Array[String]): Unit = {
    withSteam { _ =>
      println("Game language: " + native.ISteamApps_GetCurrentGameLanguage())
      println("Steam language: " + native.ISteamUtils_GetSteamUILanguage())
    }
  }
}
