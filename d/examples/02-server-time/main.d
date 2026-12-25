import opensteamworks.steam;
import std.stdio : writeln;
import std.exception : enforce;

void main() {
    auto request = Steam.Web.Create(0, "");
    enforce(request !is null, "Cannot create request");
    scope(exit) Steam.Web.Free(request);
    enforce(Steam.Web.Utils.GetServerInfo(request) == 200, "Steam request failed");
    writeln((cast(const(char)*) Steam.Web.Data(request))[0 .. Steam.Web.Size(request)]);
}
