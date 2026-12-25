import org.opensteamworks.SteamProtocol;

void main() throws Exception {
    try (var client = new SteamProtocol()) {
        IO.println(client.request("{\"method\":\"catalog\",\"service\":\"PublishedFile\"}"));
        IO.println(client.request("{\"method\":\"describe\",\"operation\":\"PublishedFile.Vote\"}"));
        IO.println(client.request("{\"method\":\"catalog\",\"service\":\"GameServerClient\"}"));
        if ("1".equals(System.getenv("OPENSTEAMWORKS_PROTOCOL_LIVE"))) {
            IO.println(client.request("{\"method\":\"connect\",\"mode\":\"anonymous\"}"));
            IO.println(client.request("{\"method\":\"app\",\"appId\":480}"));
        }
    }
}
