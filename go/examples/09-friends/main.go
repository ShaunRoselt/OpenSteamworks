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
	count := native.ISteamFriends_GetFriendCount(4)
	fmt.Println("Friends:", count)
	if count > 0 {
		friendId := native.ISteamFriends_GetFriendByIndex(0, 4)
		fmt.Println("First friend:", native.ISteamFriends_GetFriendPersonaName(friendId))
	}
}
