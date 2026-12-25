extends RefCounted

const Steam = preload("res://SteamAPI.gd")

static func run(lesson: String) -> String:
    if lesson == "" or lesson == "version":
        return str(Steam.Session.Version())
    if lesson == "time":
        var reply = Steam.Web.Utils.GetServerInfo()
        return str(reply.body if reply.ok else reply.error)
    if Steam.Session.Init() != 0:
        return Steam.Session.Error()
    var lines: Array[String] = []
    match lesson:
        "player":
            lines.append("Player: " + str(Steam.Session.Friends.GetPersonaName()))
        "achievements":
            lines.append("Achievements: " + str(Steam.Session.Achievements.GetCount()))
            var state = Steam.Session.Achievements.GetState("ACH_WIN_ONE_GAME")
            lines.append("State of ACH_WIN_ONE_GAME: " + str(state))
        "leaderboards":
            var lookup = Steam.Session.Leaderboards.Find("Quickest Win")
            var board = Steam.Session.Leaderboards.WaitForHandle(lookup, 10000)
            if board == 0:
                lines.append("Lookup failed: " + str(Steam.Session.Error()))
            if board != 0:
                lines.append("Entries: " + str(Steam.Session.Leaderboards.GetEntryCount(board)))
        "cloud":
            lines.append("Enabled for account: " + str(Steam.Session.Cloud.IsCloudEnabledForAccount()))
            lines.append("Enabled for game: " + str(Steam.Session.Cloud.IsCloudEnabledForApp()))
            lines.append("Files: " + str(Steam.Session.Cloud.GetFileCount()))
            var exists = Steam.Session.Cloud.FileExists("opensteamworks-lesson.txt")
            lines.append("Example save exists: " + str(exists))
            if exists != 0:
                lines.append("Save: " + str(Steam.Session.Cloud.ReadText("opensteamworks-lesson.txt")))
        "presence":
            var player = Steam.Session.User.GetSteamID()
            var keys = Steam.Session.Friends.GetFriendRichPresenceKeyCount(player)
            lines.append("Active keys: " + str(keys))
            lines.append("Status: " + str(Steam.Session.Friends.GetFriendRichPresence(player, "status")))
        "workshop":
            var count = Steam.Session.Workshop.GetNumSubscribedItems(0)
            lines.append("Subscriptions: " + str(count))
            if count > 0:
                var item = Steam.Session.Workshop.FirstSubscribedItem()
                if item != 0:
                    lines.append("Published file ID: " + str(item))
                    lines.append("State flags: " + str(Steam.Session.Workshop.GetItemState(item)))
        "friends":
            var count = Steam.Session.Friends.GetFriendCount(4)
            lines.append("Friends: " + str(count))
            if count > 0:
                var friend_id = Steam.Session.Friends.GetFriendByIndex(0, 4)
                lines.append("First friend: " + str(Steam.Session.Friends.GetFriendPersonaName(friend_id)))
        "dlc":
            var count = Steam.Session.Apps.GetDLCCount()
            lines.append("DLC entries: " + str(count))
            if count > 0:
                var app_id = Steam.Session.Apps.GetDLCAppID(0)
                if app_id != 0:
                    lines.append("First DLC App ID: " + str(app_id))
                    lines.append("Installed: " + str(Steam.Session.Apps.IsDLCInstalled(app_id)))
        "language":
            lines.append("Game language: " + str(Steam.Session.Apps.GetCurrentGameLanguage()))
            lines.append("Steam language: " + str(Steam.Session.Utils.GetSteamUILanguage()))
        "battery":
            lines.append("Battery: " + str(Steam.Session.Utils.GetCurrentBatteryPower()))
            lines.append("Big Picture: " + str(Steam.Session.Utils.IsSteamInBigPictureMode()))
        "players":
            var request_id = Steam.Session.Stats.GetCurrentPlayers()
            lines.append("Current players: " + str(Steam.Session.Stats.WaitForPlayerCount(request_id, 10000)))
        _:
            lines.append("Unknown lesson")
    Steam.Session.Shutdown()
    return "\n".join(lines)
