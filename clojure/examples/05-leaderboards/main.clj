(require '[opensteamworks.core :as steam])

(steam/with-steam [session]
  (let [lookup (.ISteamUserStats_FindLeaderboard (steam/native) "Quickest Win")]
    (let [board (.WaitForLeaderboard (steam/native) lookup 10000)]
      (when (= board 0)
        (println "Lookup failed:" (.Error (steam/native))))
      (when (not= board 0)
        (println "Entries:" (.ISteamUserStats_GetLeaderboardEntryCount (steam/native) board))
        (when (= (System/getenv "OPENSTEAMWORKS_EXAMPLE_APPLY") "1")
          (let [upload (.UploadBestScore (steam/native) board 1200)]
            (println "Global rank:" (.WaitForLeaderboardRank (steam/native) upload 10000))))))))
