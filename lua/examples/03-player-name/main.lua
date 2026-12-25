local Steam = require("SteamAPI")
Steam.Session.With(function()
    print(Steam.Session.Friends.GetPersonaName())
end)
