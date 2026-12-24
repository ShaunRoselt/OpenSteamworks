import opensteamworks.native;
import std.stdio : writeln;
import std.exception : enforce;
import std.string : fromStringz;

void main() {
    enforce(Init() == 0, fromStringz(opensteamworks.native.Error()).idup);
    scope(exit) Shutdown();
    auto count = opensteamworks.native.ISteamApps_GetDLCCount();
    writeln("DLC entries: ", count);
    if (count > 0) {
        auto appId = opensteamworks.native.DlcAppIdAt(0);
        if (appId != 0) {
            writeln("First DLC App ID: ", appId);
            writeln("Installed: ", opensteamworks.native.ISteamApps_BIsDlcInstalled(appId));
        }
    }
}
