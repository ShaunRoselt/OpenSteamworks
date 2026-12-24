import OpenSteamworks as Steam
@assert Steam.encode("x[0]=a é") == "x%5b0%5d%3da%20%c3%a9"
@assert try Steam.request("GET //invalid")
    false
catch err
    err isa ArgumentError
end
@assert Steam.Version() == 165
identity = zeros(UInt64, cld(Steam.SizeOf("SteamNetworkingIdentity"), 8))
Steam.SteamNetworkingIdentity_Clear(identity)
Steam.SteamNetworkingIdentity_SetSteamID64(identity, 76561198000000001)
@assert Steam.SteamNetworkingIdentity_GetSteamID64(identity) == 76561198000000001
if "--web" in ARGS
    @assert occursin("servertime", String(Steam.request(Steam.ISteamWebAPIUtil_GetServerInfo_v1)))
end
println("Julia OK")
