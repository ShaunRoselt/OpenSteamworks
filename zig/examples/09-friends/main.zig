const steam = @import("opensteamworks");
const std = @import("std");

pub fn main() !void {
    if (steam.Init() != 0) return error.SteamUnavailable;
    defer steam.Shutdown();
    const count = steam.ISteamFriends_GetFriendCount(4);
    std.debug.print("Friends: {d}\n", .{count});
    if (count > 0) {
        const friend_id = steam.ISteamFriends_GetFriendByIndex(0, 4);
        std.debug.print("First friend: {s}\n", .{(steam.ISteamFriends_GetFriendPersonaName(friend_id) orelse "")});
    }
}
