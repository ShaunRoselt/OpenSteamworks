(load (merge-pathnames "../../opensteamworks.lisp" *load-truename*))
(load (merge-pathnames "../../steam.lisp" *load-truename*))
(in-package :opensteamworks)
(format t "~A~%" (|Steam.Session.Version|))
