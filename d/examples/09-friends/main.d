import opensteamworks.native;
import std.stdio : writeln;
import std.exception : enforce;
import std.string : fromStringz;

void main() {
    enforce(Init() == 0, fromStringz(opensteamworks.native.Error()).idup);
    scope(exit) Shutdown();
    auto count = opensteamworks.native.ISteamFriends_GetFriendCount(4);
    writeln("Friends: ", count);
    if (count > 0) {
        auto friendId = opensteamworks.native.ISteamFriends_GetFriendByIndex(0, 4);
        writeln("First friend: ", fromStringz(opensteamworks.native.ISteamFriends_GetFriendPersonaName(friendId)));
    }
}
