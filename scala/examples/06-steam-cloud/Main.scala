import org.opensteamworks.Steam

object Main {
  def main(args: Array[String]): Unit = {
    scala.util.Using.resource(Steam.Session.Init()) { _ =>
      println("Enabled for account: " + Steam.Session.Cloud.IsCloudEnabledForAccount())
      println("Enabled for game: " + Steam.Session.Cloud.IsCloudEnabledForApp())
      println("Files: " + Steam.Session.Cloud.GetFileCount())
      if (sys.env.get("OPENSTEAMWORKS_EXAMPLE_APPLY").contains("1")) {
        println("New save created: " + Steam.Session.Cloud.WriteNewText("opensteamworks-lesson.txt", "level=3"))
      }
      val exists = Steam.Session.Cloud.FileExists("opensteamworks-lesson.txt")
      println("Example save exists: " + exists)
      if (exists != 0) {
        println("Save: " + Steam.Session.Cloud.ReadText("opensteamworks-lesson.txt"))
      }
    }
  }
}
