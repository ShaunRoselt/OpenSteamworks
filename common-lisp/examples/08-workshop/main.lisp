(load (merge-pathnames "../../opensteamworks.lisp" *load-truename*))
(load (merge-pathnames "../../steam.lisp" *load-truename*))
(in-package :opensteamworks)

(|Steam.Session.With|
  (let ((count (|Steam.Session.Workshop.GetNumSubscribedItems| 0)))
    (format t "Subscriptions: ~A~%" count)
    (when (> count 0)
      (let ((item (|Steam.Session.Workshop.FirstSubscribedItem|)))
        (when (/= item 0)
          (format t "Published file ID: ~A~%" item)
          (format t "State flags: ~A~%" (|Steam.Session.Workshop.GetItemState| item)))))))
