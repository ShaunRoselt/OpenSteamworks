const Steam = @import("opensteamworks");
const std = @import("std");

pub fn main() !void {
    if (Steam.Session.Init() != 0) return error.SteamUnavailable;
    defer Steam.Session.Shutdown();
    const name = Steam.Session.Friends.GetPersonaName() orelse return error.NoName;
    std.debug.print("{s}\n", .{name});
}
