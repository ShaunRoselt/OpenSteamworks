import org.opensteamworks.protocol.SteamProtocol;

void main() throws Exception {
    try (var client = new SteamProtocol()) {
        IO.println(client.request("{\"method\":\"info\"}"));
        if ("1".equals(System.getenv("OPENSTEAMWORKS_PROTOCOL_LIVE"))) {
            IO.println(client.request("{\"method\":\"connect\",\"mode\":\"anonymous\"}"));
            IO.println(client.request("{\"method\":\"app\",\"appId\":480}"));
        }
    }
}
