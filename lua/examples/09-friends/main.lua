local steam = require("opensteamworks")
steam.withSession(function(api)
    local count = api.ISteamFriends_GetFriendCount(4)
    print("Friends:", count)
    if count > 0 then
        local friendId = api.ISteamFriends_GetFriendByIndex(0, 4)
        print("First friend:", steam.text(api.ISteamFriends_GetFriendPersonaName(friendId)))
    end
end)
