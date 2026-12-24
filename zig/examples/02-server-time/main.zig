const steam = @import("opensteamworks");
const std = @import("std");

pub fn main() !void {
    const req = steam.WebCreate(0, "") orelse return error.InvalidRequest;
    defer steam.WebFree(req);
    if (steam.WebSend(req, steam.ISteamWebAPIUtil_GetServerInfo_v1) != 200) return error.WebRequest;
    const data: [*]const u8 = @ptrCast(steam.WebData(req) orelse return error.EmptyReply);
    std.debug.print("{s}\n", .{data[0..steam.WebSize(req)]});
}
