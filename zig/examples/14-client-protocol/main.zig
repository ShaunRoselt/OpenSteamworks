const std = @import("std");
const Client = @import("protocol").Client;
extern "c" fn getenv(name: [*:0]const u8) ?[*:0]const u8;

pub fn main() !void {
    const client = Client.open() orelse return error.NoWorker;
    defer client.close();
    std.debug.print("{s}\n", .{client.request("{\"method\":\"catalog\",\"service\":\"PublishedFile\"}")});
    std.debug.print("{s}\n", .{client.request("{\"method\":\"describe\",\"operation\":\"PublishedFile.Vote\"}")});
    std.debug.print("{s}\n", .{client.request("{\"method\":\"catalog\",\"service\":\"GameServerClient\"}")});
    if (std.mem.eql(u8, std.mem.span(getenv("OPENSTEAMWORKS_PROTOCOL_LIVE") orelse ""), "1")) {
        std.debug.print("{s}\n", .{client.request("{\"method\":\"connect\",\"mode\":\"anonymous\"}")});
        std.debug.print("{s}\n", .{client.request("{\"method\":\"app\",\"appId\":480}")});
    }
}
