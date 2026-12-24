#r "../../../csharp/bin/Release/net10.0/OpenSteamworks.dll"
#r "../../bin/Release/net10.0/OpenSteamworks.FSharp.dll"

open OpenSteamworks
open OpenSteamworks.FSharp

Steam.withSteam (fun _ ->
    printfn "Enabled for account: %O" (Native.ISteamRemoteStorage_IsCloudEnabledForAccount())
    printfn "Enabled for game: %O" (Native.ISteamRemoteStorage_IsCloudEnabledForApp())
    printfn "Files: %O" (Native.ISteamRemoteStorage_GetFileCount())
    if System.Environment.GetEnvironmentVariable("OPENSTEAMWORKS_EXAMPLE_APPLY") = "1" then
        printfn "New save created: %O" (Native.CloudWriteNewText("opensteamworks-lesson.txt", "level=3"))
    let exists = Native.ISteamRemoteStorage_FileExists("opensteamworks-lesson.txt")
    printfn "Example save exists: %O" (exists)
    if exists <> 0uy then
        printfn "Save: %O" (System.Runtime.InteropServices.Marshal.PtrToStringUTF8(Native.CloudReadText("opensteamworks-lesson.txt")))
)
