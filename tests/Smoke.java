import org.opensteamworks.*;
import java.util.Map;
class Smoke {
    public static void main(String[] args) {
        if(Steam.API.Version()!=165||Steam.API.SizeOf("SteamNetworkingIdentity")!=136) throw new AssertionError();
        if(args.length>0) System.out.println(Client.request(Web.ISteamWebAPIUtil_GetServerInfo_v1,Map.of(),"",false));
        System.out.println("Java OK");
    }
}
