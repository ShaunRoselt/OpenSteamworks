require "../../src/protocol"

client = Steam::Protocol.open
raise "Cannot start worker" if client.null?
begin
  puts String.new(Steam::Protocol.request(client, %({"method":"Steam.Protocol.Catalog","service":"PublishedFile"})))
  puts String.new(Steam::Protocol.request(client, %({"method":"Steam.Protocol.Describe","operation":"PublishedFile.Vote"})))
  puts String.new(Steam::Protocol.request(client, %({"method":"Steam.Protocol.Catalog","service":"GameServerClient"})))
  if ENV["OPENSTEAMWORKS_PROTOCOL_LIVE"]? == "1"
    puts String.new(Steam::Protocol.request(client, %({"method":"Steam.Protocol.Connect","mode":"anonymous"})))
    puts String.new(Steam::Protocol.request(client, %({"method":"Steam.Protocol.App","appId":480})))
  end
ensure
  Steam::Protocol.close(client)
end
