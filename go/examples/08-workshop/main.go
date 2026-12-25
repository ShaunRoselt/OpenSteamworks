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
	count := Steam.Session.Workshop.GetNumSubscribedItems(0)
	fmt.Println("Subscriptions:", count)
	if count > 0 {
		item := Steam.Session.Workshop.FirstSubscribedItem()
		if item != 0 {
			fmt.Println("Published file ID:", item)
			fmt.Println("State flags:", Steam.Session.Workshop.GetItemState(item))
		}
	}
}
