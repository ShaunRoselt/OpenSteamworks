(load (merge-pathnames "../../opensteamworks.lisp" *load-truename*))
(load (merge-pathnames "../../steam.lisp" *load-truename*))
(in-package :opensteamworks)

(|Steam.Session.With|
  (let ((count (|Steam.Session.Apps.GetDLCCount|)))
    (format t "DLC entries: ~A~%" count)
    (when (> count 0)
      (let ((appId (|Steam.Session.Apps.GetDLCAppID| 0)))
        (when (/= appId 0)
          (format t "First DLC App ID: ~A~%" appId)
          (format t "Installed: ~A~%" (|Steam.Session.Apps.IsDLCInstalled| appId)))))))
