import org.opensteamworks.Steam;

void main() throws Exception {
    try (var client = Steam.Protocol.Open()) {
        IO.println(Steam.Protocol.Request(client, "{\"method\":\"Steam.Protocol.Catalog\",\"service\":\"PublishedFile\"}"));
        IO.println(Steam.Protocol.Request(client, "{\"method\":\"Steam.Protocol.Describe\",\"operation\":\"PublishedFile.Vote\"}"));
        IO.println(Steam.Protocol.Request(client, "{\"method\":\"Steam.Protocol.Catalog\",\"service\":\"GameServerClient\"}"));
        if ("1".equals(System.getenv("OPENSTEAMWORKS_PROTOCOL_LIVE"))) {
            IO.println(Steam.Protocol.Request(client, "{\"method\":\"Steam.Protocol.Connect\",\"mode\":\"anonymous\"}"));
            IO.println(Steam.Protocol.Request(client, "{\"method\":\"Steam.Protocol.App\",\"appId\":480}"));
        }
    }
}
