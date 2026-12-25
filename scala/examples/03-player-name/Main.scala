import org.opensteamworks.Steam

object Main {
  def main(args: Array[String]): Unit = {
    scala.util.Using.resource(Steam.Session.Init()) { _ =>
      println(Steam.Session.Friends.GetPersonaName())
    }
  }
}
