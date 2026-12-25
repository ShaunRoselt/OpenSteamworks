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
	count := Steam.Session.Apps.GetDLCCount()
	fmt.Println("DLC entries:", count)
	if count > 0 {
		appId := Steam.Session.Apps.GetDLCAppID(0)
		if appId != 0 {
			fmt.Println("First DLC App ID:", appId)
			fmt.Println("Installed:", Steam.Session.Apps.IsDLCInstalled(appId))
		}
	}
}
