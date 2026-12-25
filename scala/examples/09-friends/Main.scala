import org.opensteamworks.Steam

object Main {
  def main(args: Array[String]): Unit = {
    scala.util.Using.resource(Steam.Session.Init()) { _ =>
      val count = Steam.Session.Friends.GetFriendCount(4)
      println("Friends: " + count)
      if (count > 0) {
        val friendId = Steam.Session.Friends.GetFriendByIndex(0, 4)
        println("First friend: " + Steam.Session.Friends.GetFriendPersonaName(friendId))
      }
    }
  }
}
