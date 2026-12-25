import { Steam } from '../../index.cjs'

export async function run(lesson = 'version') {
  if (lesson === 'version') return String(Steam.Session.Version())
  if (lesson === 'time') return (await Steam.Web.Utils.GetServerInfo()).servertimestring
  Steam.Session.Init({ interval: 0 })
  const lines = []
  try {
    switch (lesson) {
      case "player": {
        lines.push("Player: " + String(Steam.Session.Friends.GetPersonaName()))
        break;
      }
      case "achievements": {
        lines.push("Achievements: " + String(Steam.Session.Achievements.GetCount()))
        const state = Steam.Session.Achievements.GetState("ACH_WIN_ONE_GAME")
        lines.push("State of ACH_WIN_ONE_GAME: " + String(state))
        break;
      }
      case "leaderboards": {
        const lookup = Steam.Session.Leaderboards.Find("Quickest Win")
        const board = Steam.Session.Leaderboards.WaitForHandle(lookup, 10000)
        if (board === 0n) {
          lines.push("Lookup failed: " + String(Steam.Session.Error()))
        }
        if (board !== 0n) {
          lines.push("Entries: " + String(Steam.Session.Leaderboards.GetEntryCount(board)))
        }
        break;
      }
      case "cloud": {
        lines.push("Enabled for account: " + String(Steam.Session.Cloud.IsCloudEnabledForAccount()))
        lines.push("Enabled for game: " + String(Steam.Session.Cloud.IsCloudEnabledForApp()))
        lines.push("Files: " + String(Steam.Session.Cloud.GetFileCount()))
        const exists = Steam.Session.Cloud.FileExists("opensteamworks-lesson.txt")
        lines.push("Example save exists: " + String(exists))
        if (exists !== 0) {
          lines.push("Save: " + String(Steam.Session.Cloud.ReadText("opensteamworks-lesson.txt")))
        }
        break;
      }
      case "presence": {
        const player = Steam.Session.User.GetSteamID()
        const keys = Steam.Session.Friends.GetFriendRichPresenceKeyCount(player)
        lines.push("Active keys: " + String(keys))
        lines.push("Status: " + String(Steam.Session.Friends.GetFriendRichPresence(player, "status")))
        break;
      }
      case "workshop": {
        const count = Steam.Session.Workshop.GetNumSubscribedItems(0)
        lines.push("Subscriptions: " + String(count))
        if (count > 0) {
          const item = Steam.Session.Workshop.FirstSubscribedItem()
          if (item !== 0n) {
            lines.push("Published file ID: " + String(item))
            lines.push("State flags: " + String(Steam.Session.Workshop.GetItemState(item)))
          }
        }
        break;
      }
      case "friends": {
        const count = Steam.Session.Friends.GetFriendCount(4)
        lines.push("Friends: " + String(count))
        if (count > 0) {
          const friendId = Steam.Session.Friends.GetFriendByIndex(0, 4)
          lines.push("First friend: " + String(Steam.Session.Friends.GetFriendPersonaName(friendId)))
        }
        break;
      }
      case "dlc": {
        const count = Steam.Session.Apps.GetDLCCount()
        lines.push("DLC entries: " + String(count))
        if (count > 0) {
          const appId = Steam.Session.Apps.GetDLCAppID(0)
          if (appId !== 0) {
            lines.push("First DLC App ID: " + String(appId))
            lines.push("Installed: " + String(Steam.Session.Apps.IsDLCInstalled(appId)))
          }
        }
        break;
      }
      case "language": {
        lines.push("Game language: " + String(Steam.Session.Apps.GetCurrentGameLanguage()))
        lines.push("Steam language: " + String(Steam.Session.Utils.GetSteamUILanguage()))
        break;
      }
      case "battery": {
        lines.push("Battery: " + String(Steam.Session.Utils.GetCurrentBatteryPower()))
        lines.push("Big Picture: " + String(Steam.Session.Utils.IsSteamInBigPictureMode()))
        break;
      }
      case "players": {
        const requestId = Steam.Session.Stats.GetCurrentPlayers()
        lines.push("Current players: " + String(Steam.Session.Stats.WaitForPlayerCount(requestId, 10000)))
        break;
      }
      default: throw new Error('Unknown lesson')
    }
    return lines.join('\n')
  } finally {
    Steam.Session.Shutdown()
  }
}
