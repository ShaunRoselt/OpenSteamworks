import OpenSteamworks as Steam

Steam.Session.With() do
    println("Achievements: ", Steam.Session.Achievements.GetCount())
    state = Steam.Session.Achievements.GetState("ACH_WIN_ONE_GAME")
    println("State of ACH_WIN_ONE_GAME: ", state)
    if get(ENV, "OPENSTEAMWORKS_EXAMPLE_APPLY", "") == "1"
        if state == 0
            unlocked = Steam.Session.Achievements.Unlock("ACH_WIN_ONE_GAME")
            println("Unlock accepted: ", unlocked)
            if unlocked != 0
                submitted = Steam.Session.Stats.StoreStats()
                println("Store requested: ", submitted)
                if submitted != 0
                    println("Store confirmed: ", Steam.Session.Stats.WaitForStored(10000))
                end
            end
        end
    end
end
