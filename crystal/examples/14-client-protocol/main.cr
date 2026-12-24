require "../../protocol/client"

client = SteamProtocol.open
raise "Cannot start worker" if client.null?
begin
  puts String.new(SteamProtocol.request(client, %({"method":"info"})))
  if ENV["OPENSTEAMWORKS_PROTOCOL_LIVE"]? == "1"
    puts String.new(SteamProtocol.request(client, %({"method":"connect","mode":"anonymous"})))
    puts String.new(SteamProtocol.request(client, %({"method":"app","appId":480})))
  end
ensure
  SteamProtocol.close(client)
end
