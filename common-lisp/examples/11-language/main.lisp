(load (merge-pathnames "../../opensteamworks.lisp" *load-truename*))
(in-package :opensteamworks)

(with-steam
  (format t "Game language: ~A~%" (|ISteamApps_GetCurrentGameLanguage|))
  (format t "Steam language: ~A~%" (|ISteamUtils_GetSteamUILanguage|)))
