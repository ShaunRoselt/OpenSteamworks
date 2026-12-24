import org.opensteamworks.scalaapi.OpenSteamworks._

object Main {
  def main(args: Array[String]): Unit = {
    withSteam { _ =>
      val count = native.ISteamApps_GetDLCCount()
      println("DLC entries: " + count)
      if (count > 0) {
        val appId = native.DlcAppIdAt(0)
        if (appId != 0) {
          println("First DLC App ID: " + appId)
          println("Installed: " + native.ISteamApps_BIsDlcInstalled(appId))
        }
      }
    }
  }
}
