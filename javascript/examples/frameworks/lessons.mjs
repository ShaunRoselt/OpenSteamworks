import { init, load, routes, web } from '../../index.cjs'

export async function run(lesson = 'version') {
  if (lesson === 'version') return String(load().Version())
  if (lesson === 'time') return (await web(routes.ISteamWebAPIUtil_GetServerInfo_v1)).servertimestring
  const session = init({ interval: 0 })
  const lines = []
  try {
    switch (lesson) {
      case "player": {
        lines.push("Player: " + String(session.raw.ISteamFriends_GetPersonaName()))
        break;
      }
      case "achievements": {
        lines.push("Achievements: " + String(session.raw.ISteamUserStats_GetNumAchievements()))
        const state = session.raw.AchievementState("ACH_WIN_ONE_GAME")
        lines.push("State of ACH_WIN_ONE_GAME: " + String(state))
        break;
      }
      case "leaderboards": {
        const lookup = session.raw.ISteamUserStats_FindLeaderboard("Quickest Win")
        const board = session.raw.WaitForLeaderboard(lookup, 10000)
        if (board === 0n) {
          lines.push("Lookup failed: " + String(session.raw.Error()))
        }
        if (board !== 0n) {
          lines.push("Entries: " + String(session.raw.ISteamUserStats_GetLeaderboardEntryCount(board)))
        }
        break;
      }
      case "cloud": {
        lines.push("Enabled for account: " + String(session.raw.ISteamRemoteStorage_IsCloudEnabledForAccount()))
        lines.push("Enabled for game: " + String(session.raw.ISteamRemoteStorage_IsCloudEnabledForApp()))
        lines.push("Files: " + String(session.raw.ISteamRemoteStorage_GetFileCount()))
        const exists = session.raw.ISteamRemoteStorage_FileExists("opensteamworks-lesson.txt")
        lines.push("Example save exists: " + String(exists))
        if (exists !== 0) {
          lines.push("Save: " + String(session.raw.CloudReadText("opensteamworks-lesson.txt")))
        }
        break;
      }
      case "presence": {
        const player = session.raw.ISteamUser_GetSteamID()
        const keys = session.raw.ISteamFriends_GetFriendRichPresenceKeyCount(player)
        lines.push("Active keys: " + String(keys))
        lines.push("Status: " + String(session.raw.ISteamFriends_GetFriendRichPresence(player, "status")))
        break;
      }
      case "workshop": {
        const count = session.raw.ISteamUGC_GetNumSubscribedItems(0)
        lines.push("Subscriptions: " + String(count))
        if (count > 0) {
          const item = session.raw.FirstSubscribedItem()
          if (item !== 0n) {
            lines.push("Published file ID: " + String(item))
            lines.push("State flags: " + String(session.raw.ISteamUGC_GetItemState(item)))
          }
        }
        break;
      }
      case "friends": {
        const count = session.raw.ISteamFriends_GetFriendCount(4)
        lines.push("Friends: " + String(count))
        if (count > 0) {
          const friendId = session.raw.ISteamFriends_GetFriendByIndex(0, 4)
          lines.push("First friend: " + String(session.raw.ISteamFriends_GetFriendPersonaName(friendId)))
        }
        break;
      }
      case "dlc": {
        const count = session.raw.ISteamApps_GetDLCCount()
        lines.push("DLC entries: " + String(count))
        if (count > 0) {
          const appId = session.raw.DlcAppIdAt(0)
          if (appId !== 0) {
            lines.push("First DLC App ID: " + String(appId))
            lines.push("Installed: " + String(session.raw.ISteamApps_BIsDlcInstalled(appId)))
          }
        }
        break;
      }
      case "language": {
        lines.push("Game language: " + String(session.raw.ISteamApps_GetCurrentGameLanguage()))
        lines.push("Steam language: " + String(session.raw.ISteamUtils_GetSteamUILanguage()))
        break;
      }
      case "battery": {
        lines.push("Battery: " + String(session.raw.ISteamUtils_GetCurrentBatteryPower()))
        lines.push("Big Picture: " + String(session.raw.ISteamUtils_IsSteamInBigPictureMode()))
        break;
      }
      case "players": {
        const requestId = session.raw.ISteamUserStats_GetNumberOfCurrentPlayers()
        lines.push("Current players: " + String(session.raw.WaitForPlayerCount(requestId, 10000)))
        break;
      }
      default: throw new Error('Unknown lesson')
    }
    return lines.join('\n')
  } finally {
    session.close()
  }
}
