require_relative '../../steam'

raise Steam.Session.Error unless Steam.Session.Init.zero?
begin
  puts "Enabled for account: #{Steam.Session.Cloud.IsCloudEnabledForAccount()}"
  puts "Enabled for game: #{Steam.Session.Cloud.IsCloudEnabledForApp()}"
  puts "Files: #{Steam.Session.Cloud.GetFileCount()}"
  if ENV["OPENSTEAMWORKS_EXAMPLE_APPLY"] == "1"
    puts "New save created: #{Steam.Session.Cloud.WriteNewText("opensteamworks-lesson.txt", "level=3")}"
  end
  exists = Steam.Session.Cloud.FileExists("opensteamworks-lesson.txt")
  puts "Example save exists: #{exists}"
  if exists != 0
    puts "Save: #{Steam.Session.Cloud.ReadText("opensteamworks-lesson.txt")}"
  end
ensure
  Steam.Session.Shutdown
end
