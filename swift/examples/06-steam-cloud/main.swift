import Foundation
import OpenSteamworks

try withSteam {
    print("Enabled for account:", osw_ISteamRemoteStorage_IsCloudEnabledForAccount())
    print("Enabled for game:", osw_ISteamRemoteStorage_IsCloudEnabledForApp())
    print("Files:", osw_ISteamRemoteStorage_GetFileCount())
    if ProcessInfo.processInfo.environment["OPENSTEAMWORKS_EXAMPLE_APPLY"] == "1" {
        print("New save created:", osw_CloudWriteNewText("opensteamworks-lesson.txt", "level=3"))
    }
    let exists = osw_ISteamRemoteStorage_FileExists("opensteamworks-lesson.txt")
    print("Example save exists:", exists)
    if exists != 0 {
        print("Save:", osw_CloudReadText("opensteamworks-lesson.txt").map { String(cString: $0) } ?? "")
    }
}
