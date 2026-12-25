const Steam = @import("opensteamworks");
const std = @import("std");

pub fn main() !void {
    if (Steam.Session.Init() != 0) return error.SteamUnavailable;
    defer Steam.Session.Shutdown();
    const count = Steam.Session.Apps.GetDLCCount();
    std.debug.print("DLC entries: {d}\n", .{count});
    if (count > 0) {
        const app_id = Steam.Session.Apps.GetDLCAppID(0);
        if (app_id != 0) {
            std.debug.print("First DLC App ID: {d}\n", .{app_id});
            std.debug.print("Installed: {d}\n", .{Steam.Session.Apps.IsDLCInstalled(app_id)});
        }
    }
}
