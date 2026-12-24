class Main {
    static function main() {
        final steam = OpenSteamworks.init();
        try {
            final player = steam.raw.ISteamUser_GetSteamID();
            final keys = steam.raw.ISteamFriends_GetFriendRichPresenceKeyCount(player);
            trace("Active keys: " + keys);
            trace("Status: " + steam.raw.ISteamFriends_GetFriendRichPresence(player, "status"));
            if (js.Syntax.code("process.env.OPENSTEAMWORKS_EXAMPLE_APPLY") == "1") {
                if (keys == 0) {
                    final published = steam.raw.ISteamFriends_SetRichPresence("status", "Exploring level 1");
                    trace("Published: " + published);
                    if (published != 0) {
                        steam.raw.PumpFor(5000);
                        trace("Cleared: " + steam.raw.ISteamFriends_SetRichPresence("status", ""));
                    }
                }
            }
        } catch (error:Dynamic) {
            steam.close();
            throw error;
        }
        steam.close();
    }
}
