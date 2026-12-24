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
	player := native.ISteamUser_GetSteamID()
	keys := native.ISteamFriends_GetFriendRichPresenceKeyCount(player)
	fmt.Println("Active keys:", keys)
	fmt.Println("Status:", native.ISteamFriends_GetFriendRichPresence(player, "status"))
	if os.Getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1" {
		if keys == 0 {
			published := native.ISteamFriends_SetRichPresence("status", "Exploring level 1")
			fmt.Println("Published:", published)
			if published != 0 {
				native.PumpFor(5000)
				fmt.Println("Cleared:", native.ISteamFriends_SetRichPresence("status", ""))
			}
		}
	}
}
