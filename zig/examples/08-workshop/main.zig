const steam = @import("opensteamworks");
const std = @import("std");

pub fn main() !void {
    if (steam.Init() != 0) return error.SteamUnavailable;
    defer steam.Shutdown();
    const count = steam.ISteamUGC_GetNumSubscribedItems(0);
    std.debug.print("Subscriptions: {d}\n", .{count});
    if (count > 0) {
        const item = steam.FirstSubscribedItem();
        if (item != 0) {
            std.debug.print("Published file ID: {d}\n", .{item});
            std.debug.print("State flags: {d}\n", .{steam.ISteamUGC_GetItemState(item)});
        }
    }
}
