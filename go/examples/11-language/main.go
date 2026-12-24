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
	fmt.Println("Game language:", native.ISteamApps_GetCurrentGameLanguage())
	fmt.Println("Steam language:", native.ISteamUtils_GetSteamUILanguage())
}
