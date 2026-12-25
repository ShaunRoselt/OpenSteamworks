local Steam = require("SteamAPI")
Steam.Session.With(function()
    local count = Steam.Session.Friends.GetFriendCount(4)
    print("Friends:", count)
    if count > 0 then
        local friendId = Steam.Session.Friends.GetFriendByIndex(0, 4)
        print("First friend:", Steam.Session.Friends.GetFriendPersonaName(friendId))
    end
end)
