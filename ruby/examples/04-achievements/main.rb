require_relative '../../opensteamworks'

steam = OpenSteamworks.native
raise steam.Error unless steam.Init.zero?
begin
  puts "Achievements: #{steam.ISteamUserStats_GetNumAchievements()}"
  state = steam.AchievementState("ACH_WIN_ONE_GAME")
  puts "State of ACH_WIN_ONE_GAME: #{state}"
  if ENV["OPENSTEAMWORKS_EXAMPLE_APPLY"] == "1"
    if state == 0
      unlocked = steam.ISteamUserStats_SetAchievement("ACH_WIN_ONE_GAME")
      puts "Unlock accepted: #{unlocked}"
      if unlocked != 0
        submitted = steam.ISteamUserStats_StoreStats()
        puts "Store requested: #{submitted}"
        if submitted != 0
          puts "Store confirmed: #{steam.WaitForStatsStored(10000)}"
        end
      end
    end
  end
ensure
  steam.Shutdown
end
