using Gtk4
include("lessons.jl")

result = steam_lesson()
window = GtkWindow("OpenSteamworks", 540, 320)
window[] = GtkLabel(result)
closed = Base.Event()
signal_connect(window, "close-request") do _
    notify(closed)
    false
end
show(window)
isinteractive() || wait(closed)
