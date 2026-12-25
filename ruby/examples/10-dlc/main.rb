require_relative '../../steam'

raise Steam.Session.Error unless Steam.Session.Init.zero?
begin
  count = Steam.Session.Apps.GetDLCCount()
  puts "DLC entries: #{count}"
  if count > 0
    app_id = Steam.Session.Apps.GetDLCAppID(0)
    if app_id != 0
      puts "First DLC App ID: #{app_id}"
      puts "Installed: #{Steam.Session.Apps.IsDLCInstalled(app_id)}"
    end
  end
ensure
  Steam.Session.Shutdown
end
