(require '[opensteamworks.core :as steam])

(steam/with-steam [session]
  (println "Achievements:" (.ISteamUserStats_GetNumAchievements (steam/native)))
  (let [state (.AchievementState (steam/native) "ACH_WIN_ONE_GAME")]
    (println "State of ACH_WIN_ONE_GAME:" state)
    (when (= (System/getenv "OPENSTEAMWORKS_EXAMPLE_APPLY") "1")
      (when (= state 0)
        (let [unlocked (.ISteamUserStats_SetAchievement (steam/native) "ACH_WIN_ONE_GAME")]
          (println "Unlock accepted:" unlocked)
          (when (not= unlocked 0)
            (let [submitted (.ISteamUserStats_StoreStats (steam/native))]
              (println "Store requested:" submitted)
              (when (not= submitted 0)
                (println "Store confirmed:" (.WaitForStatsStored (steam/native) 10000))))))))))
