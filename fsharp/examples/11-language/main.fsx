#r "../../../csharp/bin/Release/net10.0/OpenSteamworks.dll"
#r "../../bin/Release/net10.0/OpenSteamworks.FSharp.dll"

open OpenSteamworks

let run () =
    use session = Steam.Session.Init()
    printfn "Game language: %O" (Steam.Session.Apps.GetCurrentGameLanguage())
    printfn "Steam language: %O" (Steam.Session.Utils.GetSteamUILanguage())
run ()
