(load (merge-pathnames "../../opensteamworks.lisp" *load-truename*))
(in-package :opensteamworks)

(with-steam
  (format t "Player: ~A~%" (|ISteamFriends_GetPersonaName|)))
