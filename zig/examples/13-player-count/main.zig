const Steam = @import("opensteamworks");
const std = @import("std");

pub fn main() !void {
    if (Steam.Session.Init() != 0) return error.SteamUnavailable;
    defer Steam.Session.Shutdown();
    const request_id = Steam.Session.Stats.GetCurrentPlayers();
    std.debug.print("Current players: {d}\n", .{Steam.Session.Stats.WaitForPlayerCount(request_id, 10000)});
}
