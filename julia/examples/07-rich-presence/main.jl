import OpenSteamworks as Steam

Steam.withsteam() do
    player = Steam.ISteamUser_GetSteamID()
    keys = Steam.ISteamFriends_GetFriendRichPresenceKeyCount(player)
    println("Active keys: ", keys)
    println("Status: ", unsafe_string(Steam.ISteamFriends_GetFriendRichPresence(player, "status")))
    if get(ENV, "OPENSTEAMWORKS_EXAMPLE_APPLY", "") == "1"
        if keys == 0
            published = Steam.ISteamFriends_SetRichPresence("status", "Exploring level 1")
            println("Published: ", published)
            if published != 0
                Steam.PumpFor(5000)
                println("Cleared: ", Steam.ISteamFriends_SetRichPresence("status", ""))
            end
        end
    end
end
