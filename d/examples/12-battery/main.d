import opensteamworks.steam;
import std.stdio : writeln;
import std.exception : enforce;
import std.string : fromStringz;

void main() {
    enforce(Steam.Session.Init() == 0, fromStringz(Steam.Session.Error()).idup);
    scope(exit) Steam.Session.Shutdown();
    writeln("Battery: ", Steam.Session.Utils.GetCurrentBatteryPower());
    writeln("Big Picture: ", Steam.Session.Utils.IsSteamInBigPictureMode());
}
