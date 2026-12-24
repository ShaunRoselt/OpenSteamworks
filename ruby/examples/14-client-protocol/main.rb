require_relative '../../protocol/client'

SteamProtocol.open do |client|
  puts JSON.generate(client.request(method: 'info'))
  if ENV['OPENSTEAMWORKS_PROTOCOL_LIVE'] == '1'
    puts JSON.generate(client.request(method: 'connect', mode: 'anonymous'))
    puts JSON.generate(client.request(method: 'app', appId: 480))
  end
end
