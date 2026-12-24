import opensteamworks.native;
import std.stdio : writeln;
import std.exception : enforce;
import std.string : fromStringz;

void main() {
    enforce(Init() == 0, fromStringz(opensteamworks.native.Error()).idup);
    scope(exit) Shutdown();
    auto requestId = opensteamworks.native.ISteamUserStats_GetNumberOfCurrentPlayers();
    writeln("Current players: ", opensteamworks.native.WaitForPlayerCount(requestId, 10000));
}
