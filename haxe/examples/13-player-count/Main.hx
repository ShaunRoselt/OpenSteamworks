class Main {
    static function main() {
        final steam = OpenSteamworks.init();
        try {
            final requestId = steam.raw.ISteamUserStats_GetNumberOfCurrentPlayers();
            trace("Current players: " + steam.raw.WaitForPlayerCount(requestId, 10000));
        } catch (error:Dynamic) {
            steam.close();
            throw error;
        }
        steam.close();
    }
}
