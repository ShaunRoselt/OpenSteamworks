extern "c" fn getenv(name: [*:0]const u8) ?[*:0]const u8;
const Steam = @import("opensteamworks");
const std = @import("std");

pub fn main() !void {
    if (Steam.Session.Init() != 0) return error.SteamUnavailable;
    defer Steam.Session.Shutdown();
    std.debug.print("Achievements: {d}\n", .{Steam.Session.Achievements.GetCount()});
    const state = Steam.Session.Achievements.GetState("ACH_WIN_ONE_GAME");
    std.debug.print("State of ACH_WIN_ONE_GAME: {d}\n", .{state});
    if (std.mem.eql(u8, std.mem.span(getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") orelse ""), "1")) {
        if (state == 0) {
            const unlocked = Steam.Session.Achievements.Unlock("ACH_WIN_ONE_GAME");
            std.debug.print("Unlock accepted: {d}\n", .{unlocked});
            if (unlocked != 0) {
                const submitted = Steam.Session.Stats.StoreStats();
                std.debug.print("Store requested: {d}\n", .{submitted});
                if (submitted != 0) {
                    std.debug.print("Store confirmed: {d}\n", .{Steam.Session.Stats.WaitForStored(10000)});
                }
            }
        }
    }
}
