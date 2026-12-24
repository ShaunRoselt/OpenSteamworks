#:project ../../OpenSteamworks.csproj
using OpenSteamworks;

using var session = new Session();
var player = Native.ISteamUser_GetSteamID();
var keys = Native.ISteamFriends_GetFriendRichPresenceKeyCount(player);
Console.WriteLine("Active keys: " + keys);
Console.WriteLine("Status: " + System.Runtime.InteropServices.Marshal.PtrToStringUTF8(Native.ISteamFriends_GetFriendRichPresence(player, "status")));
if (Environment.GetEnvironmentVariable("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1") {
    if (keys == 0) {
        var published = Native.ISteamFriends_SetRichPresence("status", "Exploring level 1");
        Console.WriteLine("Published: " + published);
        if (published != 0) {
            Native.PumpFor(5000);
            Console.WriteLine("Cleared: " + Native.ISteamFriends_SetRichPresence("status", ""));
        }
    }
}
