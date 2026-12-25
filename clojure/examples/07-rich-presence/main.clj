(import '(org.opensteamworks Steam$Session Steam$Session$Friends Steam$Session$User))
(with-open [session (Steam$Session/Init)]
  (let [player (Steam$Session$User/GetSteamID)]
    (let [keys (Steam$Session$Friends/GetFriendRichPresenceKeyCount player)]
      (println "Active keys:" keys)
      (println "Status:" (Steam$Session$Friends/GetFriendRichPresence player "status"))
      (when (= (System/getenv "OPENSTEAMWORKS_EXAMPLE_APPLY") "1")
        (when (= keys 0)
          (let [published (Steam$Session$Friends/SetRichPresence "status" "Exploring level 1")]
            (println "Published:" published)
            (when (not= published 0)
              (Steam$Session/PumpFor 5000)
              (println "Cleared:" (Steam$Session$Friends/SetRichPresence "status" "")))))))))
