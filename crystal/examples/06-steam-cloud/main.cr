require "../../src/steam"

Steam::Session.with do
  puts "Enabled for account: #{Steam::Session::Cloud.is_cloud_enabled_for_account()}"
  puts "Enabled for game: #{Steam::Session::Cloud.is_cloud_enabled_for_app()}"
  puts "Files: #{Steam::Session::Cloud.get_file_count()}"
  if ENV["OPENSTEAMWORKS_EXAMPLE_APPLY"]? == "1"
    puts "New save created: #{Steam::Session::Cloud.write_new_text("opensteamworks-lesson.txt", "level=3")}"
  end
  exists = Steam::Session::Cloud.file_exists("opensteamworks-lesson.txt")
  puts "Example save exists: #{exists}"
  if exists != 0
    puts "Save: #{Steam::Session::Cloud.read_text("opensteamworks-lesson.txt")}"
  end
end
