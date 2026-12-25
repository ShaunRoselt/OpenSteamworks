const Steam = @import("opensteamworks");
const std = @import("std");

pub fn main() !void {
    if (Steam.Session.Init() != 0) return error.SteamUnavailable;
    defer Steam.Session.Shutdown();
    const count = Steam.Session.Workshop.GetNumSubscribedItems(0);
    std.debug.print("Subscriptions: {d}\n", .{count});
    if (count > 0) {
        const item = Steam.Session.Workshop.FirstSubscribedItem();
        if (item != 0) {
            std.debug.print("Published file ID: {d}\n", .{item});
            std.debug.print("State flags: {d}\n", .{Steam.Session.Workshop.GetItemState(item)});
        }
    }
}
