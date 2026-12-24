(load (merge-pathnames "../../protocol/client.lisp" *load-truename*))
(in-package :steam-protocol)

(let ((client (connect-worker)))
  (when (sb-alien:null-alien client) (error "Cannot start worker"))
  (unwind-protect
       (progn
         (write-line (request client "{\"method\":\"info\"}"))
         (when (equal "1" (sb-ext:posix-getenv "OPENSTEAMWORKS_PROTOCOL_LIVE"))
           (write-line (request client "{\"method\":\"connect\",\"mode\":\"anonymous\"}"))
           (write-line (request client "{\"method\":\"app\",\"appId\":480}"))))
    (close-worker client)))
