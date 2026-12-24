require "../../src/opensteamworks"

puts OpenSteamworks.request(OpenSteamworks::Web::ISteamWebAPIUtil_GetServerInfo_v1)
