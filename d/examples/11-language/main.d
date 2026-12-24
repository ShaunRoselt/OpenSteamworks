import opensteamworks.native;
import std.stdio : writeln;
import std.exception : enforce;
import std.string : fromStringz;

void main() {
    enforce(Init() == 0, fromStringz(opensteamworks.native.Error()).idup);
    scope(exit) Shutdown();
    writeln("Game language: ", fromStringz(opensteamworks.native.ISteamApps_GetCurrentGameLanguage()));
    writeln("Steam language: ", fromStringz(opensteamworks.native.ISteamUtils_GetSteamUILanguage()));
}
