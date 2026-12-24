(require '[steam-protocol :as steam])
(with-open [client (steam/open)]
  (println (steam/request client "{\"method\":\"info\"}"))
  (when (= "1" (System/getenv "OPENSTEAMWORKS_PROTOCOL_LIVE"))
    (println (steam/request client "{\"method\":\"connect\",\"mode\":\"anonymous\"}"))
    (println (steam/request client "{\"method\":\"app\",\"appId\":480}"))))
