import org.opensteamworks.scalaapi.OpenSteamworks._

object Main {
  def main(args: Array[String]): Unit = {
    withSteam { _ =>
      val count = native.ISteamFriends_GetFriendCount(4)
      println("Friends: " + count)
      if (count > 0) {
        val friendId = native.ISteamFriends_GetFriendByIndex(0, 4)
        println("First friend: " + native.ISteamFriends_GetFriendPersonaName(friendId))
      }
    }
  }
}
