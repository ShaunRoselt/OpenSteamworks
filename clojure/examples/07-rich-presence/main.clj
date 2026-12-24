(require '[opensteamworks.core :as steam])

(steam/with-steam [session]
  (let [player (.ISteamUser_GetSteamID (steam/native))]
    (let [keys (.ISteamFriends_GetFriendRichPresenceKeyCount (steam/native) player)]
      (println "Active keys:" keys)
      (println "Status:" (.ISteamFriends_GetFriendRichPresence (steam/native) player "status"))
      (when (= (System/getenv "OPENSTEAMWORKS_EXAMPLE_APPLY") "1")
        (when (= keys 0)
          (let [published (.ISteamFriends_SetRichPresence (steam/native) "status" "Exploring level 1")]
            (println "Published:" published)
            (when (not= published 0)
              (.PumpFor (steam/native) 5000)
              (println "Cleared:" (.ISteamFriends_SetRichPresence (steam/native) "status" "")))))))))
