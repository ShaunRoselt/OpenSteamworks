import org.opensteamworks.Steam

object Main {
  def main(args: Array[String]): Unit = {
    println(Steam.Web.Utils.GetServerInfo())
  }
}
