(require '[opensteamworks.core :as steam])

(steam/with-steam [session]
  (println "Battery:" (Byte/toUnsignedInt (.ISteamUtils_GetCurrentBatteryPower (steam/native))))
  (println "Big Picture:" (.ISteamUtils_IsSteamInBigPictureMode (steam/native))))
