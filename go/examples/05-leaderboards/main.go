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
	lookup := Steam.Session.Leaderboards.Find("Quickest Win")
	board := Steam.Session.Leaderboards.WaitForHandle(lookup, 10000)
	if board == 0 {
		fmt.Println("Lookup failed:", Steam.Session.Error())
	}
	if board != 0 {
		fmt.Println("Entries:", Steam.Session.Leaderboards.GetEntryCount(board))
		if os.Getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1" {
			upload := Steam.Session.Leaderboards.UploadBestScore(board, 1200)
			fmt.Println("Global rank:", Steam.Session.Leaderboards.WaitForRank(upload, 10000))
		}
	}
}
