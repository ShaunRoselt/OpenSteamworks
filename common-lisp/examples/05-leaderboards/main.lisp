(load (merge-pathnames "../../opensteamworks.lisp" *load-truename*))
(load (merge-pathnames "../../steam.lisp" *load-truename*))
(in-package :opensteamworks)

(|Steam.Session.With|
  (let ((lookup (|Steam.Session.Leaderboards.Find| "Quickest Win")))
    (let ((board (|Steam.Session.Leaderboards.WaitForHandle| lookup 10000)))
      (when (= board 0)
        (format t "Lookup failed: ~A~%" (|Steam.Session.Error|)))
      (when (/= board 0)
        (format t "Entries: ~A~%" (|Steam.Session.Leaderboards.GetEntryCount| board))
        (when (equal (sb-ext:posix-getenv "OPENSTEAMWORKS_EXAMPLE_APPLY") "1")
          (let ((upload (|Steam.Session.Leaderboards.UploadBestScore| board 1200)))
            (format t "Global rank: ~A~%" (|Steam.Session.Leaderboards.WaitForRank| upload 10000))))))))
