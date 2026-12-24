import Foundation
import OpenSteamworks

try withSteam {
    let player = osw_ISteamUser_GetSteamID()
    let keys = osw_ISteamFriends_GetFriendRichPresenceKeyCount(player)
    print("Active keys:", keys)
    print("Status:", osw_ISteamFriends_GetFriendRichPresence(player, "status").map { String(cString: $0) } ?? "")
    if ProcessInfo.processInfo.environment["OPENSTEAMWORKS_EXAMPLE_APPLY"] == "1" {
        if keys == 0 {
            let published = osw_ISteamFriends_SetRichPresence("status", "Exploring level 1")
            print("Published:", published)
            if published != 0 {
                osw_PumpFor(5000)
                print("Cleared:", osw_ISteamFriends_SetRichPresence("status", ""))
            }
        }
    }
}
