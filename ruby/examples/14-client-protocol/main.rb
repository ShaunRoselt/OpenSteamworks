require_relative '../../steam'

Steam.Protocol.Open do |client|
  puts JSON.generate(Steam.Protocol.Request(client, method: 'Steam.Protocol.Catalog', service: 'PublishedFile'))
  puts JSON.generate(Steam.Protocol.Request(client, method: 'Steam.Protocol.Describe', operation: 'PublishedFile.Vote'))
  puts JSON.generate(Steam.Protocol.Request(client, method: 'Steam.Protocol.Catalog', service: 'GameServerClient'))
  if ENV['OPENSTEAMWORKS_PROTOCOL_LIVE'] == '1'
    puts JSON.generate(Steam.Protocol.Request(client, method: 'Steam.Protocol.Connect', mode: 'anonymous'))
    puts JSON.generate(Steam.Protocol.Request(client, method: 'Steam.Protocol.App', appId: 480))
  end
end
