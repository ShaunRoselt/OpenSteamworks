import org.opensteamworks.Steam;

void main() {
    try (var session = Steam.Session.Init()) {
        var requestId = Steam.Session.Stats.GetCurrentPlayers();
        IO.println("Current players: " + Steam.Session.Stats.WaitForPlayerCount(requestId, 10000));
    }
}
