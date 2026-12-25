(require '[opensteamworks.protocol :as steam])
(with-open [client (steam/open)]
  (println (steam/request client "{\"method\":\"catalog\",\"service\":\"PublishedFile\"}"))
  (println (steam/request client "{\"method\":\"describe\",\"operation\":\"PublishedFile.Vote\"}"))
  (println (steam/request client "{\"method\":\"catalog\",\"service\":\"GameServerClient\"}"))
  (when (= "1" (System/getenv "OPENSTEAMWORKS_PROTOCOL_LIVE"))
    (println (steam/request client "{\"method\":\"connect\",\"mode\":\"anonymous\"}"))
    (println (steam/request client "{\"method\":\"app\",\"appId\":480}"))))
