class Main {
    static function main() {
        Steam.Session.Init();
        try {
            final player = Steam.Session.User.GetSteamID();
            final keys = Steam.Session.Friends.GetFriendRichPresenceKeyCount(player);
            trace("Active keys: " + Std.string(keys));
            trace("Status: " + Std.string(Steam.Session.Friends.GetFriendRichPresence(player, "status")));
            if (js.Syntax.code("process.env.OPENSTEAMWORKS_EXAMPLE_APPLY") == "1") {
                if (keys == 0) {
                    final published = Steam.Session.Friends.SetRichPresence("status", "Exploring level 1");
                    trace("Published: " + Std.string(published));
                    if (published != 0) {
                        Steam.Session.PumpFor(5000);
                        trace("Cleared: " + Std.string(Steam.Session.Friends.SetRichPresence("status", "")));
                    }
                }
            }
        } catch (error:Dynamic) {
            Steam.Session.Shutdown();
            throw error;
        }
        Steam.Session.Shutdown();
    }
}
