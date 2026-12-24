import org.opensteamworks.scalaapi.OpenSteamworks._

object Main {
  def main(args: Array[String]): Unit = {
    withSteam { _ =>
      println("Enabled for account: " + native.ISteamRemoteStorage_IsCloudEnabledForAccount())
      println("Enabled for game: " + native.ISteamRemoteStorage_IsCloudEnabledForApp())
      println("Files: " + native.ISteamRemoteStorage_GetFileCount())
      if (sys.env.get("OPENSTEAMWORKS_EXAMPLE_APPLY").contains("1")) {
        println("New save created: " + native.CloudWriteNewText("opensteamworks-lesson.txt", "level=3"))
      }
      val exists = native.ISteamRemoteStorage_FileExists("opensteamworks-lesson.txt")
      println("Example save exists: " + exists)
      if (exists != 0) {
        println("Save: " + native.CloudReadText("opensteamworks-lesson.txt"))
      }
    }
  }
}
