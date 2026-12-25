require_relative '../../steam'

raise Steam.Session.Error unless Steam.Session.Init.zero?
begin
  puts "Game language: #{Steam.Session.Apps.GetCurrentGameLanguage()}"
  puts "Steam language: #{Steam.Session.Utils.GetSteamUILanguage()}"
ensure
  Steam.Session.Shutdown
end
