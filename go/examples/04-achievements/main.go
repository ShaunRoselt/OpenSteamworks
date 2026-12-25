package main

import (
	"fmt"
	Steam "github.com/ShaunRoselt/OpenSteamworks/go/steam"
	"log"
	"os"
	"runtime"
)

func main() {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	if Steam.Session.Init() != 0 {
		log.Fatal(Steam.Session.Error())
	}
	defer Steam.Session.Shutdown()
	fmt.Println("Achievements:", Steam.Session.Achievements.GetCount())
	state := Steam.Session.Achievements.GetState("ACH_WIN_ONE_GAME")
	fmt.Println("State of ACH_WIN_ONE_GAME:", state)
	if os.Getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1" {
		if state == 0 {
			unlocked := Steam.Session.Achievements.Unlock("ACH_WIN_ONE_GAME")
			fmt.Println("Unlock accepted:", unlocked)
			if unlocked != 0 {
				submitted := Steam.Session.Stats.StoreStats()
				fmt.Println("Store requested:", submitted)
				if submitted != 0 {
					fmt.Println("Store confirmed:", Steam.Session.Stats.WaitForStored(10000))
				}
			}
		}
	}
}
