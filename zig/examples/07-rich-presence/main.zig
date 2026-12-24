extern "c" fn getenv(name: [*:0]const u8) ?[*:0]const u8;
const steam = @import("opensteamworks");
const std = @import("std");

pub fn main() !void {
    if (steam.Init() != 0) return error.SteamUnavailable;
    defer steam.Shutdown();
    const player = steam.ISteamUser_GetSteamID();
    const keys = steam.ISteamFriends_GetFriendRichPresenceKeyCount(player);
    std.debug.print("Active keys: {d}\n", .{keys});
    std.debug.print("Status: {s}\n", .{(steam.ISteamFriends_GetFriendRichPresence(player, "status") orelse "")});
    if (std.mem.eql(u8, std.mem.span(getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") orelse ""), "1")) {
        if (keys == 0) {
            const published = steam.ISteamFriends_SetRichPresence("status", "Exploring level 1");
            std.debug.print("Published: {d}\n", .{published});
            if (published != 0) {
                steam.PumpFor(5000);
                std.debug.print("Cleared: {d}\n", .{steam.ISteamFriends_SetRichPresence("status", "")});
            }
        }
    }
}
