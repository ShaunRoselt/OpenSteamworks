import org.opensteamworks.Steam

fun main() = Steam.Session.Init().use {
    println(Steam.Session.Friends.GetPersonaName())
}
