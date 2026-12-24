class Main {
    static function main() {
        final steam = OpenSteamworks.init();
        try {
            trace("Game language: " + steam.raw.ISteamApps_GetCurrentGameLanguage());
            trace("Steam language: " + steam.raw.ISteamUtils_GetSteamUILanguage());
        } catch (error:Dynamic) {
            steam.close();
            throw error;
        }
        steam.close();
    }
}
