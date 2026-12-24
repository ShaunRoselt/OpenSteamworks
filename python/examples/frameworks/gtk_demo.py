import gi
gi.require_version("Gtk", "4.0")
from gi.repository import Gtk
from demo import read

result = read()

def activate(app):
    window = Gtk.ApplicationWindow(application=app, title="OpenSteamworks")
    window.set_default_size(540, 320)
    window.set_child(Gtk.Label(label=result, wrap=True, selectable=True))
    window.present()

app = Gtk.Application(application_id="org.opensteamworks.Lessons")
app.connect("activate", activate)
app.run(None)
