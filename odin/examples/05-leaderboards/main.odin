package main

import "core:fmt"
import "core:os"
import Steam "../../steam"

main :: proc() {
    if Steam.Session.Init() != 0 {
        fmt.println(Steam.Session.Error())
        return
    }
    defer Steam.Session.Shutdown()
    lookup := Steam.Session.Leaderboards.Find("Quickest Win")
    board := Steam.Session.Leaderboards.WaitForHandle(lookup, 10000)
    if board == 0 {
        fmt.println("Lookup failed:", Steam.Session.Error())
    }
    if board != 0 {
        fmt.println("Entries:", Steam.Session.Leaderboards.GetEntryCount(board))
        if os.get_env("OPENSTEAMWORKS_EXAMPLE_APPLY", context.temp_allocator) == "1" {
            upload := Steam.Session.Leaderboards.UploadBestScore(board, 1200)
            fmt.println("Global rank:", Steam.Session.Leaderboards.WaitForRank(upload, 10000))
        }
    }
}
