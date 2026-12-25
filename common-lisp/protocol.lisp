(defpackage :steam-protocol
  (:use :cl)
  (:export :connect-worker :request :close-worker))
(in-package :steam-protocol)

(sb-alien:load-shared-object
 #+win32 "opensteamprotocol.dll"
 #+darwin "libopensteamprotocol.dylib"
 #-(or win32 darwin) "libopensteamprotocol.so")
(sb-alien:define-alien-routine ("osw_ProtocolOpen" connect-worker) (* t))
(sb-alien:define-alien-routine ("osw_ProtocolRequest" request) sb-alien:c-string
  (client (* t)) (json sb-alien:c-string))
(sb-alien:define-alien-routine ("osw_ProtocolClose" close-worker) sb-alien:void
  (client (* t)))

(setf (fdefinition '|Steam.Protocol.Open|) #'connect-worker
      (fdefinition '|Steam.Protocol.Request|) #'request
      (fdefinition '|Steam.Protocol.Close|) #'close-worker)
