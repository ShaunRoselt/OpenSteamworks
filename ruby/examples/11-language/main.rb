require_relative '../../opensteamworks'

steam = OpenSteamworks.native
raise steam.Error unless steam.Init.zero?
begin
  puts "Game language: #{steam.ISteamApps_GetCurrentGameLanguage()}"
  puts "Steam language: #{steam.ISteamUtils_GetSteamUILanguage()}"
ensure
  steam.Shutdown
end
