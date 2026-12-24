import javax.swing.*

def result = Lessons.selected()
SwingUtilities.invokeLater {
    def frame = new JFrame('OpenSteamworks')
    frame.defaultCloseOperation = WindowConstants.DISPOSE_ON_CLOSE
    frame.contentPane = new JScrollPane(new JTextArea(result, 12, 48).tap {
        editable = false
        lineWrap = true
    })
    frame.pack()
    frame.visible = true
}
