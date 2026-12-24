require "../../src/opensteamworks"

OpenSteamworks.with_steam do
  name = OpenSteamworks::Native.i_steam_friends_get_persona_name
  puts String.new(name) unless name.null?
end
