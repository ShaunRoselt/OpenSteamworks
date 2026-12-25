package main

import (
	"fmt"
	Steam "github.com/ShaunRoselt/OpenSteamworks/go/steam"
	"log"
	"runtime"
)

func main() {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	if Steam.Session.Init() != 0 {
		log.Fatal(Steam.Session.Error())
	}
	defer Steam.Session.Shutdown()
	fmt.Println("Game language:", Steam.Session.Apps.GetCurrentGameLanguage())
	fmt.Println("Steam language:", Steam.Session.Utils.GetSteamUILanguage())
}
