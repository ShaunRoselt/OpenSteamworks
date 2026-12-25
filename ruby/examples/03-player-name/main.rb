require_relative '../../steam'

raise Steam.Session.Error unless Steam.Session.Init.zero?
begin
  puts Steam.Session.Friends.GetPersonaName()
ensure
  Steam.Session.Shutdown
end
