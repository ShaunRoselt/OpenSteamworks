import org.opensteamworks.Steam

object Main {
  def main(args: Array[String]): Unit = {
    scala.util.Using.resource(Steam.Session.Init()) { _ =>
      val count = Steam.Session.Workshop.GetNumSubscribedItems(0.toByte)
      println("Subscriptions: " + count)
      if (count > 0) {
        val item = Steam.Session.Workshop.FirstSubscribedItem()
        if (item != 0) {
          println("Published file ID: " + item)
          println("State flags: " + Steam.Session.Workshop.GetItemState(item))
        }
      }
    }
  }
}
