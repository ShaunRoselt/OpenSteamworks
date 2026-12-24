import OpenSteamworks as Steam

Steam.withsteam() do
    name = Steam.ISteamFriends_GetPersonaName()
    name == C_NULL || println(unsafe_string(name))
end
