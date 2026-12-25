require_relative '../../protocol'

OpenSteamworks::SteamProtocol.open do |client|
  puts JSON.generate(client.request(method: 'catalog', service: 'PublishedFile'))
  puts JSON.generate(client.request(method: 'describe', operation: 'PublishedFile.Vote'))
  puts JSON.generate(client.request(method: 'catalog', service: 'GameServerClient'))
  if ENV['OPENSTEAMWORKS_PROTOCOL_LIVE'] == '1'
    puts JSON.generate(client.request(method: 'connect', mode: 'anonymous'))
    puts JSON.generate(client.request(method: 'app', appId: 480))
  end
end
