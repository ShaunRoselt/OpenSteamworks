require "../../src/protocol"

client = SteamProtocol.open
raise "Cannot start worker" if client.null?
begin
  puts String.new(SteamProtocol.request(client, %({"method":"catalog","service":"PublishedFile"})))
  puts String.new(SteamProtocol.request(client, %({"method":"describe","operation":"PublishedFile.Vote"})))
  puts String.new(SteamProtocol.request(client, %({"method":"catalog","service":"GameServerClient"})))
  if ENV["OPENSTEAMWORKS_PROTOCOL_LIVE"]? == "1"
    puts String.new(SteamProtocol.request(client, %({"method":"connect","mode":"anonymous"})))
    puts String.new(SteamProtocol.request(client, %({"method":"app","appId":480})))
  end
ensure
  SteamProtocol.close(client)
end
