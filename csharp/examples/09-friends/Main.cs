#:project ../../OpenSteamworks.csproj
using OpenSteamworks;

using var session = Steam.Session.Init();
var count = Steam.Session.Friends.GetFriendCount(4);
Console.WriteLine("Friends: " + count);
if (count > 0) {
    var friendId = Steam.Session.Friends.GetFriendByIndex(0, 4);
    Console.WriteLine("First friend: " + Steam.Session.Friends.GetFriendPersonaName(friendId));
}
