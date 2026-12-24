require_relative '../../opensteamworks'

steam = OpenSteamworks.native
raise steam.Error unless steam.Init.zero?
begin
  request_id = steam.ISteamUserStats_GetNumberOfCurrentPlayers()
  puts "Current players: #{steam.WaitForPlayerCount(request_id, 10000)}"
ensure
  steam.Shutdown
end
