(require '[opensteamworks.core :as steam])

(steam/with-steam [session]
  (let [requestId (.ISteamUserStats_GetNumberOfCurrentPlayers (steam/native))]
    (println "Current players:" (.WaitForPlayerCount (steam/native) requestId 10000))))
