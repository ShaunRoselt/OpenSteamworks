import Foundation
import OpenSteamworks

try Steam.Session.With {
    let player = Steam.Session.User.GetSteamID()
    let keys = Steam.Session.Friends.GetFriendRichPresenceKeyCount(player)
    print("Active keys:", keys)
    print("Status:", Steam.Session.Friends.GetFriendRichPresence(player, "status"))
    if ProcessInfo.processInfo.environment["OPENSTEAMWORKS_EXAMPLE_APPLY"] == "1" {
        if keys == 0 {
            let published = Steam.Session.Friends.SetRichPresence("status", "Exploring level 1")
            print("Published:", published)
            if published != 0 {
                Steam.Session.PumpFor(5000)
                print("Cleared:", Steam.Session.Friends.SetRichPresence("status", ""))
            }
        }
    }
}
