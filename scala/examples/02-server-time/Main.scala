import org.opensteamworks.scalaapi.OpenSteamworks._
import org.opensteamworks.Web

object Main {
  def main(args: Array[String]): Unit = {
    println(request(Web.ISteamWebAPIUtil_GetServerInfo_v1))
  }
}
