local Steam = require("SteamAPI")
Steam.Session.With(function()
    local player = Steam.Session.User.GetSteamID()
    local keys = Steam.Session.Friends.GetFriendRichPresenceKeyCount(player)
    print("Active keys:", keys)
    print("Status:", Steam.Session.Friends.GetFriendRichPresence(player, "status"))
    if os.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1" then
        if keys == 0 then
            local published = Steam.Session.Friends.SetRichPresence("status", "Exploring level 1")
            print("Published:", published)
            if published ~= 0 then
                Steam.Session.PumpFor(5000)
                print("Cleared:", Steam.Session.Friends.SetRichPresence("status", ""))
            end
        end
    end
end)
