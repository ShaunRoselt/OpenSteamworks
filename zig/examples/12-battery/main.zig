const steam = @import("opensteamworks");
const std = @import("std");

pub fn main() !void {
    if (steam.Init() != 0) return error.SteamUnavailable;
    defer steam.Shutdown();
    std.debug.print("Battery: {d}\n", .{steam.ISteamUtils_GetCurrentBatteryPower()});
    std.debug.print("Big Picture: {d}\n", .{steam.ISteamUtils_IsSteamInBigPictureMode()});
}
