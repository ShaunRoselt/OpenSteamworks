import org.opensteamworks.scalaapi.OpenSteamworks._
import org.opensteamworks.Web
object ScalaSmoke {
  def main(args: Array[String]): Unit = {
    require(native.Version()==165 && native.SizeOf("SteamNetworkingIdentity")==136)
    if (args.contains("--web")) require(request(Web.ISteamWebAPIUtil_GetServerInfo_v1).contains("servertime"))
    println("Scala OK")
  }
}
