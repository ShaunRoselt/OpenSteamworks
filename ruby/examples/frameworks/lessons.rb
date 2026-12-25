require_relative '../../steam'

def steam_lesson(name = ENV.fetch('OPENSTEAMWORKS_LESSON', 'version'))
  return Steam.Session.Version.to_s if name == 'version'
  return Steam.Web.Utils.GetServerInfo() if name == 'time'
  raise Steam.Session.Error unless Steam.Session.Init.zero?
  begin
    lines = []
    case name
    when "player"
      lines << "Player: #{Steam.Session.Friends.GetPersonaName()}"
    when "achievements"
      lines << "Achievements: #{Steam.Session.Achievements.GetCount()}"
      state = Steam.Session.Achievements.GetState("ACH_WIN_ONE_GAME")
      lines << "State of ACH_WIN_ONE_GAME: #{state}"
    when "leaderboards"
      lookup = Steam.Session.Leaderboards.Find("Quickest Win")
      board = Steam.Session.Leaderboards.WaitForHandle(lookup, 10000)
      if board == 0
        lines << "Lookup failed: #{Steam.Session.Error()}"
      end
      if board != 0
        lines << "Entries: #{Steam.Session.Leaderboards.GetEntryCount(board)}"
      end
    when "cloud"
      lines << "Enabled for account: #{Steam.Session.Cloud.IsCloudEnabledForAccount()}"
      lines << "Enabled for game: #{Steam.Session.Cloud.IsCloudEnabledForApp()}"
      lines << "Files: #{Steam.Session.Cloud.GetFileCount()}"
      exists = Steam.Session.Cloud.FileExists("opensteamworks-lesson.txt")
      lines << "Example save exists: #{exists}"
      if exists != 0
        lines << "Save: #{Steam.Session.Cloud.ReadText("opensteamworks-lesson.txt")}"
      end
    when "presence"
      player = Steam.Session.User.GetSteamID()
      keys = Steam.Session.Friends.GetFriendRichPresenceKeyCount(player)
      lines << "Active keys: #{keys}"
      lines << "Status: #{Steam.Session.Friends.GetFriendRichPresence(player, "status")}"
    when "workshop"
      count = Steam.Session.Workshop.GetNumSubscribedItems(0)
      lines << "Subscriptions: #{count}"
      if count > 0
        item = Steam.Session.Workshop.FirstSubscribedItem()
        if item != 0
          lines << "Published file ID: #{item}"
          lines << "State flags: #{Steam.Session.Workshop.GetItemState(item)}"
        end
      end
    when "friends"
      count = Steam.Session.Friends.GetFriendCount(4)
      lines << "Friends: #{count}"
      if count > 0
        friend_id = Steam.Session.Friends.GetFriendByIndex(0, 4)
        lines << "First friend: #{Steam.Session.Friends.GetFriendPersonaName(friend_id)}"
      end
    when "dlc"
      count = Steam.Session.Apps.GetDLCCount()
      lines << "DLC entries: #{count}"
      if count > 0
        app_id = Steam.Session.Apps.GetDLCAppID(0)
        if app_id != 0
          lines << "First DLC App ID: #{app_id}"
          lines << "Installed: #{Steam.Session.Apps.IsDLCInstalled(app_id)}"
        end
      end
    when "language"
      lines << "Game language: #{Steam.Session.Apps.GetCurrentGameLanguage()}"
      lines << "Steam language: #{Steam.Session.Utils.GetSteamUILanguage()}"
    when "battery"
      lines << "Battery: #{Steam.Session.Utils.GetCurrentBatteryPower()}"
      lines << "Big Picture: #{Steam.Session.Utils.IsSteamInBigPictureMode()}"
    when "players"
      request_id = Steam.Session.Stats.GetCurrentPlayers()
      lines << "Current players: #{Steam.Session.Stats.WaitForPlayerCount(request_id, 10000)}"
    else
      raise 'Unknown lesson'
    end
    lines.join("\n")
  ensure
    Steam.Session.Shutdown
  end
rescue StandardError => error
  error.message
end
