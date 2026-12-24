local steam = require("opensteamworks")
local web = require("web")

return function(lesson)
    if lesson == "version" then return tostring(require("native").Version()) end
    if lesson == "time" then return steam.request(web.ISteamWebAPIUtil_GetServerInfo_v1) end
    return steam.withSession(function(api)
        local lines = {}
        if lesson == "player" then
            lines[#lines+1] = "Player: " .. tostring(steam.text(api.ISteamFriends_GetPersonaName()))
        elseif lesson == "achievements" then
            lines[#lines+1] = "Achievements: " .. tostring(api.ISteamUserStats_GetNumAchievements())
            local state = api.AchievementState("ACH_WIN_ONE_GAME")
            lines[#lines+1] = "State of ACH_WIN_ONE_GAME: " .. tostring(state)
        elseif lesson == "leaderboards" then
            local lookup = api.ISteamUserStats_FindLeaderboard("Quickest Win")
            local board = api.WaitForLeaderboard(lookup, 10000)
            if board == 0 then
                lines[#lines+1] = "Lookup failed: " .. tostring(steam.text(api.Error()))
            end
            if board ~= 0 then
                lines[#lines+1] = "Entries: " .. tostring(api.ISteamUserStats_GetLeaderboardEntryCount(board))
            end
        elseif lesson == "cloud" then
            lines[#lines+1] = "Enabled for account: " .. tostring(api.ISteamRemoteStorage_IsCloudEnabledForAccount())
            lines[#lines+1] = "Enabled for game: " .. tostring(api.ISteamRemoteStorage_IsCloudEnabledForApp())
            lines[#lines+1] = "Files: " .. tostring(api.ISteamRemoteStorage_GetFileCount())
            local exists = api.ISteamRemoteStorage_FileExists("opensteamworks-lesson.txt")
            lines[#lines+1] = "Example save exists: " .. tostring(exists)
            if exists ~= 0 then
                lines[#lines+1] = "Save: " .. tostring(steam.text(api.CloudReadText("opensteamworks-lesson.txt")))
            end
        elseif lesson == "presence" then
            local player = api.ISteamUser_GetSteamID()
            local keys = api.ISteamFriends_GetFriendRichPresenceKeyCount(player)
            lines[#lines+1] = "Active keys: " .. tostring(keys)
            lines[#lines+1] = "Status: " .. tostring(steam.text(api.ISteamFriends_GetFriendRichPresence(player, "status")))
        elseif lesson == "workshop" then
            local count = api.ISteamUGC_GetNumSubscribedItems(0)
            lines[#lines+1] = "Subscriptions: " .. tostring(count)
            if count > 0 then
                local item = api.FirstSubscribedItem()
                if item ~= 0 then
                    lines[#lines+1] = "Published file ID: " .. tostring(item)
                    lines[#lines+1] = "State flags: " .. tostring(api.ISteamUGC_GetItemState(item))
                end
            end
        elseif lesson == "friends" then
            local count = api.ISteamFriends_GetFriendCount(4)
            lines[#lines+1] = "Friends: " .. tostring(count)
            if count > 0 then
                local friendId = api.ISteamFriends_GetFriendByIndex(0, 4)
                lines[#lines+1] = "First friend: " .. tostring(steam.text(api.ISteamFriends_GetFriendPersonaName(friendId)))
            end
        elseif lesson == "dlc" then
            local count = api.ISteamApps_GetDLCCount()
            lines[#lines+1] = "DLC entries: " .. tostring(count)
            if count > 0 then
                local appId = api.DlcAppIdAt(0)
                if appId ~= 0 then
                    lines[#lines+1] = "First DLC App ID: " .. tostring(appId)
                    lines[#lines+1] = "Installed: " .. tostring(api.ISteamApps_BIsDlcInstalled(appId))
                end
            end
        elseif lesson == "language" then
            lines[#lines+1] = "Game language: " .. tostring(steam.text(api.ISteamApps_GetCurrentGameLanguage()))
            lines[#lines+1] = "Steam language: " .. tostring(steam.text(api.ISteamUtils_GetSteamUILanguage()))
        elseif lesson == "battery" then
            lines[#lines+1] = "Battery: " .. tostring(api.ISteamUtils_GetCurrentBatteryPower())
            lines[#lines+1] = "Big Picture: " .. tostring(api.ISteamUtils_IsSteamInBigPictureMode())
        elseif lesson == "players" then
            local requestId = api.ISteamUserStats_GetNumberOfCurrentPlayers()
            lines[#lines+1] = "Current players: " .. tostring(api.WaitForPlayerCount(requestId, 10000))

        else
            error("Unknown lesson")
        end
        return table.concat(lines,"\n")
    end)
end
