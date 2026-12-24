class Main {
    static function main() {
        final steam = OpenSteamworks.init();
        try {
            trace(steam.raw.ISteamFriends_GetPersonaName());
        } catch (error:Dynamic) {
            steam.close();
            throw error;
        }
        steam.close();
    }
}
