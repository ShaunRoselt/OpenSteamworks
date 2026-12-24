#r "../../../csharp/bin/Release/net10.0/OpenSteamworks.dll"
#r "../../bin/Release/net10.0/OpenSteamworks.FSharp.dll"

open OpenSteamworks
open OpenSteamworks.FSharp

Steam.withSteam (fun _ ->
    printfn "Game language: %O" (System.Runtime.InteropServices.Marshal.PtrToStringUTF8(Native.ISteamApps_GetCurrentGameLanguage()))
    printfn "Steam language: %O" (System.Runtime.InteropServices.Marshal.PtrToStringUTF8(Native.ISteamUtils_GetSteamUILanguage()))
)
