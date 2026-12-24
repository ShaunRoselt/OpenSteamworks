import OpenSteamworks as Steam

copy_text(value) = value == C_NULL ? "" : unsafe_string(value)

function steam_lesson(name = get(ENV, "OPENSTEAMWORKS_LESSON", "version"))
    try
        name == "version" && return string(Steam.Version())
        name == "time" && return String(Steam.request(Steam.ISteamWebAPIUtil_GetServerInfo_v1))
        Steam.withsteam() do
            lines = String[]
            if name == "player"
                push!(lines, string("Player: ", copy_text(Steam.ISteamFriends_GetPersonaName())))
            elseif name == "achievements"
                push!(lines, string("Achievements: ", Steam.ISteamUserStats_GetNumAchievements()))
                state = Steam.AchievementState("ACH_WIN_ONE_GAME")
                push!(lines, string("State of ACH_WIN_ONE_GAME: ", state))
            elseif name == "leaderboards"
                lookup = Steam.ISteamUserStats_FindLeaderboard("Quickest Win")
                board = Steam.WaitForLeaderboard(lookup, 10000)
                if board == 0
                    push!(lines, string("Lookup failed: ", copy_text(Steam.Error())))
                end
                if board != 0
                    push!(lines, string("Entries: ", Steam.ISteamUserStats_GetLeaderboardEntryCount(board)))
                end
            elseif name == "cloud"
                push!(lines, string("Enabled for account: ", Steam.ISteamRemoteStorage_IsCloudEnabledForAccount()))
                push!(lines, string("Enabled for game: ", Steam.ISteamRemoteStorage_IsCloudEnabledForApp()))
                push!(lines, string("Files: ", Steam.ISteamRemoteStorage_GetFileCount()))
                exists = Steam.ISteamRemoteStorage_FileExists("opensteamworks-lesson.txt")
                push!(lines, string("Example save exists: ", exists))
                if exists != 0
                    push!(lines, string("Save: ", copy_text(Steam.CloudReadText("opensteamworks-lesson.txt"))))
                end
            elseif name == "presence"
                player = Steam.ISteamUser_GetSteamID()
                keys = Steam.ISteamFriends_GetFriendRichPresenceKeyCount(player)
                push!(lines, string("Active keys: ", keys))
                push!(lines, string("Status: ", copy_text(Steam.ISteamFriends_GetFriendRichPresence(player, "status"))))
            elseif name == "workshop"
                count = Steam.ISteamUGC_GetNumSubscribedItems(0)
                push!(lines, string("Subscriptions: ", count))
                if count > 0
                    item = Steam.FirstSubscribedItem()
                    if item != 0
                        push!(lines, string("Published file ID: ", item))
                        push!(lines, string("State flags: ", Steam.ISteamUGC_GetItemState(item)))
                    end
                end
            elseif name == "friends"
                count = Steam.ISteamFriends_GetFriendCount(4)
                push!(lines, string("Friends: ", count))
                if count > 0
                    friendId = Steam.ISteamFriends_GetFriendByIndex(0, 4)
                    push!(lines, string("First friend: ", copy_text(Steam.ISteamFriends_GetFriendPersonaName(friendId))))
                end
            elseif name == "dlc"
                count = Steam.ISteamApps_GetDLCCount()
                push!(lines, string("DLC entries: ", count))
                if count > 0
                    appId = Steam.DlcAppIdAt(0)
                    if appId != 0
                        push!(lines, string("First DLC App ID: ", appId))
                        push!(lines, string("Installed: ", Steam.ISteamApps_BIsDlcInstalled(appId)))
                    end
                end
            elseif name == "language"
                push!(lines, string("Game language: ", copy_text(Steam.ISteamApps_GetCurrentGameLanguage())))
                push!(lines, string("Steam language: ", copy_text(Steam.ISteamUtils_GetSteamUILanguage())))
            elseif name == "battery"
                push!(lines, string("Battery: ", Steam.ISteamUtils_GetCurrentBatteryPower()))
                push!(lines, string("Big Picture: ", Steam.ISteamUtils_IsSteamInBigPictureMode()))
            elseif name == "players"
                requestId = Steam.ISteamUserStats_GetNumberOfCurrentPlayers()
                push!(lines, string("Current players: ", Steam.WaitForPlayerCount(requestId, 10000)))
            else
                error("Unknown lesson")
            end
            join(lines, "\n")
        end
    catch problem
        sprint(showerror, problem)
    end
end
