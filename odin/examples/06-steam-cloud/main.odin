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
    fmt.println("Enabled for account:", Steam.Session.Cloud.IsCloudEnabledForAccount())
    fmt.println("Enabled for game:", Steam.Session.Cloud.IsCloudEnabledForApp())
    fmt.println("Files:", Steam.Session.Cloud.GetFileCount())
    if os.get_env("OPENSTEAMWORKS_EXAMPLE_APPLY", context.temp_allocator) == "1" {
        fmt.println("New save created:", Steam.Session.Cloud.WriteNewText("opensteamworks-lesson.txt", "level=3"))
    }
    exists := Steam.Session.Cloud.FileExists("opensteamworks-lesson.txt")
    fmt.println("Example save exists:", exists)
    if exists != 0 {
        fmt.println("Save:", Steam.Session.Cloud.ReadText("opensteamworks-lesson.txt"))
    }
}
