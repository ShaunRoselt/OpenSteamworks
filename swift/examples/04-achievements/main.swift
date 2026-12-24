import Foundation
import OpenSteamworks

try withSteam {
    print("Achievements:", osw_ISteamUserStats_GetNumAchievements())
    let state = osw_AchievementState("ACH_WIN_ONE_GAME")
    print("State of ACH_WIN_ONE_GAME:", state)
    if ProcessInfo.processInfo.environment["OPENSTEAMWORKS_EXAMPLE_APPLY"] == "1" {
        if state == 0 {
            let unlocked = osw_ISteamUserStats_SetAchievement("ACH_WIN_ONE_GAME")
            print("Unlock accepted:", unlocked)
            if unlocked != 0 {
                let submitted = osw_ISteamUserStats_StoreStats()
                print("Store requested:", submitted)
                if submitted != 0 {
                    print("Store confirmed:", osw_WaitForStatsStored(10000))
                }
            }
        }
    }
}
