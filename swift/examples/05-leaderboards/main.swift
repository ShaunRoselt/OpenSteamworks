import Foundation
import OpenSteamworks

try Steam.Session.With {
    let lookup = Steam.Session.Leaderboards.Find("Quickest Win")
    let board = Steam.Session.Leaderboards.WaitForHandle(lookup, 10000)
    if board == 0 {
        print("Lookup failed:", Steam.Session.Error())
    }
    if board != 0 {
        print("Entries:", Steam.Session.Leaderboards.GetEntryCount(board))
        if ProcessInfo.processInfo.environment["OPENSTEAMWORKS_EXAMPLE_APPLY"] == "1" {
            let upload = Steam.Session.Leaderboards.UploadBestScore(board, 1200)
            print("Global rank:", Steam.Session.Leaderboards.WaitForRank(upload, 10000))
        }
    }
}
