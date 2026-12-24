import org.opensteamworks.kotlin.*
import org.opensteamworks.Web

fun main(args: Array<String>) {
    check(native.Version() == 165 && native.SizeOf("SteamNetworkingIdentity") == 136)
    if ("--web" in args) check(request(Web.ISteamWebAPIUtil_GetServerInfo_v1).contains("servertime"))
    println("Kotlin OK")
}
