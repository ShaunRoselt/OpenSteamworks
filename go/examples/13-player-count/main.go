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
	requestId := Steam.Session.Stats.GetCurrentPlayers()
	fmt.Println("Current players:", Steam.Session.Stats.WaitForPlayerCount(requestId, 10000))
}
