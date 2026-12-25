import org.opensteamworks.Steam

fun main() = Steam.Session.Init().use {
    val count = Steam.Session.Workshop.GetNumSubscribedItems(0)
    println("Subscriptions: " + count)
    if (count > 0) {
        val item = Steam.Session.Workshop.FirstSubscribedItem()
        if (item != 0L) {
            println("Published file ID: " + item)
            println("State flags: " + Steam.Session.Workshop.GetItemState(item))
        }
    }
}
