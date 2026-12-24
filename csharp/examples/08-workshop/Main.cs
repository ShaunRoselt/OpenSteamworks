#:project ../../OpenSteamworks.csproj
using OpenSteamworks;

using var session = new Session();
var count = Native.ISteamUGC_GetNumSubscribedItems(0);
Console.WriteLine("Subscriptions: " + count);
if (count > 0) {
    var item = Native.FirstSubscribedItem();
    if (item != 0) {
        Console.WriteLine("Published file ID: " + item);
        Console.WriteLine("State flags: " + Native.ISteamUGC_GetItemState(item));
    }
}
