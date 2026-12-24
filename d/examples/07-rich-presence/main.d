import std.process : environment;
import opensteamworks.native;
import std.stdio : writeln;
import std.exception : enforce;
import std.string : fromStringz;

void main() {
    enforce(Init() == 0, fromStringz(opensteamworks.native.Error()).idup);
    scope(exit) Shutdown();
    auto player = opensteamworks.native.ISteamUser_GetSteamID();
    auto keys = opensteamworks.native.ISteamFriends_GetFriendRichPresenceKeyCount(player);
    writeln("Active keys: ", keys);
    writeln("Status: ", fromStringz(opensteamworks.native.ISteamFriends_GetFriendRichPresence(player, "status")));
    if (environment.get("OPENSTEAMWORKS_EXAMPLE_APPLY", "") == "1") {
        if (keys == 0) {
            auto published = opensteamworks.native.ISteamFriends_SetRichPresence("status", "Exploring level 1");
            writeln("Published: ", published);
            if (published != 0) {
                opensteamworks.native.PumpFor(5000);
                writeln("Cleared: ", opensteamworks.native.ISteamFriends_SetRichPresence("status", ""));
            }
        }
    }
}
