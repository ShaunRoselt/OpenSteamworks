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
	count := Steam.Session.Friends.GetFriendCount(4)
	fmt.Println("Friends:", count)
	if count > 0 {
		friendId := Steam.Session.Friends.GetFriendByIndex(0, 4)
		fmt.Println("First friend:", Steam.Session.Friends.GetFriendPersonaName(friendId))
	}
}
