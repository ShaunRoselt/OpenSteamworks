#:project ../../OpenSteamworks.csproj
using OpenSteamworks;

using var session = Steam.Session.Init();
var count = Steam.Session.Workshop.GetNumSubscribedItems(0);
Console.WriteLine("Subscriptions: " + count);
if (count > 0) {
    var item = Steam.Session.Workshop.FirstSubscribedItem();
    if (item != 0) {
        Console.WriteLine("Published file ID: " + item);
        Console.WriteLine("State flags: " + Steam.Session.Workshop.GetItemState(item));
    }
}
