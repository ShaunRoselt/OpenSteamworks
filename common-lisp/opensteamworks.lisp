(defpackage :opensteamworks
  (:use :cl)
  (:export :with-steam :load-tickets))
(in-package :opensteamworks)

(defparameter *source* (or *load-truename* *compile-file-truename*))
(defun load-component (library source)
  (let* ((dir (sb-ext:posix-getenv "OPENSTEAMWORKS_LIB_DIR"))
         (file (concatenate 'string #-win32 "lib" library
                            #+win32 ".dll" #+darwin ".dylib" #-(or win32 darwin) ".so")))
    (sb-alien:load-shared-object
      (if dir (concatenate 'string dir "/" file) file))
    (load (merge-pathnames source *source*))))

(load-component "opensteamworks" "native.lisp")
(load-component "opensteamweb" "web.lisp")
(defun load-tickets ()
  (load-component "opensteamtickets" "tickets.lisp"))

(defmacro with-steam (&body body)
  `(progn
     (unless (zerop (|Init|)) (error "~A" (|Error|)))
     (unwind-protect (progn ,@body) (|Shutdown|))))
