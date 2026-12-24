import javax.swing._

object SwingDemo {
  def main(args: Array[String]): Unit = {
    val result = Lessons.selected()
    SwingUtilities.invokeLater(() => {
      val frame = new JFrame("OpenSteamworks")
      val text = new JTextArea(result, 12, 48)
      text.setEditable(false)
      text.setLineWrap(true)
      frame.setContentPane(new JScrollPane(text))
      frame.setDefaultCloseOperation(WindowConstants.DISPOSE_ON_CLOSE)
      frame.pack()
      frame.setVisible(true)
    })
  }
}
