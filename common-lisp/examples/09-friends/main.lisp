(load (merge-pathnames "../../opensteamworks.lisp" *load-truename*))
(load (merge-pathnames "../../steam.lisp" *load-truename*))
(in-package :opensteamworks)

(|Steam.Session.With|
  (let ((count (|Steam.Session.Friends.GetFriendCount| 4)))
    (format t "Friends: ~A~%" count)
    (when (> count 0)
      (let ((friendId (|Steam.Session.Friends.GetFriendByIndex| 0 4)))
        (format t "First friend: ~A~%" (|Steam.Session.Friends.GetFriendPersonaName| friendId))))))
