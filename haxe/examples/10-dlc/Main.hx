class Main {
    static function main() {
        final steam = OpenSteamworks.init();
        try {
            final count = steam.raw.ISteamApps_GetDLCCount();
            trace("DLC entries: " + count);
            if (count > 0) {
                final appId = steam.raw.DlcAppIdAt(0);
                if (appId != 0) {
                    trace("First DLC App ID: " + appId);
                    trace("Installed: " + steam.raw.ISteamApps_BIsDlcInstalled(appId));
                }
            }
        } catch (error:Dynamic) {
            steam.close();
            throw error;
        }
        steam.close();
    }
}
