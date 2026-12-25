const Steam = @import("opensteamworks");
const std = @import("std");

pub fn main() !void {
    const req = Steam.Web.Create(0, "") orelse return error.InvalidRequest;
    defer Steam.Web.Free(req);
    if (Steam.Web.Utils.GetServerInfo(req) != 200) return error.WebRequest;
    const data: [*]const u8 = @ptrCast(Steam.Web.Data(req) orelse return error.EmptyReply);
    std.debug.print("{s}\n", .{data[0..Steam.Web.Size(req)]});
}
