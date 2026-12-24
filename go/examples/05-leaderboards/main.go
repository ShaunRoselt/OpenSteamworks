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
	lookup := native.ISteamUserStats_FindLeaderboard("Quickest Win")
	board := native.WaitForLeaderboard(lookup, 10000)
	if board == 0 {
		fmt.Println("Lookup failed:", native.Error())
	}
	if board != 0 {
		fmt.Println("Entries:", native.ISteamUserStats_GetLeaderboardEntryCount(board))
		if os.Getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1" {
			upload := native.UploadBestScore(board, 1200)
			fmt.Println("Global rank:", native.WaitForLeaderboardRank(upload, 10000))
		}
	}
}
