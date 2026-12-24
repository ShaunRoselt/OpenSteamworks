const steam = @import("opensteamworks");
const std = @import("std");

pub fn main() !void {
    if (steam.Init() != 0) return error.SteamUnavailable;
    defer steam.Shutdown();
    const count = steam.ISteamApps_GetDLCCount();
    std.debug.print("DLC entries: {d}\n", .{count});
    if (count > 0) {
        const app_id = steam.DlcAppIdAt(0);
        if (app_id != 0) {
            std.debug.print("First DLC App ID: {d}\n", .{app_id});
            std.debug.print("Installed: {d}\n", .{steam.ISteamApps_BIsDlcInstalled(app_id)});
        }
    }
}
