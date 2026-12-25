import opensteamworks.steam;
import std.stdio : writeln;
import std.exception : enforce;
import std.string : fromStringz;

void main() {
    enforce(Steam.Session.Init() == 0, fromStringz(Steam.Session.Error()).idup);
    scope(exit) Steam.Session.Shutdown();
    auto count = Steam.Session.Workshop.GetNumSubscribedItems(0);
    writeln("Subscriptions: ", count);
    if (count > 0) {
        auto item = Steam.Session.Workshop.FirstSubscribedItem();
        if (item != 0) {
            writeln("Published file ID: ", item);
            writeln("State flags: ", Steam.Session.Workshop.GetItemState(item));
        }
    }
}
