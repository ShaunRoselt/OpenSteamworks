import org.opensteamworks.Steam

Steam.Session.Init().withCloseable {
    println Steam.Session.Friends.GetPersonaName()
}
