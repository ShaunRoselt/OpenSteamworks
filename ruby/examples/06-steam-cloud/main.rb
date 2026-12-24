require_relative '../../opensteamworks'

steam = OpenSteamworks.native
raise steam.Error unless steam.Init.zero?
begin
  puts "Enabled for account: #{steam.ISteamRemoteStorage_IsCloudEnabledForAccount()}"
  puts "Enabled for game: #{steam.ISteamRemoteStorage_IsCloudEnabledForApp()}"
  puts "Files: #{steam.ISteamRemoteStorage_GetFileCount()}"
  if ENV["OPENSTEAMWORKS_EXAMPLE_APPLY"] == "1"
    puts "New save created: #{steam.CloudWriteNewText("opensteamworks-lesson.txt", "level=3")}"
  end
  exists = steam.ISteamRemoteStorage_FileExists("opensteamworks-lesson.txt")
  puts "Example save exists: #{exists}"
  if exists != 0
    puts "Save: #{steam.CloudReadText("opensteamworks-lesson.txt")}"
  end
ensure
  steam.Shutdown
end
