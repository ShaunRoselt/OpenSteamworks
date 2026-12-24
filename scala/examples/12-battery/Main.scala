import org.opensteamworks.scalaapi.OpenSteamworks._

object Main {
  def main(args: Array[String]): Unit = {
    withSteam { _ =>
      println("Battery: " + java.lang.Byte.toUnsignedInt(native.ISteamUtils_GetCurrentBatteryPower()))
      println("Big Picture: " + native.ISteamUtils_IsSteamInBigPictureMode())
    }
  }
}
