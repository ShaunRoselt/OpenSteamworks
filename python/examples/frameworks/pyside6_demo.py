from PySide6.QtWidgets import QApplication, QLabel
from PySide6.QtCore import Qt
from demo import read

app = QApplication([])
label = QLabel()
label.setTextFormat(Qt.TextFormat.PlainText)
label.setText(read())
label.setWindowTitle("OpenSteamworks")
label.setMargin(32)
label.setWordWrap(True)
label.setMinimumWidth(420)
label.show()
app.exec()
