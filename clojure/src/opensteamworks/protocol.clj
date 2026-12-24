(ns opensteamworks.protocol
  (:import (org.opensteamworks SteamProtocol)))

(defn open [] (SteamProtocol.))
(defn request [^SteamProtocol client json] (.request client json))
