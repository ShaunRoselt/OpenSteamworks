(require '[opensteamworks.core :as steam])

(steam/with-steam [session]
  (println "Enabled for account:" (.ISteamRemoteStorage_IsCloudEnabledForAccount (steam/native)))
  (println "Enabled for game:" (.ISteamRemoteStorage_IsCloudEnabledForApp (steam/native)))
  (println "Files:" (.ISteamRemoteStorage_GetFileCount (steam/native)))
  (when (= (System/getenv "OPENSTEAMWORKS_EXAMPLE_APPLY") "1")
    (println "New save created:" (.CloudWriteNewText (steam/native) "opensteamworks-lesson.txt" "level=3")))
  (let [exists (.ISteamRemoteStorage_FileExists (steam/native) "opensteamworks-lesson.txt")]
    (println "Example save exists:" exists)
    (when (not= exists 0)
      (println "Save:" (.CloudReadText (steam/native) "opensteamworks-lesson.txt")))))
