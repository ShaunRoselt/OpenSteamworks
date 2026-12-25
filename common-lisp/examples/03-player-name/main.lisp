(load (merge-pathnames "../../opensteamworks.lisp" *load-truename*))
(load (merge-pathnames "../../steam.lisp" *load-truename*))
(in-package :opensteamworks)

(|Steam.Session.With|
  (format t "Player: ~A~%" (|Steam.Session.Friends.GetPersonaName|)))
