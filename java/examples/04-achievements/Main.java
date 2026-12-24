import org.opensteamworks.*;

void main() {
    try (var session = new Client()) {
        IO.println("Achievements: " + Steam.API.ISteamUserStats_GetNumAchievements());
        var state = Steam.API.AchievementState("ACH_WIN_ONE_GAME");
        IO.println("State of ACH_WIN_ONE_GAME: " + state);
        if ("1".equals(System.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY"))) {
            if (state == 0) {
                var unlocked = Steam.API.ISteamUserStats_SetAchievement("ACH_WIN_ONE_GAME");
                IO.println("Unlock accepted: " + unlocked);
                if (unlocked != 0) {
                    var submitted = Steam.API.ISteamUserStats_StoreStats();
                    IO.println("Store requested: " + submitted);
                    if (submitted != 0) {
                        IO.println("Store confirmed: " + Steam.API.WaitForStatsStored(10000));
                    }
                }
            }
        }
    }
}
