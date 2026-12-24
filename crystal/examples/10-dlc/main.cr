require "../../src/opensteamworks"

OpenSteamworks.with_steam do
  count = OpenSteamworks::Native.i_steam_apps_get_dlc_count()
  puts "DLC entries: #{count}"
  if count > 0
    app_id = OpenSteamworks::Native.dlc_app_id_at(0)
    if app_id != 0
      puts "First DLC App ID: #{app_id}"
      puts "Installed: #{OpenSteamworks::Native.i_steam_apps_b_is_dlc_installed(app_id)}"
    end
  end
end
