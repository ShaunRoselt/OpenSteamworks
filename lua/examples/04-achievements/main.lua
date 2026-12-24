local steam = require("opensteamworks")
steam.withSession(function(api)
    print("Achievements:", api.ISteamUserStats_GetNumAchievements())
    local state = api.AchievementState("ACH_WIN_ONE_GAME")
    print("State of ACH_WIN_ONE_GAME:", state)
    if os.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1" then
        if state == 0 then
            local unlocked = api.ISteamUserStats_SetAchievement("ACH_WIN_ONE_GAME")
            print("Unlock accepted:", unlocked)
            if unlocked ~= 0 then
                local submitted = api.ISteamUserStats_StoreStats()
                print("Store requested:", submitted)
                if submitted ~= 0 then
                    print("Store confirmed:", api.WaitForStatsStored(10000))
                end
            end
        end
    end
end)
