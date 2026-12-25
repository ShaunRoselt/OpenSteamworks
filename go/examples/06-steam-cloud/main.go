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
	fmt.Println("Enabled for account:", Steam.Session.Cloud.IsCloudEnabledForAccount())
	fmt.Println("Enabled for game:", Steam.Session.Cloud.IsCloudEnabledForApp())
	fmt.Println("Files:", Steam.Session.Cloud.GetFileCount())
	if os.Getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1" {
		fmt.Println("New save created:", Steam.Session.Cloud.WriteNewText("opensteamworks-lesson.txt", "level=3"))
	}
	exists := Steam.Session.Cloud.FileExists("opensteamworks-lesson.txt")
	fmt.Println("Example save exists:", exists)
	if exists != 0 {
		fmt.Println("Save:", Steam.Session.Cloud.ReadText("opensteamworks-lesson.txt"))
	}
}
