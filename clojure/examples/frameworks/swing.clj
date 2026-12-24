(import '[javax.swing JFrame JTextArea JScrollPane SwingUtilities WindowConstants])
(let [result (Lessons/selected)]
  (SwingUtilities/invokeLater
    (fn []
      (let [text (doto (JTextArea. result 12 48)
                   (.setEditable false)
                   (.setLineWrap true))]
        (doto (JFrame. "OpenSteamworks")
          (.setDefaultCloseOperation WindowConstants/DISPOSE_ON_CLOSE)
          (.setContentPane (JScrollPane. text))
          (.pack)
          (.setVisible true))))))
