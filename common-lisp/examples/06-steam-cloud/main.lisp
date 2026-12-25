(load (merge-pathnames "../../opensteamworks.lisp" *load-truename*))
(load (merge-pathnames "../../steam.lisp" *load-truename*))
(in-package :opensteamworks)

(|Steam.Session.With|
  (format t "Enabled for account: ~A~%" (|Steam.Session.Cloud.IsCloudEnabledForAccount|))
  (format t "Enabled for game: ~A~%" (|Steam.Session.Cloud.IsCloudEnabledForApp|))
  (format t "Files: ~A~%" (|Steam.Session.Cloud.GetFileCount|))
  (when (equal (sb-ext:posix-getenv "OPENSTEAMWORKS_EXAMPLE_APPLY") "1")
    (format t "New save created: ~A~%" (|Steam.Session.Cloud.WriteNewText| "opensteamworks-lesson.txt" "level=3")))
  (let ((exists (|Steam.Session.Cloud.FileExists| "opensteamworks-lesson.txt")))
    (format t "Example save exists: ~A~%" exists)
    (when (/= exists 0)
      (format t "Save: ~A~%" (|Steam.Session.Cloud.ReadText| "opensteamworks-lesson.txt")))))
