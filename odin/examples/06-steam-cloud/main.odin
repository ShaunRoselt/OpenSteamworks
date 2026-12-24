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
    fmt.println("Enabled for account:", steam.ISteamRemoteStorage_IsCloudEnabledForAccount())
    fmt.println("Enabled for game:", steam.ISteamRemoteStorage_IsCloudEnabledForApp())
    fmt.println("Files:", steam.ISteamRemoteStorage_GetFileCount())
    if os.get_env("OPENSTEAMWORKS_EXAMPLE_APPLY", context.temp_allocator) == "1" {
        fmt.println("New save created:", steam.CloudWriteNewText("opensteamworks-lesson.txt", "level=3"))
    }
    exists := steam.ISteamRemoteStorage_FileExists("opensteamworks-lesson.txt")
    fmt.println("Example save exists:", exists)
    if exists != 0 {
        fmt.println("Save:", steam.CloudReadText("opensteamworks-lesson.txt"))
    }
}
