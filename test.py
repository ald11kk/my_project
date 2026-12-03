import sys
from PyQt5 import uic
from PyQt5.QtWidgets import QApplication, QMainWindow

class MainWindow(QMainWindow):
    def __init__(self):
        super().__init__()
        uic.loadUi("main.ui", self) 
        self.btnHello.clicked.connect(self.on_hello)


app = QApplication(sys.argv)
window = MainWindow()
window.show()
sys.exit(app.exec_())

print("Hello World!")