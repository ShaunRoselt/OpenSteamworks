import opensteamworks.steam;
import std.stdio : writeln;
import std.exception : enforce;
import std.string : fromStringz;

void main() {
    enforce(Steam.Session.Init() == 0, fromStringz(Steam.Session.Error()).idup);
    scope(exit) Steam.Session.Shutdown();
    auto requestId = Steam.Session.Stats.GetCurrentPlayers();
    writeln("Current players: ", Steam.Session.Stats.WaitForPlayerCount(requestId, 10000));
}
