class Main {
    static function main() {
        final steam = OpenSteamworks.init();
        try {
            trace("Battery: " + steam.raw.ISteamUtils_GetCurrentBatteryPower());
            trace("Big Picture: " + steam.raw.ISteamUtils_IsSteamInBigPictureMode());
        } catch (error:Dynamic) {
            steam.close();
            throw error;
        }
        steam.close();
    }
}
