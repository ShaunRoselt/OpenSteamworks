(import '(org.opensteamworks Steam$Session Steam$Session$Leaderboards))
(with-open [session (Steam$Session/Init)]
  (let [lookup (Steam$Session$Leaderboards/Find "Quickest Win")]
    (let [board (Steam$Session$Leaderboards/WaitForHandle lookup 10000)]
      (when (= board 0)
        (println "Lookup failed:" (Steam$Session/Error)))
      (when (not= board 0)
        (println "Entries:" (Steam$Session$Leaderboards/GetEntryCount board))
        (when (= (System/getenv "OPENSTEAMWORKS_EXAMPLE_APPLY") "1")
          (let [upload (Steam$Session$Leaderboards/UploadBestScore board 1200)]
            (println "Global rank:" (Steam$Session$Leaderboards/WaitForRank upload 10000))))))))
