package main

import (
	"fmt"
	Steam "github.com/ShaunRoselt/OpenSteamworks/go/steam"
)

func main() {
	fmt.Println(Steam.Session.Version())
}
