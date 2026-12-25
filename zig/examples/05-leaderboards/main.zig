extern "c" fn getenv(name: [*:0]const u8) ?[*:0]const u8;
const Steam = @import("opensteamworks");
const std = @import("std");

pub fn main() !void {
    if (Steam.Session.Init() != 0) return error.SteamUnavailable;
    defer Steam.Session.Shutdown();
    const lookup = Steam.Session.Leaderboards.Find("Quickest Win");
    const board = Steam.Session.Leaderboards.WaitForHandle(lookup, 10000);
    if (board == 0) {
        std.debug.print("Lookup failed: {s}\n", .{(Steam.Session.Error() orelse "")});
    }
    if (board != 0) {
        std.debug.print("Entries: {d}\n", .{Steam.Session.Leaderboards.GetEntryCount(board)});
        if (std.mem.eql(u8, std.mem.span(getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") orelse ""), "1")) {
            const upload = Steam.Session.Leaderboards.UploadBestScore(board, 1200);
            std.debug.print("Global rank: {d}\n", .{Steam.Session.Leaderboards.WaitForRank(upload, 10000)});
        }
    }
}
