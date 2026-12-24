#r "../csharp/bin/Release/netstandard2.1/OpenSteamworks.dll"
#r "bin/Release/netstandard2.1/OpenSteamworks.FSharp.dll"
open OpenSteamworks
open OpenSteamworks.FSharp
if Native.Version() <> 165u || Native.SizeOf("SteamNetworkingIdentity") <> 136 then failwith "ABI"
if fsi.CommandLineArgs |> Array.contains "--web" then
    let json = Steam.request Web.ISteamWebAPIUtil_GetServerInfo_v1 [] "" false
    if not (json.Contains("servertime")) then failwith "Web API"
printfn "F# OK"
