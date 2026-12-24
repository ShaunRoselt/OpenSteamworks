package org.opensteamworks.groovytest
import org.opensteamworks.groovy.OpenSteamworks as SDK
import org.opensteamworks.Web
assert SDK.nativeApi.Version() == 165
assert SDK.nativeApi.SizeOf('SteamNetworkingIdentity') == 136
if (args.contains('--web')) assert SDK.request(Web.ISteamWebAPIUtil_GetServerInfo_v1).contains('servertime')
println 'Groovy OK'
