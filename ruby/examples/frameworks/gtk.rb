require 'gtk3'
require_relative 'lessons'

window = Gtk::Window.new
window.title = 'OpenSteamworks'
window.set_default_size(540, 320)
window.add(Gtk::Label.new(steam_lesson))
window.signal_connect('destroy') { Gtk.main_quit }
window.show_all
Gtk.main
