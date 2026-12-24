const steam = @import("opensteamworks");
const std = @import("std");

pub fn main() !void {
    std.debug.print("{d}\n", .{steam.Version()});
}
