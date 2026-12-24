import opensteamworks.native;
import std.stdio : writeln;
import std.exception : enforce;
import std.string : fromStringz;

void main() {
    enforce(Init() == 0, fromStringz(opensteamworks.native.Error()).idup);
    scope(exit) Shutdown();
    writeln("Battery: ", opensteamworks.native.ISteamUtils_GetCurrentBatteryPower());
    writeln("Big Picture: ", opensteamworks.native.ISteamUtils_IsSteamInBigPictureMode());
}
