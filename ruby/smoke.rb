require_relative 'opensteamworks'
api = OpenSteamworks.native
raise unless api.Version == 165 && api.Constant('k_UGCQueryHandleInvalid') == (1 << 64) - 1
raise unless api.ISteamUser_GetSteamID.zero? && api.Error.include?('not initialized')
OpenSteamworks.web
OpenSteamworks.tickets if ARGV.include?('--tickets')
if ARGV.include?('--web')
  raise unless OpenSteamworks.request(OpenSteamworks::ISteamWebAPIUtil_GetServerInfo_v1).include?('servertime')
end
puts 'Ruby OK'
