(require '[opensteamworks.core :as steam])

(steam/with-steam [session]
  (let [count (.ISteamFriends_GetFriendCount (steam/native) 4)]
    (println "Friends:" count)
    (when (> count 0)
      (let [friendId (.ISteamFriends_GetFriendByIndex (steam/native) 0 4)]
        (println "First friend:" (.ISteamFriends_GetFriendPersonaName (steam/native) friendId))))))
