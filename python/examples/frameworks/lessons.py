import opensteamworks as steam


def run(lesson="version"):
    if lesson == "version":
        return str(steam.load().Version())
    if lesson == "time":
        return steam.web(steam.routes["ISteamWebAPIUtil_GetServerInfo_v1"])["servertimestring"]
    lines = []
    with steam.Session() as session:
        match lesson:
            case "player":
                lines.append("Player: " + str(session.raw.ISteamFriends_GetPersonaName()))
            case "achievements":
                lines.append("Achievements: " + str(session.raw.ISteamUserStats_GetNumAchievements()))
                state = session.raw.AchievementState("ACH_WIN_ONE_GAME")
                lines.append("State of ACH_WIN_ONE_GAME: " + str(state))
            case "leaderboards":
                lookup = session.raw.ISteamUserStats_FindLeaderboard("Quickest Win")
                board = session.raw.WaitForLeaderboard(lookup, 10000)
                if board == 0:
                    lines.append("Lookup failed: " + str(session.raw.Error()))
                if board != 0:
                    lines.append("Entries: " + str(session.raw.ISteamUserStats_GetLeaderboardEntryCount(board)))
            case "cloud":
                lines.append("Enabled for account: " + str(session.raw.ISteamRemoteStorage_IsCloudEnabledForAccount()))
                lines.append("Enabled for game: " + str(session.raw.ISteamRemoteStorage_IsCloudEnabledForApp()))
                lines.append("Files: " + str(session.raw.ISteamRemoteStorage_GetFileCount()))
                exists = session.raw.ISteamRemoteStorage_FileExists("opensteamworks-lesson.txt")
                lines.append("Example save exists: " + str(exists))
                if exists != 0:
                    lines.append("Save: " + str(session.raw.CloudReadText("opensteamworks-lesson.txt")))
            case "presence":
                player = session.raw.ISteamUser_GetSteamID()
                keys = session.raw.ISteamFriends_GetFriendRichPresenceKeyCount(player)
                lines.append("Active keys: " + str(keys))
                lines.append("Status: " + str(session.raw.ISteamFriends_GetFriendRichPresence(player, "status")))
            case "workshop":
                count = session.raw.ISteamUGC_GetNumSubscribedItems(0)
                lines.append("Subscriptions: " + str(count))
                if count > 0:
                    item = session.raw.FirstSubscribedItem()
                    if item != 0:
                        lines.append("Published file ID: " + str(item))
                        lines.append("State flags: " + str(session.raw.ISteamUGC_GetItemState(item)))
            case "friends":
                count = session.raw.ISteamFriends_GetFriendCount(4)
                lines.append("Friends: " + str(count))
                if count > 0:
                    friend_id = session.raw.ISteamFriends_GetFriendByIndex(0, 4)
                    lines.append("First friend: " + str(session.raw.ISteamFriends_GetFriendPersonaName(friend_id)))
            case "dlc":
                count = session.raw.ISteamApps_GetDLCCount()
                lines.append("DLC entries: " + str(count))
                if count > 0:
                    app_id = session.raw.DlcAppIdAt(0)
                    if app_id != 0:
                        lines.append("First DLC App ID: " + str(app_id))
                        lines.append("Installed: " + str(session.raw.ISteamApps_BIsDlcInstalled(app_id)))
            case "language":
                lines.append("Game language: " + str(session.raw.ISteamApps_GetCurrentGameLanguage()))
                lines.append("Steam language: " + str(session.raw.ISteamUtils_GetSteamUILanguage()))
            case "battery":
                lines.append("Battery: " + str(session.raw.ISteamUtils_GetCurrentBatteryPower()))
                lines.append("Big Picture: " + str(session.raw.ISteamUtils_IsSteamInBigPictureMode()))
            case "players":
                request_id = session.raw.ISteamUserStats_GetNumberOfCurrentPlayers()
                lines.append("Current players: " + str(session.raw.WaitForPlayerCount(request_id, 10000)))
            case _:
                raise ValueError("Unknown lesson")
    return "\n".join(lines)
