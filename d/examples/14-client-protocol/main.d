import opensteamworks.protocol;
import std.process : environment;
import std.stdio : writeln;

void main() {
    auto client = osw_ProtocolOpen();
    if (!client) throw new Exception("Cannot start worker");
    scope(exit) osw_ProtocolClose(client);
    writeln(request(client, `{"method":"catalog","service":"PublishedFile"}`));
    writeln(request(client, `{"method":"describe","operation":"PublishedFile.Vote"}`));
    writeln(request(client, `{"method":"catalog","service":"GameServerClient"}`));
    if (environment.get("OPENSTEAMWORKS_PROTOCOL_LIVE") == "1") {
        writeln(request(client, `{"method":"connect","mode":"anonymous"}`));
        writeln(request(client, `{"method":"app","appId":480}`));
    }
}
