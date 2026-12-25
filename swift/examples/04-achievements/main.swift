import Foundation
import OpenSteamworks

try Steam.Session.With {
    print("Achievements:", Steam.Session.Achievements.GetCount())
    let state = Steam.Session.Achievements.GetState("ACH_WIN_ONE_GAME")
    print("State of ACH_WIN_ONE_GAME:", state)
    if ProcessInfo.processInfo.environment["OPENSTEAMWORKS_EXAMPLE_APPLY"] == "1" {
        if state == 0 {
            let unlocked = Steam.Session.Achievements.Unlock("ACH_WIN_ONE_GAME")
            print("Unlock accepted:", unlocked)
            if unlocked != 0 {
                let submitted = Steam.Session.Stats.StoreStats()
                print("Store requested:", submitted)
                if submitted != 0 {
                    print("Store confirmed:", Steam.Session.Stats.WaitForStored(10000))
                }
            }
        }
    }
}
