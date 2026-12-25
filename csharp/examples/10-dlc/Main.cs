#:project ../../OpenSteamworks.csproj
using OpenSteamworks;

using var session = Steam.Session.Init();
var count = Steam.Session.Apps.GetDLCCount();
Console.WriteLine("DLC entries: " + count);
if (count > 0) {
    var appId = Steam.Session.Apps.GetDLCAppID(0);
    if (appId != 0) {
        Console.WriteLine("First DLC App ID: " + appId);
        Console.WriteLine("Installed: " + Steam.Session.Apps.IsDLCInstalled(appId));
    }
}
