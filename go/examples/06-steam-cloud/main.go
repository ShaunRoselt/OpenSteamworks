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
	fmt.Println("Enabled for account:", native.ISteamRemoteStorage_IsCloudEnabledForAccount())
	fmt.Println("Enabled for game:", native.ISteamRemoteStorage_IsCloudEnabledForApp())
	fmt.Println("Files:", native.ISteamRemoteStorage_GetFileCount())
	if os.Getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1" {
		fmt.Println("New save created:", native.CloudWriteNewText("opensteamworks-lesson.txt", "level=3"))
	}
	exists := native.ISteamRemoteStorage_FileExists("opensteamworks-lesson.txt")
	fmt.Println("Example save exists:", exists)
	if exists != 0 {
		fmt.Println("Save:", native.CloudReadText("opensteamworks-lesson.txt"))
	}
}
