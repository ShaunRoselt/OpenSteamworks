require_relative '../../steam'

raise Steam.Session.Error unless Steam.Session.Init.zero?
begin
  puts "Battery: #{Steam.Session.Utils.GetCurrentBatteryPower()}"
  puts "Big Picture: #{Steam.Session.Utils.IsSteamInBigPictureMode()}"
ensure
  Steam.Session.Shutdown
end
