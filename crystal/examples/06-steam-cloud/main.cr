require "../../src/opensteamworks"

OpenSteamworks.with_steam do
  puts "Enabled for account: #{OpenSteamworks::Native.i_steam_remote_storage_is_cloud_enabled_for_account()}"
  puts "Enabled for game: #{OpenSteamworks::Native.i_steam_remote_storage_is_cloud_enabled_for_app()}"
  puts "Files: #{OpenSteamworks::Native.i_steam_remote_storage_get_file_count()}"
  if ENV["OPENSTEAMWORKS_EXAMPLE_APPLY"]? == "1"
    puts "New save created: #{OpenSteamworks::Native.cloud_write_new_text("opensteamworks-lesson.txt", "level=3")}"
  end
  exists = OpenSteamworks::Native.i_steam_remote_storage_file_exists("opensteamworks-lesson.txt")
  puts "Example save exists: #{exists}"
  if exists != 0
    puts "Save: #{String.new(OpenSteamworks::Native.cloud_read_text("opensteamworks-lesson.txt"))}"
  end
end
