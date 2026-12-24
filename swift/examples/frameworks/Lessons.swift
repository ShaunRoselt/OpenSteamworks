import OpenSteamworks

func runLesson(_ name: String) throws -> String {
    if name == "version" { return String(osw_Version()) }
    if name == "time" {
        let data = try request(WEB_ISteamWebAPIUtil_GetServerInfo_v1)
        return String(decoding: data, as: UTF8.self)
    }
    var lines: [String] = []
    try withSteam {
        switch name {
        case "player":
            lines.append("Player: " + String(describing: (osw_ISteamFriends_GetPersonaName().map { String(cString: $0) } ?? "")))
        case "achievements":
            lines.append("Achievements: " + String(describing: osw_ISteamUserStats_GetNumAchievements()))
            let state = osw_AchievementState("ACH_WIN_ONE_GAME")
            lines.append("State of ACH_WIN_ONE_GAME: " + String(describing: state))
        case "leaderboards":
            let lookup = osw_ISteamUserStats_FindLeaderboard("Quickest Win")
            let board = osw_WaitForLeaderboard(lookup, 10000)
            if board == 0 {
                lines.append("Lookup failed: " + String(describing: (osw_Error().map { String(cString: $0) } ?? "")))
            }
            if board != 0 {
                lines.append("Entries: " + String(describing: osw_ISteamUserStats_GetLeaderboardEntryCount(board)))
            }
        case "cloud":
            lines.append("Enabled for account: " + String(describing: osw_ISteamRemoteStorage_IsCloudEnabledForAccount()))
            lines.append("Enabled for game: " + String(describing: osw_ISteamRemoteStorage_IsCloudEnabledForApp()))
            lines.append("Files: " + String(describing: osw_ISteamRemoteStorage_GetFileCount()))
            let exists = osw_ISteamRemoteStorage_FileExists("opensteamworks-lesson.txt")
            lines.append("Example save exists: " + String(describing: exists))
            if exists != 0 {
                lines.append("Save: " + String(describing: (osw_CloudReadText("opensteamworks-lesson.txt").map { String(cString: $0) } ?? "")))
            }
        case "presence":
            let player = osw_ISteamUser_GetSteamID()
            let keys = osw_ISteamFriends_GetFriendRichPresenceKeyCount(player)
            lines.append("Active keys: " + String(describing: keys))
            lines.append("Status: " + String(describing: (osw_ISteamFriends_GetFriendRichPresence(player, "status").map { String(cString: $0) } ?? "")))
        case "workshop":
            let count = osw_ISteamUGC_GetNumSubscribedItems(0)
            lines.append("Subscriptions: " + String(describing: count))
            if count > 0 {
                let item = osw_FirstSubscribedItem()
                if item != 0 {
                    lines.append("Published file ID: " + String(describing: item))
                    lines.append("State flags: " + String(describing: osw_ISteamUGC_GetItemState(item)))
                }
            }
        case "friends":
            let count = osw_ISteamFriends_GetFriendCount(4)
            lines.append("Friends: " + String(describing: count))
            if count > 0 {
                let friendId = osw_ISteamFriends_GetFriendByIndex(0, 4)
                lines.append("First friend: " + String(describing: (osw_ISteamFriends_GetFriendPersonaName(friendId).map { String(cString: $0) } ?? "")))
            }
        case "dlc":
            let count = osw_ISteamApps_GetDLCCount()
            lines.append("DLC entries: " + String(describing: count))
            if count > 0 {
                let appId = osw_DlcAppIdAt(0)
                if appId != 0 {
                    lines.append("First DLC App ID: " + String(describing: appId))
                    lines.append("Installed: " + String(describing: osw_ISteamApps_BIsDlcInstalled(appId)))
                }
            }
        case "language":
            lines.append("Game language: " + String(describing: (osw_ISteamApps_GetCurrentGameLanguage().map { String(cString: $0) } ?? "")))
            lines.append("Steam language: " + String(describing: (osw_ISteamUtils_GetSteamUILanguage().map { String(cString: $0) } ?? "")))
        case "battery":
            lines.append("Battery: " + String(describing: osw_ISteamUtils_GetCurrentBatteryPower()))
            lines.append("Big Picture: " + String(describing: osw_ISteamUtils_IsSteamInBigPictureMode()))
        case "players":
            let requestId = osw_ISteamUserStats_GetNumberOfCurrentPlayers()
            lines.append("Current players: " + String(describing: osw_WaitForPlayerCount(requestId, 10000)))
        default: lines.append("Unknown lesson")
        }
    }
    return lines.joined(separator: "\n")
}
