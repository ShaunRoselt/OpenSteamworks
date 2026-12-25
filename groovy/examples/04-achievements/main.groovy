import org.opensteamworks.Steam

Steam.Session.Init().withCloseable {
    println("Achievements: " + Steam.Session.Achievements.GetCount())
    def state = Steam.Session.Achievements.GetState("ACH_WIN_ONE_GAME")
    println("State of ACH_WIN_ONE_GAME: " + state)
    if (System.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1") {
        if (state == 0) {
            def unlocked = Steam.Session.Achievements.Unlock("ACH_WIN_ONE_GAME")
            println("Unlock accepted: " + unlocked)
            if (unlocked != 0) {
                def submitted = Steam.Session.Stats.StoreStats()
                println("Store requested: " + submitted)
                if (submitted != 0) {
                    println("Store confirmed: " + Steam.Session.Stats.WaitForStored(10000))
                }
            }
        }
    }
}
