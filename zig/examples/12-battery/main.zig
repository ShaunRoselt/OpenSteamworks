const Steam = @import("opensteamworks");
const std = @import("std");

pub fn main() !void {
    if (Steam.Session.Init() != 0) return error.SteamUnavailable;
    defer Steam.Session.Shutdown();
    std.debug.print("Battery: {d}\n", .{Steam.Session.Utils.GetCurrentBatteryPower()});
    std.debug.print("Big Picture: {d}\n", .{Steam.Session.Utils.IsSteamInBigPictureMode()});
}
