(import '(org.opensteamworks Steam$Session Steam$Session$Workshop))
(with-open [session (Steam$Session/Init)]
  (let [count (Steam$Session$Workshop/GetNumSubscribedItems (byte 0))]
    (println "Subscriptions:" count)
    (when (> count 0)
      (let [item (Steam$Session$Workshop/FirstSubscribedItem)]
        (when (not= item 0)
          (println "Published file ID:" item)
          (println "State flags:" (Steam$Session$Workshop/GetItemState item)))))))
