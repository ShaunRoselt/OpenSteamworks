extern "c" fn getenv(name: [*:0]const u8) ?[*:0]const u8;
const Steam = @import("opensteamworks");
const std = @import("std");

pub fn main() !void {
    if (Steam.Session.Init() != 0) return error.SteamUnavailable;
    defer Steam.Session.Shutdown();
    const player = Steam.Session.User.GetSteamID();
    const keys = Steam.Session.Friends.GetFriendRichPresenceKeyCount(player);
    std.debug.print("Active keys: {d}\n", .{keys});
    std.debug.print("Status: {s}\n", .{(Steam.Session.Friends.GetFriendRichPresence(player, "status") orelse "")});
    if (std.mem.eql(u8, std.mem.span(getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") orelse ""), "1")) {
        if (keys == 0) {
            const published = Steam.Session.Friends.SetRichPresence("status", "Exploring level 1");
            std.debug.print("Published: {d}\n", .{published});
            if (published != 0) {
                Steam.Session.PumpFor(5000);
                std.debug.print("Cleared: {d}\n", .{Steam.Session.Friends.SetRichPresence("status", "")});
            }
        }
    }
}
