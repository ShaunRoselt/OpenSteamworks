require "../../src/opensteamworks"

OpenSteamworks.with_steam do
  puts "Achievements: #{OpenSteamworks::Native.i_steam_user_stats_get_num_achievements()}"
  state = OpenSteamworks::Native.achievement_state("ACH_WIN_ONE_GAME")
  puts "State of ACH_WIN_ONE_GAME: #{state}"
  if ENV["OPENSTEAMWORKS_EXAMPLE_APPLY"]? == "1"
    if state == 0
      unlocked = OpenSteamworks::Native.i_steam_user_stats_set_achievement("ACH_WIN_ONE_GAME")
      puts "Unlock accepted: #{unlocked}"
      if unlocked != 0
        submitted = OpenSteamworks::Native.i_steam_user_stats_store_stats()
        puts "Store requested: #{submitted}"
        if submitted != 0
          puts "Store confirmed: #{OpenSteamworks::Native.wait_for_stats_stored(10000)}"
        end
      end
    end
  end
end
