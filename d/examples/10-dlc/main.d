import opensteamworks.steam;
import std.stdio : writeln;
import std.exception : enforce;
import std.string : fromStringz;

void main() {
    enforce(Steam.Session.Init() == 0, fromStringz(Steam.Session.Error()).idup);
    scope(exit) Steam.Session.Shutdown();
    auto count = Steam.Session.Apps.GetDLCCount();
    writeln("DLC entries: ", count);
    if (count > 0) {
        auto appId = Steam.Session.Apps.GetDLCAppID(0);
        if (appId != 0) {
            writeln("First DLC App ID: ", appId);
            writeln("Installed: ", Steam.Session.Apps.IsDLCInstalled(appId));
        }
    }
}
