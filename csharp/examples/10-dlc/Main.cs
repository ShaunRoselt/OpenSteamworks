#:project ../../OpenSteamworks.csproj
using OpenSteamworks;

using var session = new Session();
var count = Native.ISteamApps_GetDLCCount();
Console.WriteLine("DLC entries: " + count);
if (count > 0) {
    var appId = Native.DlcAppIdAt(0);
    if (appId != 0) {
        Console.WriteLine("First DLC App ID: " + appId);
        Console.WriteLine("Installed: " + Native.ISteamApps_BIsDlcInstalled(appId));
    }
}
