local steam = require("opensteamworks")
steam.withSession(function(api)
    print(steam.text(api.ISteamFriends_GetPersonaName()))
end)
