import opensteamworks.protocol;
import std.process : environment;
import std.stdio : writeln;

void main() {
    auto client = Steam.Protocol.Open();
    if (!client) throw new Exception("Cannot start worker");
    scope(exit) Steam.Protocol.Close(client);
    writeln(Steam.Protocol.Request(client, `{"method":"Steam.Protocol.Catalog","service":"PublishedFile"}`));
    writeln(Steam.Protocol.Request(client, `{"method":"Steam.Protocol.Describe","operation":"PublishedFile.Vote"}`));
    writeln(Steam.Protocol.Request(client, `{"method":"Steam.Protocol.Catalog","service":"GameServerClient"}`));
    if (environment.get("OPENSTEAMWORKS_PROTOCOL_LIVE") == "1") {
        writeln(Steam.Protocol.Request(client, `{"method":"Steam.Protocol.Connect","mode":"anonymous"}`));
        writeln(Steam.Protocol.Request(client, `{"method":"Steam.Protocol.App","appId":480}`));
    }
}
