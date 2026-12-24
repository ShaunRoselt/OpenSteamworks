(require '[opensteamworks.core :as steam])

(steam/with-steam [session]
  (let [count (.ISteamUGC_GetNumSubscribedItems (steam/native) (byte 0))]
    (println "Subscriptions:" count)
    (when (> count 0)
      (let [item (.FirstSubscribedItem (steam/native))]
        (when (not= item 0)
          (println "Published file ID:" item)
          (println "State flags:" (.ISteamUGC_GetItemState (steam/native) item)))))))
