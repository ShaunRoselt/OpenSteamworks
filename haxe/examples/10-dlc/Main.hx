class Main {
    static function main() {
        Steam.Session.Init();
        try {
            final count = Steam.Session.Apps.GetDLCCount();
            trace("DLC entries: " + Std.string(count));
            if (count > 0) {
                final appId = Steam.Session.Apps.GetDLCAppID(0);
                if (appId != 0) {
                    trace("First DLC App ID: " + Std.string(appId));
                    trace("Installed: " + Std.string(Steam.Session.Apps.IsDLCInstalled(appId)));
                }
            }
        } catch (error:Dynamic) {
            Steam.Session.Shutdown();
            throw error;
        }
        Steam.Session.Shutdown();
    }
}
