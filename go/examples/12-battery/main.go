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
	fmt.Println("Battery:", native.ISteamUtils_GetCurrentBatteryPower())
	fmt.Println("Big Picture:", native.ISteamUtils_IsSteamInBigPictureMode())
}
