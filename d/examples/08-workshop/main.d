import opensteamworks.native;
import std.stdio : writeln;
import std.exception : enforce;
import std.string : fromStringz;

void main() {
    enforce(Init() == 0, fromStringz(opensteamworks.native.Error()).idup);
    scope(exit) Shutdown();
    auto count = opensteamworks.native.ISteamUGC_GetNumSubscribedItems(0);
    writeln("Subscriptions: ", count);
    if (count > 0) {
        auto item = opensteamworks.native.FirstSubscribedItem();
        if (item != 0) {
            writeln("Published file ID: ", item);
            writeln("State flags: ", opensteamworks.native.ISteamUGC_GetItemState(item));
        }
    }
}
