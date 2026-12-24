import org.opensteamworks.groovy.OpenSteamworks as Steam
import org.opensteamworks.Web

println Steam.request(Web.ISteamWebAPIUtil_GetServerInfo_v1)
