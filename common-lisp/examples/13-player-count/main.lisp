(load (merge-pathnames "../../opensteamworks.lisp" *load-truename*))
(in-package :opensteamworks)

(with-steam
  (let ((requestId (|ISteamUserStats_GetNumberOfCurrentPlayers|)))
    (format t "Current players: ~A~%" (|WaitForPlayerCount| requestId 10000))))
