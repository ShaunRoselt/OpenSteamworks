(load (merge-pathnames "../../protocol.lisp" *load-truename*))
(in-package :steam-protocol)

(let ((client (|Steam.Protocol.Open|)))
  (when (sb-alien:null-alien client) (error "Cannot start worker"))
  (unwind-protect
       (progn
         (write-line (|Steam.Protocol.Request| client "{\"method\":\"Steam.Protocol.Catalog\",\"service\":\"PublishedFile\"}"))
         (write-line (|Steam.Protocol.Request| client "{\"method\":\"Steam.Protocol.Describe\",\"operation\":\"PublishedFile.Vote\"}"))
         (write-line (|Steam.Protocol.Request| client "{\"method\":\"Steam.Protocol.Catalog\",\"service\":\"GameServerClient\"}"))
         (when (equal "1" (sb-ext:posix-getenv "OPENSTEAMWORKS_PROTOCOL_LIVE"))
           (write-line (|Steam.Protocol.Request| client "{\"method\":\"Steam.Protocol.Connect\",\"mode\":\"anonymous\"}"))
           (write-line (|Steam.Protocol.Request| client "{\"method\":\"Steam.Protocol.App\",\"appId\":480}"))))
    (|Steam.Protocol.Close| client)))
