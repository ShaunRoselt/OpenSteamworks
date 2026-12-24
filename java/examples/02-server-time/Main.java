import org.opensteamworks.*;

void main() {
    var info = Client.request(Web.ISteamWebAPIUtil_GetServerInfo_v1, Map.of(), "", false);
    IO.println(info);
}
