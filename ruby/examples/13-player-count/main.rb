require_relative '../../steam'

raise Steam.Session.Error unless Steam.Session.Init.zero?
begin
  request_id = Steam.Session.Stats.GetCurrentPlayers()
  puts "Current players: #{Steam.Session.Stats.WaitForPlayerCount(request_id, 10000)}"
ensure
  Steam.Session.Shutdown
end
