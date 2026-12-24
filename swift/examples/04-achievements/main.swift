import Foundation
import OpenSteamworks

try withSteam {
    print("Achievements:", osw_ISteamUserStats_GetNumAchievements())
    let state = osw_AchievementState("ACH_FIRST_WIN")
    print("State of ACH_FIRST_WIN:", state)
    if ProcessInfo.processInfo.environment["OPENSTEAMWORKS_EXAMPLE_APPLY"] == "1" {
        if state == 0 {
            let unlocked = osw_ISteamUserStats_SetAchievement("ACH_FIRST_WIN")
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
