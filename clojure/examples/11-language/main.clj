(import '(org.opensteamworks Steam$Session Steam$Session$Apps Steam$Session$Utils))
(with-open [session (Steam$Session/Init)]
  (println "Game language:" (Steam$Session$Apps/GetCurrentGameLanguage))
  (println "Steam language:" (Steam$Session$Utils/GetSteamUILanguage)))
