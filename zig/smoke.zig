const api = @import("opensteamworks.zig");
extern "c" fn getenv([*:0]const u8) ?[*:0]const u8;
pub fn main() !void {
    if (api.Version() != 165 or api.SizeOf("SteamNetworkingIdentity") != 136) return error.InvalidABI;
    const req = api.WebCreate(0, "") orelse return error.InvalidRequest;
    defer api.WebFree(req);
    if (getenv("LIVE_WEB") != null) {
        if (api.WebSend(req, api.ISteamWebAPIUtil_GetServerInfo_v1) != 200) return error.HTTP;
        if (api.WebSize(req) == 0) return error.EmptyResponse;
    }
}
