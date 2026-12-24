const steam = @import("opensteamworks");
const std = @import("std");

pub fn main() !void {
    if (steam.Init() != 0) return error.SteamUnavailable;
    defer steam.Shutdown();
    const request_id = steam.ISteamUserStats_GetNumberOfCurrentPlayers();
    std.debug.print("Current players: {d}\n", .{steam.WaitForPlayerCount(request_id, 10000)});
}
