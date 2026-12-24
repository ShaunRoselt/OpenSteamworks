(load (merge-pathnames "../../opensteamworks.lisp" *load-truename*))
(in-package :opensteamworks)

(with-steam
  (let ((lookup (|ISteamUserStats_FindLeaderboard| "Quickest Win")))
    (let ((board (|WaitForLeaderboard| lookup 10000)))
      (when (= board 0)
        (format t "Lookup failed: ~A~%" (|Error|)))
      (when (/= board 0)
        (format t "Entries: ~A~%" (|ISteamUserStats_GetLeaderboardEntryCount| board))
        (when (equal (sb-ext:posix-getenv "OPENSTEAMWORKS_EXAMPLE_APPLY") "1")
          (let ((upload (|UploadBestScore| board 1200)))
            (format t "Global rank: ~A~%" (|WaitForLeaderboardRank| upload 10000))))))))
