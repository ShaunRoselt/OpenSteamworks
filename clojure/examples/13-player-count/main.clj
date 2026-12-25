(import '(org.opensteamworks Steam$Session Steam$Session$Stats))
(with-open [session (Steam$Session/Init)]
  (let [requestId (Steam$Session$Stats/GetCurrentPlayers)]
    (println "Current players:" (Steam$Session$Stats/WaitForPlayerCount requestId 10000))))
