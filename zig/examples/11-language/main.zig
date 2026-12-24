const steam = @import("opensteamworks");
const std = @import("std");

pub fn main() !void {
    if (steam.Init() != 0) return error.SteamUnavailable;
    defer steam.Shutdown();
    std.debug.print("Game language: {s}\n", .{(steam.ISteamApps_GetCurrentGameLanguage() orelse "")});
    std.debug.print("Steam language: {s}\n", .{(steam.ISteamUtils_GetSteamUILanguage() orelse "")});
}
