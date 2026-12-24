(require '[opensteamworks.core :as steam])

(steam/with-steam [session]
  (println "Game language:" (.ISteamApps_GetCurrentGameLanguage (steam/native)))
  (println "Steam language:" (.ISteamUtils_GetSteamUILanguage (steam/native))))
