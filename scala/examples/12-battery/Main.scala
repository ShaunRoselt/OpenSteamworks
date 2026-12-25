import org.opensteamworks.Steam

object Main {
  def main(args: Array[String]): Unit = {
    scala.util.Using.resource(Steam.Session.Init()) { _ =>
      println("Battery: " + java.lang.Byte.toUnsignedInt(Steam.Session.Utils.GetCurrentBatteryPower()))
      println("Big Picture: " + Steam.Session.Utils.IsSteamInBigPictureMode())
    }
  }
}
