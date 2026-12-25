class Main {
    static function main() {
        Steam.Session.Init();
        try {
            trace("Battery: " + Std.string(Steam.Session.Utils.GetCurrentBatteryPower()));
            trace("Big Picture: " + Std.string(Steam.Session.Utils.IsSteamInBigPictureMode()));
        } catch (error:Dynamic) {
            Steam.Session.Shutdown();
            throw error;
        }
        Steam.Session.Shutdown();
    }
}
