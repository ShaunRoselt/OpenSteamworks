const Steam = @import("opensteamworks");
const std = @import("std");

pub fn main() !void {
    if (Steam.Session.Init() != 0) return error.SteamUnavailable;
    defer Steam.Session.Shutdown();
    std.debug.print("Game language: {s}\n", .{(Steam.Session.Apps.GetCurrentGameLanguage() orelse "")});
    std.debug.print("Steam language: {s}\n", .{(Steam.Session.Utils.GetSteamUILanguage() orelse "")});
}
