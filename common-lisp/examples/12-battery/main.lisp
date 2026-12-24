(load (merge-pathnames "../../opensteamworks.lisp" *load-truename*))
(in-package :opensteamworks)

(with-steam
  (format t "Battery: ~A~%" (|ISteamUtils_GetCurrentBatteryPower|))
  (format t "Big Picture: ~A~%" (|ISteamUtils_IsSteamInBigPictureMode|)))
