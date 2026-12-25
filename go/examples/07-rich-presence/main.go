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
	player := Steam.Session.User.GetSteamID()
	keys := Steam.Session.Friends.GetFriendRichPresenceKeyCount(player)
	fmt.Println("Active keys:", keys)
	fmt.Println("Status:", Steam.Session.Friends.GetFriendRichPresence(player, "status"))
	if os.Getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1" {
		if keys == 0 {
			published := Steam.Session.Friends.SetRichPresence("status", "Exploring level 1")
			fmt.Println("Published:", published)
			if published != 0 {
				Steam.Session.PumpFor(5000)
				fmt.Println("Cleared:", Steam.Session.Friends.SetRichPresence("status", ""))
			}
		}
	}
}
