require_relative '../../steam'

raise Steam.Session.Error unless Steam.Session.Init.zero?
begin
  puts "Achievements: #{Steam.Session.Achievements.GetCount()}"
  state = Steam.Session.Achievements.GetState("ACH_WIN_ONE_GAME")
  puts "State of ACH_WIN_ONE_GAME: #{state}"
  if ENV["OPENSTEAMWORKS_EXAMPLE_APPLY"] == "1"
    if state == 0
      unlocked = Steam.Session.Achievements.Unlock("ACH_WIN_ONE_GAME")
      puts "Unlock accepted: #{unlocked}"
      if unlocked != 0
        submitted = Steam.Session.Stats.StoreStats()
        puts "Store requested: #{submitted}"
        if submitted != 0
          puts "Store confirmed: #{Steam.Session.Stats.WaitForStored(10000)}"
        end
      end
    end
  end
ensure
  Steam.Session.Shutdown
end
