local steam = require("opensteamworks")
steam.withSession(function(api)
    print("Achievements:", api.ISteamUserStats_GetNumAchievements())
    local state = api.AchievementState("ACH_FIRST_WIN")
    print("State of ACH_FIRST_WIN:", state)
    if os.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1" then
        if state == 0 then
            local unlocked = api.ISteamUserStats_SetAchievement("ACH_FIRST_WIN")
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
