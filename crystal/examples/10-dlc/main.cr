require "../../src/steam"

Steam::Session.with do
  count = Steam::Session::Apps.get_dlc_count()
  puts "DLC entries: #{count}"
  if count > 0
    app_id = Steam::Session::Apps.get_dlc_app_id(0)
    if app_id != 0
      puts "First DLC App ID: #{app_id}"
      puts "Installed: #{Steam::Session::Apps.is_dlc_installed(app_id)}"
    end
  end
end
