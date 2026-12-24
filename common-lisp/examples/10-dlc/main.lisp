(load (merge-pathnames "../../opensteamworks.lisp" *load-truename*))
(in-package :opensteamworks)

(with-steam
  (let ((count (|ISteamApps_GetDLCCount|)))
    (format t "DLC entries: ~A~%" count)
    (when (> count 0)
      (let ((appId (|DlcAppIdAt| 0)))
        (when (/= appId 0)
          (format t "First DLC App ID: ~A~%" appId)
          (format t "Installed: ~A~%" (|ISteamApps_BIsDlcInstalled| appId)))))))
