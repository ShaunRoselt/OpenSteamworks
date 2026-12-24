import org.opensteamworks.kotlin.native
import org.opensteamworks.kotlin.withSteam

fun main() = withSteam {
    val count = native.ISteamUGC_GetNumSubscribedItems(0)
    println("Subscriptions: " + count)
    if (count > 0) {
        val item = native.FirstSubscribedItem()
        if (item != 0L) {
            println("Published file ID: " + item)
            println("State flags: " + native.ISteamUGC_GetItemState(item))
        }
    }
}
