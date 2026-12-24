import org.opensteamworks.groovy.OpenSteamworks as Steam

Steam.withSteam {
    println("Achievements: " + Steam.nativeApi.ISteamUserStats_GetNumAchievements())
    def state = Steam.nativeApi.AchievementState("ACH_WIN_ONE_GAME")
    println("State of ACH_WIN_ONE_GAME: " + state)
    if (System.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1") {
        if (state == 0) {
            def unlocked = Steam.nativeApi.ISteamUserStats_SetAchievement("ACH_WIN_ONE_GAME")
            println("Unlock accepted: " + unlocked)
            if (unlocked != 0) {
                def submitted = Steam.nativeApi.ISteamUserStats_StoreStats()
                println("Store requested: " + submitted)
                if (submitted != 0) {
                    println("Store confirmed: " + Steam.nativeApi.WaitForStatsStored(10000))
                }
            }
        }
    }
}
