require_relative '../../opensteamworks'

steam = OpenSteamworks.native
raise steam.Error unless steam.Init.zero?
begin
  puts steam.ISteamFriends_GetPersonaName
ensure
  steam.Shutdown
end
