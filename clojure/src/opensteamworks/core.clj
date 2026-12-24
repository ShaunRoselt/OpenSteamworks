(ns opensteamworks.core
  (:import [org.opensteamworks Steam Web Tickets Client]
           [java.util.function Consumer]))

(defn ^Steam native [] Steam/API)
(defn ^Web web [] Web/API)
(defn ^Tickets tickets [] Tickets/API)

(defmacro with-steam [[client] & body]
  `(with-open [~client (Client.)] ~@body))

(defn pump [^Client client receive]
  (.pump client (reify Consumer (accept [_ event] (receive event)))))

(defn request
  ([route] (request route {}))
  ([route fields] (request route fields "" false))
  ([route fields key partner] (Client/request route fields key partner)))
