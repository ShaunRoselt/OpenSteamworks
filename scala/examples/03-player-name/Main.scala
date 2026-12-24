import org.opensteamworks.scalaapi.OpenSteamworks._

object Main {
  def main(args: Array[String]): Unit = {
    withSteam { _ =>
      println(native.ISteamFriends_GetPersonaName())
    }
  }
}
