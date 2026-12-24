import javax.swing.*

fun main() {
    val result = Lessons.selected()
    SwingUtilities.invokeLater {
        JFrame("OpenSteamworks").apply {
            defaultCloseOperation = WindowConstants.DISPOSE_ON_CLOSE
            contentPane = JScrollPane(JTextArea(result, 12, 48).apply {
                lineWrap = true
                isEditable = false
                border = BorderFactory.createEmptyBorder(24, 24, 24, 24)
            })
            pack()
            isVisible = true
        }
    }
}
