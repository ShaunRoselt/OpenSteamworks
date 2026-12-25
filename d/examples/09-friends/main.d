import opensteamworks.steam;
import std.stdio : writeln;
import std.exception : enforce;
import std.string : fromStringz;

void main() {
    enforce(Steam.Session.Init() == 0, fromStringz(Steam.Session.Error()).idup);
    scope(exit) Steam.Session.Shutdown();
    auto count = Steam.Session.Friends.GetFriendCount(4);
    writeln("Friends: ", count);
    if (count > 0) {
        auto friendId = Steam.Session.Friends.GetFriendByIndex(0, 4);
        writeln("First friend: ", fromStringz(Steam.Session.Friends.GetFriendPersonaName(friendId)));
    }
}
