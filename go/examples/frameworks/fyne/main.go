package main

import (
	"fyne.io/fyne/v2"
	"fyne.io/fyne/v2/app"
	"fyne.io/fyne/v2/widget"
	"github.com/ShaunRoselt/OpenSteamworks/go/examples/frameworks/lessons"
)

func main() {
	result := lessons.Selected()
	application := app.New()
	window := application.NewWindow("OpenSteamworks")
	label := widget.NewLabel(result)
	label.Wrapping = fyne.TextWrapWord
	window.SetContent(label)
	window.Resize(fyne.NewSize(540, 320))
	window.ShowAndRun()
}
