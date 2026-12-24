#r "../../../csharp/bin/Release/net10.0/OpenSteamworks.dll"
#r "../../bin/Release/net10.0/OpenSteamworks.FSharp.dll"

open OpenSteamworks
open OpenSteamworks.FSharp

Steam.withSteam (fun _ ->
    let lookup = Native.ISteamUserStats_FindLeaderboard("Quickest Win")
    let board = Native.WaitForLeaderboard(lookup, 10000u)
    if board = 0UL then
        printfn "Lookup failed: %O" (System.Runtime.InteropServices.Marshal.PtrToStringUTF8(Native.Error()))
    if board <> 0UL then
        printfn "Entries: %O" (Native.ISteamUserStats_GetLeaderboardEntryCount(board))
        if System.Environment.GetEnvironmentVariable("OPENSTEAMWORKS_EXAMPLE_APPLY") = "1" then
            let upload = Native.UploadBestScore(board, 1200)
            printfn "Global rank: %O" (Native.WaitForLeaderboardRank(upload, 10000u))
)
