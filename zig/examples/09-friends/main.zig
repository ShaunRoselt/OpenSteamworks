const Steam = @import("opensteamworks");
const std = @import("std");

pub fn main() !void {
    if (Steam.Session.Init() != 0) return error.SteamUnavailable;
    defer Steam.Session.Shutdown();
    const count = Steam.Session.Friends.GetFriendCount(4);
    std.debug.print("Friends: {d}\n", .{count});
    if (count > 0) {
        const friend_id = Steam.Session.Friends.GetFriendByIndex(0, 4);
        std.debug.print("First friend: {s}\n", .{(Steam.Session.Friends.GetFriendPersonaName(friend_id) orelse "")});
    }
}
