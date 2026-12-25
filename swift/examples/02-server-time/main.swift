import OpenSteamworks

let bytes = try Steam.Web.Utils.GetServerInfo()
print(String(decoding: bytes, as: UTF8.self))
