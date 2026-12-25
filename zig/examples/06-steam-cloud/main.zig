extern "c" fn getenv(name: [*:0]const u8) ?[*:0]const u8;
const Steam = @import("opensteamworks");
const std = @import("std");

pub fn main() !void {
    if (Steam.Session.Init() != 0) return error.SteamUnavailable;
    defer Steam.Session.Shutdown();
    std.debug.print("Enabled for account: {d}\n", .{Steam.Session.Cloud.IsCloudEnabledForAccount()});
    std.debug.print("Enabled for game: {d}\n", .{Steam.Session.Cloud.IsCloudEnabledForApp()});
    std.debug.print("Files: {d}\n", .{Steam.Session.Cloud.GetFileCount()});
    if (std.mem.eql(u8, std.mem.span(getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") orelse ""), "1")) {
        std.debug.print("New save created: {d}\n", .{Steam.Session.Cloud.WriteNewText("opensteamworks-lesson.txt", "level=3")});
    }
    const exists = Steam.Session.Cloud.FileExists("opensteamworks-lesson.txt");
    std.debug.print("Example save exists: {d}\n", .{exists});
    if (exists != 0) {
        std.debug.print("Save: {s}\n", .{(Steam.Session.Cloud.ReadText("opensteamworks-lesson.txt") orelse "")});
    }
}
