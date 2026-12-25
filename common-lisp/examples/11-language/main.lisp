(load (merge-pathnames "../../opensteamworks.lisp" *load-truename*))
(load (merge-pathnames "../../steam.lisp" *load-truename*))
(in-package :opensteamworks)

(|Steam.Session.With|
  (format t "Game language: ~A~%" (|Steam.Session.Apps.GetCurrentGameLanguage|))
  (format t "Steam language: ~A~%" (|Steam.Session.Utils.GetSteamUILanguage|)))
