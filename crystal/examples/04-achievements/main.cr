require "../../src/steam"

Steam::Session.with do
  puts "Achievements: #{Steam::Session::Achievements.get_count()}"
  state = Steam::Session::Achievements.get_state("ACH_WIN_ONE_GAME")
  puts "State of ACH_WIN_ONE_GAME: #{state}"
  if ENV["OPENSTEAMWORKS_EXAMPLE_APPLY"]? == "1"
    if state == 0
      unlocked = Steam::Session::Achievements.unlock("ACH_WIN_ONE_GAME")
      puts "Unlock accepted: #{unlocked}"
      if unlocked != 0
        submitted = Steam::Session::Stats.store_stats()
        puts "Store requested: #{submitted}"
        if submitted != 0
          puts "Store confirmed: #{Steam::Session::Stats.wait_for_stored(10000)}"
        end
      end
    end
  end
end
