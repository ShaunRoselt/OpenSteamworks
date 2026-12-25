import OpenSteamworks as Steam

Steam.Session.With() do
    player = Steam.Session.User.GetSteamID()
    keys = Steam.Session.Friends.GetFriendRichPresenceKeyCount(player)
    println("Active keys: ", keys)
    println("Status: ", Steam.Session.Friends.GetFriendRichPresence(player, "status"))
    if get(ENV, "OPENSTEAMWORKS_EXAMPLE_APPLY", "") == "1"
        if keys == 0
            published = Steam.Session.Friends.SetRichPresence("status", "Exploring level 1")
            println("Published: ", published)
            if published != 0
                Steam.Session.PumpFor(5000)
                println("Cleared: ", Steam.Session.Friends.SetRichPresence("status", ""))
            end
        end
    end
end
