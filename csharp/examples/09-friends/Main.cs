#:project ../../OpenSteamworks.csproj
using OpenSteamworks;

using var session = new Session();
var count = Native.ISteamFriends_GetFriendCount(4);
Console.WriteLine("Friends: " + count);
if (count > 0) {
    var friendId = Native.ISteamFriends_GetFriendByIndex(0, 4);
    Console.WriteLine("First friend: " + System.Runtime.InteropServices.Marshal.PtrToStringUTF8(Native.ISteamFriends_GetFriendPersonaName(friendId)));
}
