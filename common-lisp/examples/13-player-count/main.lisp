(load (merge-pathnames "../../opensteamworks.lisp" *load-truename*))
(load (merge-pathnames "../../steam.lisp" *load-truename*))
(in-package :opensteamworks)

(|Steam.Session.With|
  (let ((requestId (|Steam.Session.Stats.GetCurrentPlayers|)))
    (format t "Current players: ~A~%" (|Steam.Session.Stats.WaitForPlayerCount| requestId 10000))))
