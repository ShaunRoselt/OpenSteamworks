class Main {
    static function main() {
        Steam.Session.Init();
        try {
            trace("Game language: " + Std.string(Steam.Session.Apps.GetCurrentGameLanguage()));
            trace("Steam language: " + Std.string(Steam.Session.Utils.GetSteamUILanguage()));
        } catch (error:Dynamic) {
            Steam.Session.Shutdown();
            throw error;
        }
        Steam.Session.Shutdown();
    }
}
