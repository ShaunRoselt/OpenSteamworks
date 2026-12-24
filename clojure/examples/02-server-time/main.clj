(require '[opensteamworks.core :as steam])
(import '[org.opensteamworks Web])

(println (steam/request Web/ISteamWebAPIUtil_GetServerInfo_v1))
