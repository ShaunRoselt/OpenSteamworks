package main

import (
	"fmt"
	"github.com/ShaunRoselt/OpenSteamworks/go/native"
	"log"
	"runtime"
)

func main() {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	if native.Init() != 0 {
		log.Fatal(native.Error())
	}
	defer native.Shutdown()
	requestId := native.ISteamUserStats_GetNumberOfCurrentPlayers()
	fmt.Println("Current players:", native.WaitForPlayerCount(requestId, 10000))
}
