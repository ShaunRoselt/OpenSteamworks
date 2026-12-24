local steam = require("opensteamworks")
steam.withSession(function(api)
    local player = api.ISteamUser_GetSteamID()
    local keys = api.ISteamFriends_GetFriendRichPresenceKeyCount(player)
    print("Active keys:", keys)
    print("Status:", steam.text(api.ISteamFriends_GetFriendRichPresence(player, "status")))
    if os.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1" then
        if keys == 0 then
            local published = api.ISteamFriends_SetRichPresence("status", "Exploring level 1")
            print("Published:", published)
            if published ~= 0 then
                api.PumpFor(5000)
                print("Cleared:", api.ISteamFriends_SetRichPresence("status", ""))
            end
        end
    end
end)
