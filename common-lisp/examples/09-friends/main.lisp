(load (merge-pathnames "../../opensteamworks.lisp" *load-truename*))
(in-package :opensteamworks)

(with-steam
  (let ((count (|ISteamFriends_GetFriendCount| 4)))
    (format t "Friends: ~A~%" count)
    (when (> count 0)
      (let ((friendId (|ISteamFriends_GetFriendByIndex| 0 4)))
        (format t "First friend: ~A~%" (|ISteamFriends_GetFriendPersonaName| friendId))))))
