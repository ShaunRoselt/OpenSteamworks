import OpenSteamworks

let bytes = try request(WEB_ISteamWebAPIUtil_GetServerInfo_v1)
print(String(decoding: bytes, as: UTF8.self))
