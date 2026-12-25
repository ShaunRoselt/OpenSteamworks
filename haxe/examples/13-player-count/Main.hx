class Main {
    static function main() {
        Steam.Session.Init();
        try {
            final requestId = Steam.Session.Stats.GetCurrentPlayers();
            trace("Current players: " + Std.string(Steam.Session.Stats.WaitForPlayerCount(requestId, 10000)));
        } catch (error:Dynamic) {
            Steam.Session.Shutdown();
            throw error;
        }
        Steam.Session.Shutdown();
    }
}
