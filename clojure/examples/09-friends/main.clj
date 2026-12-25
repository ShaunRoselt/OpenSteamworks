(import '(org.opensteamworks Steam$Session Steam$Session$Friends))
(with-open [session (Steam$Session/Init)]
  (let [count (Steam$Session$Friends/GetFriendCount 4)]
    (println "Friends:" count)
    (when (> count 0)
      (let [friendId (Steam$Session$Friends/GetFriendByIndex 0 4)]
        (println "First friend:" (Steam$Session$Friends/GetFriendPersonaName friendId))))))
