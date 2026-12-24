const steam = @import("opensteamworks");
const std = @import("std");

pub fn main() !void {
    if (steam.Init() != 0) return error.SteamUnavailable;
    defer steam.Shutdown();
    const name = steam.ISteamFriends_GetPersonaName() orelse return error.NoName;
    std.debug.print("{s}\n", .{name});
}
