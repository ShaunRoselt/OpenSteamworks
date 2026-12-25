package lessons

import (
	"fmt"
	"os"
	"runtime"
	"strings"

	Steam "github.com/ShaunRoselt/OpenSteamworks/go/steam"
)

func Selected() string {
	name := os.Getenv("OPENSTEAMWORKS_LESSON")
	if name == "" || name == "version" {
		return fmt.Sprint(Steam.Session.Version())
	}
	if name == "time" {
		data, err := Steam.Web.Utils.GetServerInfo()
		if err != nil {
			return err.Error()
		}
		return string(data)
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	if Steam.Session.Init() != 0 {
		return Steam.Session.Error()
	}
	defer Steam.Session.Shutdown()
	var lines strings.Builder
	switch name {
	case "player":
		fmt.Fprintln(&lines, "Player:", Steam.Session.Friends.GetPersonaName())
	case "achievements":
		fmt.Fprintln(&lines, "Achievements:", Steam.Session.Achievements.GetCount())
		state := Steam.Session.Achievements.GetState("ACH_WIN_ONE_GAME")
		fmt.Fprintln(&lines, "State of ACH_WIN_ONE_GAME:", state)
	case "leaderboards":
		lookup := Steam.Session.Leaderboards.Find("Quickest Win")
		board := Steam.Session.Leaderboards.WaitForHandle(lookup, 10000)
		if board == 0 {
			fmt.Fprintln(&lines, "Lookup failed:", Steam.Session.Error())
		}
		if board != 0 {
			fmt.Fprintln(&lines, "Entries:", Steam.Session.Leaderboards.GetEntryCount(board))
		}
	case "cloud":
		fmt.Fprintln(&lines, "Enabled for account:", Steam.Session.Cloud.IsCloudEnabledForAccount())
		fmt.Fprintln(&lines, "Enabled for game:", Steam.Session.Cloud.IsCloudEnabledForApp())
		fmt.Fprintln(&lines, "Files:", Steam.Session.Cloud.GetFileCount())
		exists := Steam.Session.Cloud.FileExists("opensteamworks-lesson.txt")
		fmt.Fprintln(&lines, "Example save exists:", exists)
		if exists != 0 {
			fmt.Fprintln(&lines, "Save:", Steam.Session.Cloud.ReadText("opensteamworks-lesson.txt"))
		}
	case "presence":
		player := Steam.Session.User.GetSteamID()
		keys := Steam.Session.Friends.GetFriendRichPresenceKeyCount(player)
		fmt.Fprintln(&lines, "Active keys:", keys)
		fmt.Fprintln(&lines, "Status:", Steam.Session.Friends.GetFriendRichPresence(player, "status"))
	case "workshop":
		count := Steam.Session.Workshop.GetNumSubscribedItems(0)
		fmt.Fprintln(&lines, "Subscriptions:", count)
		if count > 0 {
			item := Steam.Session.Workshop.FirstSubscribedItem()
			if item != 0 {
				fmt.Fprintln(&lines, "Published file ID:", item)
				fmt.Fprintln(&lines, "State flags:", Steam.Session.Workshop.GetItemState(item))
			}
		}
	case "friends":
		count := Steam.Session.Friends.GetFriendCount(4)
		fmt.Fprintln(&lines, "Friends:", count)
		if count > 0 {
			friendId := Steam.Session.Friends.GetFriendByIndex(0, 4)
			fmt.Fprintln(&lines, "First friend:", Steam.Session.Friends.GetFriendPersonaName(friendId))
		}
	case "dlc":
		count := Steam.Session.Apps.GetDLCCount()
		fmt.Fprintln(&lines, "DLC entries:", count)
		if count > 0 {
			appId := Steam.Session.Apps.GetDLCAppID(0)
			if appId != 0 {
				fmt.Fprintln(&lines, "First DLC App ID:", appId)
				fmt.Fprintln(&lines, "Installed:", Steam.Session.Apps.IsDLCInstalled(appId))
			}
		}
	case "language":
		fmt.Fprintln(&lines, "Game language:", Steam.Session.Apps.GetCurrentGameLanguage())
		fmt.Fprintln(&lines, "Steam language:", Steam.Session.Utils.GetSteamUILanguage())
	case "battery":
		fmt.Fprintln(&lines, "Battery:", Steam.Session.Utils.GetCurrentBatteryPower())
		fmt.Fprintln(&lines, "Big Picture:", Steam.Session.Utils.IsSteamInBigPictureMode())
	case "players":
		requestId := Steam.Session.Stats.GetCurrentPlayers()
		fmt.Fprintln(&lines, "Current players:", Steam.Session.Stats.WaitForPlayerCount(requestId, 10000))
	default:
		return "Unknown lesson"
	}
	return lines.String()
}
