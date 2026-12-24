require_relative '../../opensteamworks'

steam = OpenSteamworks.native
raise steam.Error unless steam.Init.zero?
begin
  count = steam.ISteamApps_GetDLCCount()
  puts "DLC entries: #{count}"
  if count > 0
    app_id = steam.DlcAppIdAt(0)
    if app_id != 0
      puts "First DLC App ID: #{app_id}"
      puts "Installed: #{steam.ISteamApps_BIsDlcInstalled(app_id)}"
    end
  end
ensure
  steam.Shutdown
end
