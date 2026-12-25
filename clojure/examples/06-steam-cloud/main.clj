(import '(org.opensteamworks Steam$Session Steam$Session$Cloud))
(with-open [session (Steam$Session/Init)]
  (println "Enabled for account:" (Steam$Session$Cloud/IsCloudEnabledForAccount))
  (println "Enabled for game:" (Steam$Session$Cloud/IsCloudEnabledForApp))
  (println "Files:" (Steam$Session$Cloud/GetFileCount))
  (when (= (System/getenv "OPENSTEAMWORKS_EXAMPLE_APPLY") "1")
    (println "New save created:" (Steam$Session$Cloud/WriteNewText "opensteamworks-lesson.txt" "level=3")))
  (let [exists (Steam$Session$Cloud/FileExists "opensteamworks-lesson.txt")]
    (println "Example save exists:" exists)
    (when (not= exists 0)
      (println "Save:" (Steam$Session$Cloud/ReadText "opensteamworks-lesson.txt")))))
