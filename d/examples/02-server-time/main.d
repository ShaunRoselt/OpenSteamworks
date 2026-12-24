import opensteamworks.web;
import std.stdio : writeln;
import std.exception : enforce;

void main() {
    auto request = WebCreate(0, "");
    enforce(request !is null, "Cannot create request");
    scope(exit) WebFree(request);
    enforce(WebSend(request, ISteamWebAPIUtil_GetServerInfo_v1) == 200, "Steam request failed");
    writeln((cast(const(char)*) WebData(request))[0 .. WebSize(request)]);
}
