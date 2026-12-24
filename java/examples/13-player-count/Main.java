import org.opensteamworks.*;

void main() {
    try (var session = new Client()) {
        var requestId = Steam.API.ISteamUserStats_GetNumberOfCurrentPlayers();
        IO.println("Current players: " + Steam.API.WaitForPlayerCount(requestId, 10000));
    }
}
