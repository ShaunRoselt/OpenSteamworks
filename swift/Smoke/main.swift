import OpenSteamworks

precondition(osw_Version() == 165 && osw_SizeOf("SteamNetworkingIdentity") == 136)
if CommandLine.arguments.contains("--web") {
    let response = try request(WEB_ISteamWebAPIUtil_GetServerInfo_v1)
    precondition(!response.isEmpty)
}
print("Swift OK")
