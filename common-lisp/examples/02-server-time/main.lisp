(load (merge-pathnames "../../opensteamworks.lisp" *load-truename*))
(in-package :opensteamworks)
(let ((request (|WebCreate| 0 "")))
  (when (zerop (sb-sys:sap-int request)) (error "Request failed"))
  (unwind-protect
      (if (= 200 (|WebSend| request |ISteamWebAPIUtil_GetServerInfo_v1|))
          (format t "~A~%" (|WebData| request))
          (error "Request failed ~A" (|WebError| request)))
    (|WebFree| request)))
