extern "c" fn getenv(name: [*:0]const u8) ?[*:0]const u8;
const steam = @import("opensteamworks");
const std = @import("std");

pub fn main() !void {
    if (steam.Init() != 0) return error.SteamUnavailable;
    defer steam.Shutdown();
    const lookup = steam.ISteamUserStats_FindLeaderboard("Quickest Win");
    const board = steam.WaitForLeaderboard(lookup, 10000);
    if (board == 0) {
        std.debug.print("Lookup failed: {s}\n", .{(steam.Error() orelse "")});
    }
    if (board != 0) {
        std.debug.print("Entries: {d}\n", .{steam.ISteamUserStats_GetLeaderboardEntryCount(board)});
        if (std.mem.eql(u8, std.mem.span(getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") orelse ""), "1")) {
            const upload = steam.UploadBestScore(board, 1200);
            std.debug.print("Global rank: {d}\n", .{steam.WaitForLeaderboardRank(upload, 10000)});
        }
    }
}
