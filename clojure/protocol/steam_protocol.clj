(ns steam-protocol
  (:import (org.opensteamworks.protocol SteamProtocol)))

(defn open [] (SteamProtocol.))
(defn request [^SteamProtocol client json] (.request client json))
