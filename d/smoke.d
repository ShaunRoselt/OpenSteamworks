import opensteamworks.native;
import opensteamworks.web;
import std.stdio : writeln;

void main(string[] args) {
    assert(Version() == 165 && SizeOf("SteamNetworkingIdentity") == 136);
    auto request = WebCreate(0, "");
    assert(request !is null);
    scope(exit) WebFree(request);
    if (args.length > 1) {
        auto status = WebSend(request, ISteamWebAPIUtil_GetServerInfo_v1);
        assert(status == 200 && WebSize(request) > 0);
    }
    writeln("D OK");
}
