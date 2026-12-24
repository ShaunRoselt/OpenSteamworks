(require '[opensteamworks.core :as steam])

(steam/with-steam [session]
  (println (.ISteamFriends_GetPersonaName (steam/native))))
