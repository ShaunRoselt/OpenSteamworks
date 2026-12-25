(import '(org.opensteamworks Steam$Session Steam$Session$Utils))
(with-open [session (Steam$Session/Init)]
  (println "Battery:" (Byte/toUnsignedInt (Steam$Session$Utils/GetCurrentBatteryPower)))
  (println "Big Picture:" (Steam$Session$Utils/IsSteamInBigPictureMode)))
