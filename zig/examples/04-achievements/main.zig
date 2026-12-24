extern "c" fn getenv(name: [*:0]const u8) ?[*:0]const u8;
const steam = @import("opensteamworks");
const std = @import("std");

pub fn main() !void {
    if (steam.Init() != 0) return error.SteamUnavailable;
    defer steam.Shutdown();
    std.debug.print("Achievements: {d}\n", .{steam.ISteamUserStats_GetNumAchievements()});
    const state = steam.AchievementState("ACH_WIN_ONE_GAME");
    std.debug.print("State of ACH_WIN_ONE_GAME: {d}\n", .{state});
    if (std.mem.eql(u8, std.mem.span(getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") orelse ""), "1")) {
        if (state == 0) {
            const unlocked = steam.ISteamUserStats_SetAchievement("ACH_WIN_ONE_GAME");
            std.debug.print("Unlock accepted: {d}\n", .{unlocked});
            if (unlocked != 0) {
                const submitted = steam.ISteamUserStats_StoreStats();
                std.debug.print("Store requested: {d}\n", .{submitted});
                if (submitted != 0) {
                    std.debug.print("Store confirmed: {d}\n", .{steam.WaitForStatsStored(10000)});
                }
            }
        }
    }
}
