#r "../../../csharp/bin/Release/net10.0/OpenSteamworks.dll"
#r "../../bin/Release/net10.0/OpenSteamworks.FSharp.dll"

open OpenSteamworks

let run () =
    use session = Steam.Session.Init()
    let lookup = Steam.Session.Leaderboards.Find("Quickest Win")
    let board = Steam.Session.Leaderboards.WaitForHandle(lookup, 10000u)
    if board = 0UL then
        printfn "Lookup failed: %O" (Steam.Session.Error())
    if board <> 0UL then
        printfn "Entries: %O" (Steam.Session.Leaderboards.GetEntryCount(board))
        if System.Environment.GetEnvironmentVariable("OPENSTEAMWORKS_EXAMPLE_APPLY") = "1" then
            let upload = Steam.Session.Leaderboards.UploadBestScore(board, 1200)
            printfn "Global rank: %O" (Steam.Session.Leaderboards.WaitForRank(upload, 10000u))
run ()
