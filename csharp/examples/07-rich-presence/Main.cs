#:project ../../OpenSteamworks.csproj
using OpenSteamworks;

using var session = Steam.Session.Init();
var player = Steam.Session.User.GetSteamID();
var keys = Steam.Session.Friends.GetFriendRichPresenceKeyCount(player);
Console.WriteLine("Active keys: " + keys);
Console.WriteLine("Status: " + Steam.Session.Friends.GetFriendRichPresence(player, "status"));
if (Environment.GetEnvironmentVariable("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1") {
    if (keys == 0) {
        var published = Steam.Session.Friends.SetRichPresence("status", "Exploring level 1");
        Console.WriteLine("Published: " + published);
        if (published != 0) {
            Steam.Session.PumpFor(5000);
            Console.WriteLine("Cleared: " + Steam.Session.Friends.SetRichPresence("status", ""));
        }
    }
}
