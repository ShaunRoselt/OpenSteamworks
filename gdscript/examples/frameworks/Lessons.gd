extends RefCounted

const Steam = preload("res://Steam.gd")

static func run(lesson: String) -> String:
    var steam = Steam.Bridge.new()
    if lesson == "" or lesson == "version":
        return str(steam.Version())
    if lesson == "time":
        var reply = steam.Request(Steam.ISteamWebAPIUtil_GetServerInfo_v1, {})
        return str(reply.body if reply.ok else reply.error)
    if steam.Init() != 0:
        return steam.Error()
    var lines: Array[String] = []
    match lesson:
        "player":
            lines.append("Player: " + str(steam.ISteamFriends_GetPersonaName()))
        "achievements":
            lines.append("Achievements: " + str(steam.ISteamUserStats_GetNumAchievements()))
            var state = steam.AchievementState("ACH_WIN_ONE_GAME")
            lines.append("State of ACH_WIN_ONE_GAME: " + str(state))
        "leaderboards":
            var lookup = steam.ISteamUserStats_FindLeaderboard("Quickest Win")
            var board = steam.WaitForLeaderboard(lookup, 10000)
            if board == 0:
                lines.append("Lookup failed: " + str(steam.Error()))
            if board != 0:
                lines.append("Entries: " + str(steam.ISteamUserStats_GetLeaderboardEntryCount(board)))
        "cloud":
            lines.append("Enabled for account: " + str(steam.ISteamRemoteStorage_IsCloudEnabledForAccount()))
            lines.append("Enabled for game: " + str(steam.ISteamRemoteStorage_IsCloudEnabledForApp()))
            lines.append("Files: " + str(steam.ISteamRemoteStorage_GetFileCount()))
            var exists = steam.ISteamRemoteStorage_FileExists("opensteamworks-lesson.txt")
            lines.append("Example save exists: " + str(exists))
            if exists != 0:
                lines.append("Save: " + str(steam.CloudReadText("opensteamworks-lesson.txt")))
        "presence":
            var player = steam.ISteamUser_GetSteamID()
            var keys = steam.ISteamFriends_GetFriendRichPresenceKeyCount(player)
            lines.append("Active keys: " + str(keys))
            lines.append("Status: " + str(steam.ISteamFriends_GetFriendRichPresence(player, "status")))
        "workshop":
            var count = steam.ISteamUGC_GetNumSubscribedItems(0)
            lines.append("Subscriptions: " + str(count))
            if count > 0:
                var item = steam.FirstSubscribedItem()
                if item != 0:
                    lines.append("Published file ID: " + str(item))
                    lines.append("State flags: " + str(steam.ISteamUGC_GetItemState(item)))
        "friends":
            var count = steam.ISteamFriends_GetFriendCount(4)
            lines.append("Friends: " + str(count))
            if count > 0:
                var friend_id = steam.ISteamFriends_GetFriendByIndex(0, 4)
                lines.append("First friend: " + str(steam.ISteamFriends_GetFriendPersonaName(friend_id)))
        "dlc":
            var count = steam.ISteamApps_GetDLCCount()
            lines.append("DLC entries: " + str(count))
            if count > 0:
                var app_id = steam.DlcAppIdAt(0)
                if app_id != 0:
                    lines.append("First DLC App ID: " + str(app_id))
                    lines.append("Installed: " + str(steam.ISteamApps_BIsDlcInstalled(app_id)))
        "language":
            lines.append("Game language: " + str(steam.ISteamApps_GetCurrentGameLanguage()))
            lines.append("Steam language: " + str(steam.ISteamUtils_GetSteamUILanguage()))
        "battery":
            lines.append("Battery: " + str(steam.ISteamUtils_GetCurrentBatteryPower()))
            lines.append("Big Picture: " + str(steam.ISteamUtils_IsSteamInBigPictureMode()))
        "players":
            var request_id = steam.ISteamUserStats_GetNumberOfCurrentPlayers()
            lines.append("Current players: " + str(steam.WaitForPlayerCount(request_id, 10000)))
        _:
            lines.append("Unknown lesson")
    steam.Shutdown()
    return "\n".join(lines)
