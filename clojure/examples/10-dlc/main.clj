(require '[opensteamworks.core :as steam])

(steam/with-steam [session]
  (let [count (.ISteamApps_GetDLCCount (steam/native))]
    (println "DLC entries:" count)
    (when (> count 0)
      (let [appId (.DlcAppIdAt (steam/native) 0)]
        (when (not= appId 0)
          (println "First DLC App ID:" appId)
          (println "Installed:" (.ISteamApps_BIsDlcInstalled (steam/native) appId)))))))
