import org.opensteamworks.scalaapi.OpenSteamworks._

object Main {
  def main(args: Array[String]): Unit = {
    withSteam { _ =>
      val count = native.ISteamUGC_GetNumSubscribedItems(0.toByte)
      println("Subscriptions: " + count)
      if (count > 0) {
        val item = native.FirstSubscribedItem()
        if (item != 0) {
          println("Published file ID: " + item)
          println("State flags: " + native.ISteamUGC_GetItemState(item))
        }
      }
    }
  }
}
