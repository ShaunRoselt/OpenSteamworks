require_relative '../../opensteamworks'

steam = OpenSteamworks.native
raise steam.Error unless steam.Init.zero?
begin
  puts "Battery: #{steam.ISteamUtils_GetCurrentBatteryPower()}"
  puts "Big Picture: #{steam.ISteamUtils_IsSteamInBigPictureMode()}"
ensure
  steam.Shutdown
end
