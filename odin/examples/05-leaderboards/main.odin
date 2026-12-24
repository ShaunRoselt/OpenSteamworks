package main

import "core:fmt"
import "core:os"
import steam "../../native"

main :: proc() {
    if steam.Init() != 0 {
        fmt.println(steam.Error())
        return
    }
    defer steam.Shutdown()
    lookup := steam.ISteamUserStats_FindLeaderboard("Quickest Win")
    board := steam.WaitForLeaderboard(lookup, 10000)
    if board == 0 {
        fmt.println("Lookup failed:", steam.Error())
    }
    if board != 0 {
        fmt.println("Entries:", steam.ISteamUserStats_GetLeaderboardEntryCount(board))
        if os.get_env("OPENSTEAMWORKS_EXAMPLE_APPLY", context.temp_allocator) == "1" {
            upload := steam.UploadBestScore(board, 1200)
            fmt.println("Global rank:", steam.WaitForLeaderboardRank(upload, 10000))
        }
    }
}
