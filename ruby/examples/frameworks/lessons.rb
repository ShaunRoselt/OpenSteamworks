require_relative '../../opensteamworks'

def steam_lesson(name = ENV.fetch('OPENSTEAMWORKS_LESSON', 'version'))
  return OpenSteamworks.native.Version.to_s if name == 'version'
  return OpenSteamworks.request(OpenSteamworks::ISteamWebAPIUtil_GetServerInfo_v1) if name == 'time'
  steam = OpenSteamworks.native
  raise steam.Error unless steam.Init.zero?
  begin
    lines = []
    case name
    when "player"
      lines << "Player: #{steam.ISteamFriends_GetPersonaName()}"
    when "achievements"
      lines << "Achievements: #{steam.ISteamUserStats_GetNumAchievements()}"
      state = steam.AchievementState("ACH_WIN_ONE_GAME")
      lines << "State of ACH_WIN_ONE_GAME: #{state}"
    when "leaderboards"
      lookup = steam.ISteamUserStats_FindLeaderboard("Quickest Win")
      board = steam.WaitForLeaderboard(lookup, 10000)
      if board == 0
        lines << "Lookup failed: #{steam.Error()}"
      end
      if board != 0
        lines << "Entries: #{steam.ISteamUserStats_GetLeaderboardEntryCount(board)}"
      end
    when "cloud"
      lines << "Enabled for account: #{steam.ISteamRemoteStorage_IsCloudEnabledForAccount()}"
      lines << "Enabled for game: #{steam.ISteamRemoteStorage_IsCloudEnabledForApp()}"
      lines << "Files: #{steam.ISteamRemoteStorage_GetFileCount()}"
      exists = steam.ISteamRemoteStorage_FileExists("opensteamworks-lesson.txt")
      lines << "Example save exists: #{exists}"
      if exists != 0
        lines << "Save: #{steam.CloudReadText("opensteamworks-lesson.txt")}"
      end
    when "presence"
      player = steam.ISteamUser_GetSteamID()
      keys = steam.ISteamFriends_GetFriendRichPresenceKeyCount(player)
      lines << "Active keys: #{keys}"
      lines << "Status: #{steam.ISteamFriends_GetFriendRichPresence(player, "status")}"
    when "workshop"
      count = steam.ISteamUGC_GetNumSubscribedItems(0)
      lines << "Subscriptions: #{count}"
      if count > 0
        item = steam.FirstSubscribedItem()
        if item != 0
          lines << "Published file ID: #{item}"
          lines << "State flags: #{steam.ISteamUGC_GetItemState(item)}"
        end
      end
    when "friends"
      count = steam.ISteamFriends_GetFriendCount(4)
      lines << "Friends: #{count}"
      if count > 0
        friend_id = steam.ISteamFriends_GetFriendByIndex(0, 4)
        lines << "First friend: #{steam.ISteamFriends_GetFriendPersonaName(friend_id)}"
      end
    when "dlc"
      count = steam.ISteamApps_GetDLCCount()
      lines << "DLC entries: #{count}"
      if count > 0
        app_id = steam.DlcAppIdAt(0)
        if app_id != 0
          lines << "First DLC App ID: #{app_id}"
          lines << "Installed: #{steam.ISteamApps_BIsDlcInstalled(app_id)}"
        end
      end
    when "language"
      lines << "Game language: #{steam.ISteamApps_GetCurrentGameLanguage()}"
      lines << "Steam language: #{steam.ISteamUtils_GetSteamUILanguage()}"
    when "battery"
      lines << "Battery: #{steam.ISteamUtils_GetCurrentBatteryPower()}"
      lines << "Big Picture: #{steam.ISteamUtils_IsSteamInBigPictureMode()}"
    when "players"
      request_id = steam.ISteamUserStats_GetNumberOfCurrentPlayers()
      lines << "Current players: #{steam.WaitForPlayerCount(request_id, 10000)}"
    else
      raise 'Unknown lesson'
    end
    lines.join("\n")
  ensure
    steam.Shutdown
  end
rescue StandardError => error
  error.message
end
