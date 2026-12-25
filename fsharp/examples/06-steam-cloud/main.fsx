#r "../../../csharp/bin/Release/net10.0/OpenSteamworks.dll"
#r "../../bin/Release/net10.0/OpenSteamworks.FSharp.dll"

open OpenSteamworks

let run () =
    use session = Steam.Session.Init()
    printfn "Enabled for account: %O" (Steam.Session.Cloud.IsCloudEnabledForAccount())
    printfn "Enabled for game: %O" (Steam.Session.Cloud.IsCloudEnabledForApp())
    printfn "Files: %O" (Steam.Session.Cloud.GetFileCount())
    if System.Environment.GetEnvironmentVariable("OPENSTEAMWORKS_EXAMPLE_APPLY") = "1" then
        printfn "New save created: %O" (Steam.Session.Cloud.WriteNewText("opensteamworks-lesson.txt", "level=3"))
    let exists = Steam.Session.Cloud.FileExists("opensteamworks-lesson.txt")
    printfn "Example save exists: %O" (exists)
    if exists <> 0uy then
        printfn "Save: %O" (Steam.Session.Cloud.ReadText("opensteamworks-lesson.txt"))
run ()
