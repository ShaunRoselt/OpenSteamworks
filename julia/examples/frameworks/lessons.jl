import OpenSteamworks as Steam

function steam_lesson(name = get(ENV, "OPENSTEAMWORKS_LESSON", "version"))
    try
        name == "version" && return string(Steam.Session.Version())
        name == "time" && return String(Steam.Web.Utils.GetServerInfo())
        Steam.Session.With() do
            lines = String[]
            if name == "player"
                push!(lines, string("Player: ", Steam.Session.Friends.GetPersonaName()))
            elseif name == "achievements"
                push!(lines, string("Achievements: ", Steam.Session.Achievements.GetCount()))
                state = Steam.Session.Achievements.GetState("ACH_WIN_ONE_GAME")
                push!(lines, string("State of ACH_WIN_ONE_GAME: ", state))
            elseif name == "leaderboards"
                lookup = Steam.Session.Leaderboards.Find("Quickest Win")
                board = Steam.Session.Leaderboards.WaitForHandle(lookup, 10000)
                if board == 0
                    push!(lines, string("Lookup failed: ", Steam.Session.Error()))
                end
                if board != 0
                    push!(lines, string("Entries: ", Steam.Session.Leaderboards.GetEntryCount(board)))
                end
            elseif name == "cloud"
                push!(lines, string("Enabled for account: ", Steam.Session.Cloud.IsCloudEnabledForAccount()))
                push!(lines, string("Enabled for game: ", Steam.Session.Cloud.IsCloudEnabledForApp()))
                push!(lines, string("Files: ", Steam.Session.Cloud.GetFileCount()))
                exists = Steam.Session.Cloud.FileExists("opensteamworks-lesson.txt")
                push!(lines, string("Example save exists: ", exists))
                if exists != 0
                    push!(lines, string("Save: ", Steam.Session.Cloud.ReadText("opensteamworks-lesson.txt")))
                end
            elseif name == "presence"
                player = Steam.Session.User.GetSteamID()
                keys = Steam.Session.Friends.GetFriendRichPresenceKeyCount(player)
                push!(lines, string("Active keys: ", keys))
                push!(lines, string("Status: ", Steam.Session.Friends.GetFriendRichPresence(player, "status")))
            elseif name == "workshop"
                count = Steam.Session.Workshop.GetNumSubscribedItems(0)
                push!(lines, string("Subscriptions: ", count))
                if count > 0
                    item = Steam.Session.Workshop.FirstSubscribedItem()
                    if item != 0
                        push!(lines, string("Published file ID: ", item))
                        push!(lines, string("State flags: ", Steam.Session.Workshop.GetItemState(item)))
                    end
                end
            elseif name == "friends"
                count = Steam.Session.Friends.GetFriendCount(4)
                push!(lines, string("Friends: ", count))
                if count > 0
                    friendId = Steam.Session.Friends.GetFriendByIndex(0, 4)
                    push!(lines, string("First friend: ", Steam.Session.Friends.GetFriendPersonaName(friendId)))
                end
            elseif name == "dlc"
                count = Steam.Session.Apps.GetDLCCount()
                push!(lines, string("DLC entries: ", count))
                if count > 0
                    appId = Steam.Session.Apps.GetDLCAppID(0)
                    if appId != 0
                        push!(lines, string("First DLC App ID: ", appId))
                        push!(lines, string("Installed: ", Steam.Session.Apps.IsDLCInstalled(appId)))
                    end
                end
            elseif name == "language"
                push!(lines, string("Game language: ", Steam.Session.Apps.GetCurrentGameLanguage()))
                push!(lines, string("Steam language: ", Steam.Session.Utils.GetSteamUILanguage()))
            elseif name == "battery"
                push!(lines, string("Battery: ", Steam.Session.Utils.GetCurrentBatteryPower()))
                push!(lines, string("Big Picture: ", Steam.Session.Utils.IsSteamInBigPictureMode()))
            elseif name == "players"
                requestId = Steam.Session.Stats.GetCurrentPlayers()
                push!(lines, string("Current players: ", Steam.Session.Stats.WaitForPlayerCount(requestId, 10000)))
            else
                error("Unknown lesson")
            end
            join(lines, "\n")
        end
    catch problem
        sprint(showerror, problem)
    end
end
