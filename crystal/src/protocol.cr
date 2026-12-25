@[Link("opensteamprotocol")]
lib SteamProtocol
  fun open = osw_ProtocolOpen : Void*
  fun request = osw_ProtocolRequest(client : Void*, json : UInt8*) : UInt8*
  fun close = osw_ProtocolClose(client : Void*)
end

module Steam
  alias Protocol = SteamProtocol
end
