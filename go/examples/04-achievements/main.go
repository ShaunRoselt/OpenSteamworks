package main

import (
	"fmt"
	"github.com/ShaunRoselt/OpenSteamworks/go/native"
	"log"
	"os"
	"runtime"
)

func main() {
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	if native.Init() != 0 {
		log.Fatal(native.Error())
	}
	defer native.Shutdown()
	fmt.Println("Achievements:", native.ISteamUserStats_GetNumAchievements())
	state := native.AchievementState("ACH_FIRST_WIN")
	fmt.Println("State of ACH_FIRST_WIN:", state)
	if os.Getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1" {
		if state == 0 {
			unlocked := native.ISteamUserStats_SetAchievement("ACH_FIRST_WIN")
			fmt.Println("Unlock accepted:", unlocked)
			if unlocked != 0 {
				submitted := native.ISteamUserStats_StoreStats()
				fmt.Println("Store requested:", submitted)
				if submitted != 0 {
					fmt.Println("Store confirmed:", native.WaitForStatsStored(10000))
				}
			}
		}
	}
}
