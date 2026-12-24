extends Control

const Lessons = preload("res://examples/frameworks/Lessons.gd")

func _ready():
    var label = Label.new()
    add_child(label)
    label.set_anchors_and_offsets_preset(Control.PRESET_FULL_RECT, Control.PRESET_MODE_MINSIZE, 28)
    label.autowrap_mode = TextServer.AUTOWRAP_WORD_SMART
    label.text = Lessons.run(OS.get_environment("OPENSTEAMWORKS_LESSON"))
    if "--check" in OS.get_cmdline_user_args():
        print(label.text)
        get_tree().quit()
