local Steam = require("SteamAPI")
Steam.Session.With(function()
    print("Achievements:", Steam.Session.Achievements.GetCount())
    local state = Steam.Session.Achievements.GetState("ACH_WIN_ONE_GAME")
    print("State of ACH_WIN_ONE_GAME:", state)
    if os.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1" then
        if state == 0 then
            local unlocked = Steam.Session.Achievements.Unlock("ACH_WIN_ONE_GAME")
            print("Unlock accepted:", unlocked)
            if unlocked ~= 0 then
                local submitted = Steam.Session.Stats.StoreStats()
                print("Store requested:", submitted)
                if submitted ~= 0 then
                    print("Store confirmed:", Steam.Session.Stats.WaitForStored(10000))
                end
            end
        end
    end
end)
