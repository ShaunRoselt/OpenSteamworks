(import 'org.opensteamworks.Steam$Protocol)
(with-open [client (Steam$Protocol/Open)]
  (println (Steam$Protocol/Request client "{\"method\":\"Steam.Protocol.Catalog\",\"service\":\"PublishedFile\"}"))
  (println (Steam$Protocol/Request client "{\"method\":\"Steam.Protocol.Describe\",\"operation\":\"PublishedFile.Vote\"}"))
  (println (Steam$Protocol/Request client "{\"method\":\"Steam.Protocol.Catalog\",\"service\":\"GameServerClient\"}"))
  (when (= "1" (System/getenv "OPENSTEAMWORKS_PROTOCOL_LIVE"))
    (println (Steam$Protocol/Request client "{\"method\":\"Steam.Protocol.Connect\",\"mode\":\"anonymous\"}"))
    (println (Steam$Protocol/Request client "{\"method\":\"Steam.Protocol.App\",\"appId\":480}"))))
