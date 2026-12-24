extern "c" fn getenv(name: [*:0]const u8) ?[*:0]const u8;
const steam = @import("opensteamworks");
const std = @import("std");

pub fn main() !void {
    if (steam.Init() != 0) return error.SteamUnavailable;
    defer steam.Shutdown();
    std.debug.print("Enabled for account: {d}\n", .{steam.ISteamRemoteStorage_IsCloudEnabledForAccount()});
    std.debug.print("Enabled for game: {d}\n", .{steam.ISteamRemoteStorage_IsCloudEnabledForApp()});
    std.debug.print("Files: {d}\n", .{steam.ISteamRemoteStorage_GetFileCount()});
    if (std.mem.eql(u8, std.mem.span(getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") orelse ""), "1")) {
        std.debug.print("New save created: {d}\n", .{steam.CloudWriteNewText("opensteamworks-lesson.txt", "level=3")});
    }
    const exists = steam.ISteamRemoteStorage_FileExists("opensteamworks-lesson.txt");
    std.debug.print("Example save exists: {d}\n", .{exists});
    if (exists != 0) {
        std.debug.print("Save: {s}\n", .{(steam.CloudReadText("opensteamworks-lesson.txt") orelse "")});
    }
}
