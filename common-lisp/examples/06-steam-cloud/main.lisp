(load (merge-pathnames "../../opensteamworks.lisp" *load-truename*))
(in-package :opensteamworks)

(with-steam
  (format t "Enabled for account: ~A~%" (|ISteamRemoteStorage_IsCloudEnabledForAccount|))
  (format t "Enabled for game: ~A~%" (|ISteamRemoteStorage_IsCloudEnabledForApp|))
  (format t "Files: ~A~%" (|ISteamRemoteStorage_GetFileCount|))
  (when (equal (sb-ext:posix-getenv "OPENSTEAMWORKS_EXAMPLE_APPLY") "1")
    (format t "New save created: ~A~%" (|CloudWriteNewText| "opensteamworks-lesson.txt" "level=3")))
  (let ((exists (|ISteamRemoteStorage_FileExists| "opensteamworks-lesson.txt")))
    (format t "Example save exists: ~A~%" exists)
    (when (/= exists 0)
      (format t "Save: ~A~%" (|CloudReadText| "opensteamworks-lesson.txt")))))
