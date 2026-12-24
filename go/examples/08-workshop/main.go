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
	count := native.ISteamUGC_GetNumSubscribedItems(0)
	fmt.Println("Subscriptions:", count)
	if count > 0 {
		item := native.FirstSubscribedItem()
		if item != 0 {
			fmt.Println("Published file ID:", item)
			fmt.Println("State flags:", native.ISteamUGC_GetItemState(item))
		}
	}
}
