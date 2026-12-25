import org.opensteamworks.Steam

object Main {
  def main(args: Array[String]): Unit = {
    scala.util.Using.resource(Steam.Session.Init()) { _ =>
      val count = Steam.Session.Apps.GetDLCCount()
      println("DLC entries: " + count)
      if (count > 0) {
        val appId = Steam.Session.Apps.GetDLCAppID(0)
        if (appId != 0) {
          println("First DLC App ID: " + appId)
          println("Installed: " + Steam.Session.Apps.IsDLCInstalled(appId))
        }
      }
    }
  }
}
