import OpenSteamworks as Steam

Steam.withsteam() do
    println("Achievements: ", Steam.ISteamUserStats_GetNumAchievements())
    state = Steam.AchievementState("ACH_FIRST_WIN")
    println("State of ACH_FIRST_WIN: ", state)
    if get(ENV, "OPENSTEAMWORKS_EXAMPLE_APPLY", "") == "1"
        if state == 0
            unlocked = Steam.ISteamUserStats_SetAchievement("ACH_FIRST_WIN")
            println("Unlock accepted: ", unlocked)
            if unlocked != 0
                submitted = Steam.ISteamUserStats_StoreStats()
                println("Store requested: ", submitted)
                if submitted != 0
                    println("Store confirmed: ", Steam.WaitForStatsStored(10000))
                end
            end
        end
    end
end
