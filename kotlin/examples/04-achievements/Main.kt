import org.opensteamworks.kotlin.native
import org.opensteamworks.kotlin.withSteam

fun main() = withSteam {
    println("Achievements: " + native.ISteamUserStats_GetNumAchievements())
    val state = native.AchievementState("ACH_FIRST_WIN")
    println("State of ACH_FIRST_WIN: " + state)
    if (System.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1") {
        if (state == 0) {
            val unlocked = native.ISteamUserStats_SetAchievement("ACH_FIRST_WIN")
            println("Unlock accepted: " + unlocked)
            if (unlocked != 0.toByte()) {
                val submitted = native.ISteamUserStats_StoreStats()
                println("Store requested: " + submitted)
                if (submitted != 0.toByte()) {
                    println("Store confirmed: " + native.WaitForStatsStored(10000))
                }
            }
        }
    }
}
