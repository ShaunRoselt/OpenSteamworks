import OpenSteamworks

func runLesson(_ name: String) throws -> String {
    if name == "version" { return String(Steam.Session.Version()) }
    if name == "time" {
        let data = try Steam.Web.Utils.GetServerInfo()
        return String(decoding: data, as: UTF8.self)
    }
    var lines: [String] = []
    try Steam.Session.With {
        switch name {
        case "player":
            lines.append("Player: " + String(describing: Steam.Session.Friends.GetPersonaName()))
        case "achievements":
            lines.append("Achievements: " + String(describing: Steam.Session.Achievements.GetCount()))
            let state = Steam.Session.Achievements.GetState("ACH_WIN_ONE_GAME")
            lines.append("State of ACH_WIN_ONE_GAME: " + String(describing: state))
        case "leaderboards":
            let lookup = Steam.Session.Leaderboards.Find("Quickest Win")
            let board = Steam.Session.Leaderboards.WaitForHandle(lookup, 10000)
            if board == 0 {
                lines.append("Lookup failed: " + String(describing: Steam.Session.Error()))
            }
            if board != 0 {
                lines.append("Entries: " + String(describing: Steam.Session.Leaderboards.GetEntryCount(board)))
            }
        case "cloud":
            lines.append("Enabled for account: " + String(describing: Steam.Session.Cloud.IsCloudEnabledForAccount()))
            lines.append("Enabled for game: " + String(describing: Steam.Session.Cloud.IsCloudEnabledForApp()))
            lines.append("Files: " + String(describing: Steam.Session.Cloud.GetFileCount()))
            let exists = Steam.Session.Cloud.FileExists("opensteamworks-lesson.txt")
            lines.append("Example save exists: " + String(describing: exists))
            if exists != 0 {
                lines.append("Save: " + String(describing: Steam.Session.Cloud.ReadText("opensteamworks-lesson.txt")))
            }
        case "presence":
            let player = Steam.Session.User.GetSteamID()
            let keys = Steam.Session.Friends.GetFriendRichPresenceKeyCount(player)
            lines.append("Active keys: " + String(describing: keys))
            lines.append("Status: " + String(describing: Steam.Session.Friends.GetFriendRichPresence(player, "status")))
        case "workshop":
            let count = Steam.Session.Workshop.GetNumSubscribedItems(0)
            lines.append("Subscriptions: " + String(describing: count))
            if count > 0 {
                let item = Steam.Session.Workshop.FirstSubscribedItem()
                if item != 0 {
                    lines.append("Published file ID: " + String(describing: item))
                    lines.append("State flags: " + String(describing: Steam.Session.Workshop.GetItemState(item)))
                }
            }
        case "friends":
            let count = Steam.Session.Friends.GetFriendCount(4)
            lines.append("Friends: " + String(describing: count))
            if count > 0 {
                let friendId = Steam.Session.Friends.GetFriendByIndex(0, 4)
                lines.append("First friend: " + String(describing: Steam.Session.Friends.GetFriendPersonaName(friendId)))
            }
        case "dlc":
            let count = Steam.Session.Apps.GetDLCCount()
            lines.append("DLC entries: " + String(describing: count))
            if count > 0 {
                let appId = Steam.Session.Apps.GetDLCAppID(0)
                if appId != 0 {
                    lines.append("First DLC App ID: " + String(describing: appId))
                    lines.append("Installed: " + String(describing: Steam.Session.Apps.IsDLCInstalled(appId)))
                }
            }
        case "language":
            lines.append("Game language: " + String(describing: Steam.Session.Apps.GetCurrentGameLanguage()))
            lines.append("Steam language: " + String(describing: Steam.Session.Utils.GetSteamUILanguage()))
        case "battery":
            lines.append("Battery: " + String(describing: Steam.Session.Utils.GetCurrentBatteryPower()))
            lines.append("Big Picture: " + String(describing: Steam.Session.Utils.IsSteamInBigPictureMode()))
        case "players":
            let requestId = Steam.Session.Stats.GetCurrentPlayers()
            lines.append("Current players: " + String(describing: Steam.Session.Stats.WaitForPlayerCount(requestId, 10000)))
        default: lines.append("Unknown lesson")
        }
    }
    return lines.joined(separator: "\n")
}
