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
	count := native.ISteamApps_GetDLCCount()
	fmt.Println("DLC entries:", count)
	if count > 0 {
		appId := native.DlcAppIdAt(0)
		if appId != 0 {
			fmt.Println("First DLC App ID:", appId)
			fmt.Println("Installed:", native.ISteamApps_BIsDlcInstalled(appId))
		}
	}
}
