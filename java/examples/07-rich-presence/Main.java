import org.opensteamworks.Steam;

void main() {
    try (var session = Steam.Session.Init()) {
        var player = Steam.Session.User.GetSteamID();
        var keys = Steam.Session.Friends.GetFriendRichPresenceKeyCount(player);
        IO.println("Active keys: " + keys);
        IO.println("Status: " + Steam.Session.Friends.GetFriendRichPresence(player, "status"));
        if ("1".equals(System.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY"))) {
            if (keys == 0) {
                var published = Steam.Session.Friends.SetRichPresence("status", "Exploring level 1");
                IO.println("Published: " + published);
                if (published != 0) {
                    Steam.Session.PumpFor(5000);
                    IO.println("Cleared: " + Steam.Session.Friends.SetRichPresence("status", ""));
                }
            }
        }
    }
}
