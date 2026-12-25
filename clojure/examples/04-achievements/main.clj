(import '(org.opensteamworks Steam$Session Steam$Session$Achievements Steam$Session$Stats))
(with-open [session (Steam$Session/Init)]
  (println "Achievements:" (Steam$Session$Achievements/GetCount))
  (let [state (Steam$Session$Achievements/GetState "ACH_WIN_ONE_GAME")]
    (println "State of ACH_WIN_ONE_GAME:" state)
    (when (= (System/getenv "OPENSTEAMWORKS_EXAMPLE_APPLY") "1")
      (when (= state 0)
        (let [unlocked (Steam$Session$Achievements/Unlock "ACH_WIN_ONE_GAME")]
          (println "Unlock accepted:" unlocked)
          (when (not= unlocked 0)
            (let [submitted (Steam$Session$Stats/StoreStats)]
              (println "Store requested:" submitted)
              (when (not= submitted 0)
                (println "Store confirmed:" (Steam$Session$Stats/WaitForStored 10000))))))))))
