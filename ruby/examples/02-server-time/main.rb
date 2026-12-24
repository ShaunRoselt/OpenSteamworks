require_relative '../../opensteamworks'

puts OpenSteamworks.request(OpenSteamworks::ISteamWebAPIUtil_GetServerInfo_v1)
