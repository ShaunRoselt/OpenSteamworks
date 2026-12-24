package main

import (
	"log"

	"github.com/ShaunRoselt/OpenSteamworks/go/examples/frameworks/lessons"
	"github.com/hajimehoshi/ebiten/v2"
	"github.com/hajimehoshi/ebiten/v2/ebitenutil"
)

type Game struct{ result string }

func (g *Game) Update() error              { return nil }
func (g *Game) Layout(w, h int) (int, int) { return 640, 360 }
func (g *Game) Draw(screen *ebiten.Image) {
	ebitenutil.DebugPrintAt(screen, g.result, 24, 24)
}

func main() {
	ebiten.SetWindowTitle("OpenSteamworks")
	ebiten.SetWindowSize(640, 360)
	if err := ebiten.RunGame(&Game{result: lessons.Selected()}); err != nil {
		log.Fatal(err)
	}
}
