(import '(org.opensteamworks Steam$Session Steam$Session$Friends))
(with-open [session (Steam$Session/Init)]
  (println (Steam$Session$Friends/GetPersonaName)))
