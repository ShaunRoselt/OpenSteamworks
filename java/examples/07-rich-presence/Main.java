import org.opensteamworks.*;

void main() {
    try (var session = new Client()) {
        var player = Steam.API.ISteamUser_GetSteamID();
        var keys = Steam.API.ISteamFriends_GetFriendRichPresenceKeyCount(player);
        IO.println("Active keys: " + keys);
        IO.println("Status: " + Steam.API.ISteamFriends_GetFriendRichPresence(player, "status"));
        if ("1".equals(System.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY"))) {
            if (keys == 0) {
                var published = Steam.API.ISteamFriends_SetRichPresence("status", "Exploring level 1");
                IO.println("Published: " + published);
                if (published != 0) {
                    Steam.API.PumpFor(5000);
                    IO.println("Cleared: " + Steam.API.ISteamFriends_SetRichPresence("status", ""));
                }
            }
        }
    }
}
