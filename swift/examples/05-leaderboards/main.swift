import Foundation
import OpenSteamworks

try withSteam {
    let lookup = osw_ISteamUserStats_FindLeaderboard("Quickest Win")
    let board = osw_WaitForLeaderboard(lookup, 10000)
    if board == 0 {
        print("Lookup failed:", osw_Error().map { String(cString: $0) } ?? "")
    }
    if board != 0 {
        print("Entries:", osw_ISteamUserStats_GetLeaderboardEntryCount(board))
        if ProcessInfo.processInfo.environment["OPENSTEAMWORKS_EXAMPLE_APPLY"] == "1" {
            let upload = osw_UploadBestScore(board, 1200)
            print("Global rank:", osw_WaitForLeaderboardRank(upload, 10000))
        }
    }
}
