import OpenSteamworks as Steam

data = Steam.request(Steam.ISteamWebAPIUtil_GetServerInfo_v1)
println(String(data))
