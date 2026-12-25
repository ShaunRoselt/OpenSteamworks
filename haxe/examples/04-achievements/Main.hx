class Main {
    static function main() {
        Steam.Session.Init();
        try {
            trace("Achievements: " + Std.string(Steam.Session.Achievements.GetCount()));
            final state = Steam.Session.Achievements.GetState("ACH_WIN_ONE_GAME");
            trace("State of ACH_WIN_ONE_GAME: " + Std.string(state));
            if (js.Syntax.code("process.env.OPENSTEAMWORKS_EXAMPLE_APPLY") == "1") {
                if (state == 0) {
                    final unlocked = Steam.Session.Achievements.Unlock("ACH_WIN_ONE_GAME");
                    trace("Unlock accepted: " + Std.string(unlocked));
                    if (unlocked != 0) {
                        final submitted = Steam.Session.Stats.StoreStats();
                        trace("Store requested: " + Std.string(submitted));
                        if (submitted != 0) {
                            trace("Store confirmed: " + Std.string(Steam.Session.Stats.WaitForStored(10000)));
                        }
                    }
                }
            }
        } catch (error:Dynamic) {
            Steam.Session.Shutdown();
            throw error;
        }
        Steam.Session.Shutdown();
    }
}
