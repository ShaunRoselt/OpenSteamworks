module SteamProtocol

const lib = Sys.iswindows() ? "opensteamprotocol" : "libopensteamprotocol"

function withclient(action)
    client = @ccall lib.osw_ProtocolOpen()::Ptr{Cvoid}
    client == C_NULL && error("Cannot start worker")
    try
        action(client)
    finally
        @ccall lib.osw_ProtocolClose(client::Ptr{Cvoid})::Cvoid
    end
end

function request(client, json)
    result = @ccall lib.osw_ProtocolRequest(client::Ptr{Cvoid}, json::Cstring)::Cstring
    unsafe_string(result)
end


const Protocol = (With = withclient, Request = request)
end
