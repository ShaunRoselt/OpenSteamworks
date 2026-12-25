(import '(org.opensteamworks Steam$Session Steam$Session$Apps))
(with-open [session (Steam$Session/Init)]
  (let [count (Steam$Session$Apps/GetDLCCount)]
    (println "DLC entries:" count)
    (when (> count 0)
      (let [appId (Steam$Session$Apps/GetDLCAppID 0)]
        (when (not= appId 0)
          (println "First DLC App ID:" appId)
          (println "Installed:" (Steam$Session$Apps/IsDLCInstalled appId)))))))
