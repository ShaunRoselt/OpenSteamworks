import org.opensteamworks.Steam

fun main() = Steam.Session.Init().use {
    println("Achievements: " + Steam.Session.Achievements.GetCount())
    val state = Steam.Session.Achievements.GetState("ACH_WIN_ONE_GAME")
    println("State of ACH_WIN_ONE_GAME: " + state)
    if (System.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1") {
        if (state == 0) {
            val unlocked = Steam.Session.Achievements.Unlock("ACH_WIN_ONE_GAME")
            println("Unlock accepted: " + unlocked)
            if (unlocked != 0.toByte()) {
                val submitted = Steam.Session.Stats.StoreStats()
                println("Store requested: " + submitted)
                if (submitted != 0.toByte()) {
                    println("Store confirmed: " + Steam.Session.Stats.WaitForStored(10000))
                }
            }
        }
    }
}
