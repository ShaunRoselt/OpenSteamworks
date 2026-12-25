local Steam = require("SteamAPI")

return function(lesson)
    if lesson == "version" then return tostring(Steam.Session.Version()) end
    if lesson == "time" then return Steam.Web.Utils.GetServerInfo() end
    return Steam.Session.With(function()
        local lines = {}
        if lesson == "player" then
            lines[#lines+1] = "Player: " .. tostring(Steam.Session.Friends.GetPersonaName())
        elseif lesson == "achievements" then
            lines[#lines+1] = "Achievements: " .. tostring(Steam.Session.Achievements.GetCount())
            local state = Steam.Session.Achievements.GetState("ACH_WIN_ONE_GAME")
            lines[#lines+1] = "State of ACH_WIN_ONE_GAME: " .. tostring(state)
        elseif lesson == "leaderboards" then
            local lookup = Steam.Session.Leaderboards.Find("Quickest Win")
            local board = Steam.Session.Leaderboards.WaitForHandle(lookup, 10000)
            if board == 0 then
                lines[#lines+1] = "Lookup failed: " .. tostring(Steam.Session.Error())
            end
            if board ~= 0 then
                lines[#lines+1] = "Entries: " .. tostring(Steam.Session.Leaderboards.GetEntryCount(board))
            end
        elseif lesson == "cloud" then
            lines[#lines+1] = "Enabled for account: " .. tostring(Steam.Session.Cloud.IsCloudEnabledForAccount())
            lines[#lines+1] = "Enabled for game: " .. tostring(Steam.Session.Cloud.IsCloudEnabledForApp())
            lines[#lines+1] = "Files: " .. tostring(Steam.Session.Cloud.GetFileCount())
            local exists = Steam.Session.Cloud.FileExists("opensteamworks-lesson.txt")
            lines[#lines+1] = "Example save exists: " .. tostring(exists)
            if exists ~= 0 then
                lines[#lines+1] = "Save: " .. tostring(Steam.Session.Cloud.ReadText("opensteamworks-lesson.txt"))
            end
        elseif lesson == "presence" then
            local player = Steam.Session.User.GetSteamID()
            local keys = Steam.Session.Friends.GetFriendRichPresenceKeyCount(player)
            lines[#lines+1] = "Active keys: " .. tostring(keys)
            lines[#lines+1] = "Status: " .. tostring(Steam.Session.Friends.GetFriendRichPresence(player, "status"))
        elseif lesson == "workshop" then
            local count = Steam.Session.Workshop.GetNumSubscribedItems(0)
            lines[#lines+1] = "Subscriptions: " .. tostring(count)
            if count > 0 then
                local item = Steam.Session.Workshop.FirstSubscribedItem()
                if item ~= 0 then
                    lines[#lines+1] = "Published file ID: " .. tostring(item)
                    lines[#lines+1] = "State flags: " .. tostring(Steam.Session.Workshop.GetItemState(item))
                end
            end
        elseif lesson == "friends" then
            local count = Steam.Session.Friends.GetFriendCount(4)
            lines[#lines+1] = "Friends: " .. tostring(count)
            if count > 0 then
                local friendId = Steam.Session.Friends.GetFriendByIndex(0, 4)
                lines[#lines+1] = "First friend: " .. tostring(Steam.Session.Friends.GetFriendPersonaName(friendId))
            end
        elseif lesson == "dlc" then
            local count = Steam.Session.Apps.GetDLCCount()
            lines[#lines+1] = "DLC entries: " .. tostring(count)
            if count > 0 then
                local appId = Steam.Session.Apps.GetDLCAppID(0)
                if appId ~= 0 then
                    lines[#lines+1] = "First DLC App ID: " .. tostring(appId)
                    lines[#lines+1] = "Installed: " .. tostring(Steam.Session.Apps.IsDLCInstalled(appId))
                end
            end
        elseif lesson == "language" then
            lines[#lines+1] = "Game language: " .. tostring(Steam.Session.Apps.GetCurrentGameLanguage())
            lines[#lines+1] = "Steam language: " .. tostring(Steam.Session.Utils.GetSteamUILanguage())
        elseif lesson == "battery" then
            lines[#lines+1] = "Battery: " .. tostring(Steam.Session.Utils.GetCurrentBatteryPower())
            lines[#lines+1] = "Big Picture: " .. tostring(Steam.Session.Utils.IsSteamInBigPictureMode())
        elseif lesson == "players" then
            local requestId = Steam.Session.Stats.GetCurrentPlayers()
            lines[#lines+1] = "Current players: " .. tostring(Steam.Session.Stats.WaitForPlayerCount(requestId, 10000))

        else
            error("Unknown lesson")
        end
        return table.concat(lines,"\n")
    end)
end
