from kivy.app import App
from kivy.uix.label import Label
from demo import read

class SteamApp(App):
    title = "OpenSteamworks"

    def build(self):
        label = Label(text=read(), halign="center")
        label.bind(size=label.setter("text_size"))
        return label

SteamApp().run()
