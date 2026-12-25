import std.process : environment;
import opensteamworks.steam;
import std.stdio : writeln;
import std.exception : enforce;
import std.string : fromStringz;

void main() {
    enforce(Steam.Session.Init() == 0, fromStringz(Steam.Session.Error()).idup);
    scope(exit) Steam.Session.Shutdown();
    auto player = Steam.Session.User.GetSteamID();
    auto keys = Steam.Session.Friends.GetFriendRichPresenceKeyCount(player);
    writeln("Active keys: ", keys);
    writeln("Status: ", fromStringz(Steam.Session.Friends.GetFriendRichPresence(player, "status")));
    if (environment.get("OPENSTEAMWORKS_EXAMPLE_APPLY", "") == "1") {
        if (keys == 0) {
            auto published = Steam.Session.Friends.SetRichPresence("status", "Exploring level 1");
            writeln("Published: ", published);
            if (published != 0) {
                Steam.Session.PumpFor(5000);
                writeln("Cleared: ", Steam.Session.Friends.SetRichPresence("status", ""));
            }
        }
    }
}
