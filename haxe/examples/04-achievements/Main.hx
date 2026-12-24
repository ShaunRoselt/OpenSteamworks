class Main {
    static function main() {
        final steam = OpenSteamworks.init();
        try {
            trace("Achievements: " + steam.raw.ISteamUserStats_GetNumAchievements());
            final state = steam.raw.AchievementState("ACH_FIRST_WIN");
            trace("State of ACH_FIRST_WIN: " + state);
            if (js.Syntax.code("process.env.OPENSTEAMWORKS_EXAMPLE_APPLY") == "1") {
                if (state == 0) {
                    final unlocked = steam.raw.ISteamUserStats_SetAchievement("ACH_FIRST_WIN");
                    trace("Unlock accepted: " + unlocked);
                    if (unlocked != 0) {
                        final submitted = steam.raw.ISteamUserStats_StoreStats();
                        trace("Store requested: " + submitted);
                        if (submitted != 0) {
                            trace("Store confirmed: " + steam.raw.WaitForStatsStored(10000));
                        }
                    }
                }
            }
        } catch (error:Dynamic) {
            steam.close();
            throw error;
        }
        steam.close();
    }
}
