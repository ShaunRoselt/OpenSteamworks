(load (merge-pathnames "../../opensteamworks.lisp" *load-truename*))
(in-package :opensteamworks)

(with-steam
  (let ((count (|ISteamUGC_GetNumSubscribedItems| 0)))
    (format t "Subscriptions: ~A~%" count)
    (when (> count 0)
      (let ((item (|FirstSubscribedItem|)))
        (when (/= item 0)
          (format t "Published file ID: ~A~%" item)
          (format t "State flags: ~A~%" (|ISteamUGC_GetItemState| item)))))))
