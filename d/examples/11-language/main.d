import opensteamworks.steam;
import std.stdio : writeln;
import std.exception : enforce;
import std.string : fromStringz;

void main() {
    enforce(Steam.Session.Init() == 0, fromStringz(Steam.Session.Error()).idup);
    scope(exit) Steam.Session.Shutdown();
    writeln("Game language: ", fromStringz(Steam.Session.Apps.GetCurrentGameLanguage()));
    writeln("Steam language: ", fromStringz(Steam.Session.Utils.GetSteamUILanguage()));
}
