import org.opensteamworks.Web
import org.opensteamworks.kotlin.request

fun main() = println(request(Web.ISteamWebAPIUtil_GetServerInfo_v1))
