import OpenSteamworks as Steam

Steam.Session.With() do
    name = Steam.Session.Friends.GetPersonaName()
    println(name)
end
