(load (merge-pathnames "../../opensteamworks.lisp" *load-truename*))
(load (merge-pathnames "../../steam.lisp" *load-truename*))
(in-package :opensteamworks)

(|Steam.Session.With|
  (format t "Battery: ~A~%" (|Steam.Session.Utils.GetCurrentBatteryPower|))
  (format t "Big Picture: ~A~%" (|Steam.Session.Utils.IsSteamInBigPictureMode|)))
