const std = @import("std");
const Steam = @import("protocol");
extern "c" fn getenv(name: [*:0]const u8) ?[*:0]const u8;

pub fn main() !void {
    const client = Steam.Protocol.Open() orelse return error.NoWorker;
    defer Steam.Protocol.Close(client);
    std.debug.print("{s}\n", .{Steam.Protocol.Request(client, "{\"method\":\"Steam.Protocol.Catalog\",\"service\":\"PublishedFile\"}")});
    std.debug.print("{s}\n", .{Steam.Protocol.Request(client, "{\"method\":\"Steam.Protocol.Describe\",\"operation\":\"PublishedFile.Vote\"}")});
    std.debug.print("{s}\n", .{Steam.Protocol.Request(client, "{\"method\":\"Steam.Protocol.Catalog\",\"service\":\"GameServerClient\"}")});
    if (std.mem.eql(u8, std.mem.span(getenv("OPENSTEAMWORKS_PROTOCOL_LIVE") orelse ""), "1")) {
        std.debug.print("{s}\n", .{Steam.Protocol.Request(client, "{\"method\":\"Steam.Protocol.Connect\",\"mode\":\"anonymous\"}")});
        std.debug.print("{s}\n", .{Steam.Protocol.Request(client, "{\"method\":\"Steam.Protocol.App\",\"appId\":480}")});
    }
}
