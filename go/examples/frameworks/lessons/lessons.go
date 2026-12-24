package lessons

import (
	"fmt"
	"os"
	"runtime"
	"strings"

	"github.com/ShaunRoselt/OpenSteamworks/go/native"
	"github.com/ShaunRoselt/OpenSteamworks/go/web"
)

func Selected() string {
	name := os.Getenv("OPENSTEAMWORKS_LESSON")
	if name == "" || name == "version" {
		return fmt.Sprint(native.Version())
	}
	if name == "time" {
		data, err := web.Request(web.ISteamWebAPIUtil_GetServerInfo_v1, nil, "", false)
		if err != nil {
			return err.Error()
		}
		return string(data)
	}
	runtime.LockOSThread()
	defer runtime.UnlockOSThread()
	if native.Init() != 0 {
		return native.Error()
	}
	defer native.Shutdown()
	var lines strings.Builder
	switch name {
	case "player":
		fmt.Fprintln(&lines, "Player:", native.ISteamFriends_GetPersonaName())
	case "achievements":
		fmt.Fprintln(&lines, "Achievements:", native.ISteamUserStats_GetNumAchievements())
		state := native.AchievementState("ACH_WIN_ONE_GAME")
		fmt.Fprintln(&lines, "State of ACH_WIN_ONE_GAME:", state)
	case "leaderboards":
		lookup := native.ISteamUserStats_FindLeaderboard("Quickest Win")
		board := native.WaitForLeaderboard(lookup, 10000)
		if board == 0 {
			fmt.Fprintln(&lines, "Lookup failed:", native.Error())
		}
		if board != 0 {
			fmt.Fprintln(&lines, "Entries:", native.ISteamUserStats_GetLeaderboardEntryCount(board))
		}
	case "cloud":
		fmt.Fprintln(&lines, "Enabled for account:", native.ISteamRemoteStorage_IsCloudEnabledForAccount())
		fmt.Fprintln(&lines, "Enabled for game:", native.ISteamRemoteStorage_IsCloudEnabledForApp())
		fmt.Fprintln(&lines, "Files:", native.ISteamRemoteStorage_GetFileCount())
		exists := native.ISteamRemoteStorage_FileExists("opensteamworks-lesson.txt")
		fmt.Fprintln(&lines, "Example save exists:", exists)
		if exists != 0 {
			fmt.Fprintln(&lines, "Save:", native.CloudReadText("opensteamworks-lesson.txt"))
		}
	case "presence":
		player := native.ISteamUser_GetSteamID()
		keys := native.ISteamFriends_GetFriendRichPresenceKeyCount(player)
		fmt.Fprintln(&lines, "Active keys:", keys)
		fmt.Fprintln(&lines, "Status:", native.ISteamFriends_GetFriendRichPresence(player, "status"))
	case "workshop":
		count := native.ISteamUGC_GetNumSubscribedItems(0)
		fmt.Fprintln(&lines, "Subscriptions:", count)
		if count > 0 {
			item := native.FirstSubscribedItem()
			if item != 0 {
				fmt.Fprintln(&lines, "Published file ID:", item)
				fmt.Fprintln(&lines, "State flags:", native.ISteamUGC_GetItemState(item))
			}
		}
	case "friends":
		count := native.ISteamFriends_GetFriendCount(4)
		fmt.Fprintln(&lines, "Friends:", count)
		if count > 0 {
			friendId := native.ISteamFriends_GetFriendByIndex(0, 4)
			fmt.Fprintln(&lines, "First friend:", native.ISteamFriends_GetFriendPersonaName(friendId))
		}
	case "dlc":
		count := native.ISteamApps_GetDLCCount()
		fmt.Fprintln(&lines, "DLC entries:", count)
		if count > 0 {
			appId := native.DlcAppIdAt(0)
			if appId != 0 {
				fmt.Fprintln(&lines, "First DLC App ID:", appId)
				fmt.Fprintln(&lines, "Installed:", native.ISteamApps_BIsDlcInstalled(appId))
			}
		}
	case "language":
		fmt.Fprintln(&lines, "Game language:", native.ISteamApps_GetCurrentGameLanguage())
		fmt.Fprintln(&lines, "Steam language:", native.ISteamUtils_GetSteamUILanguage())
	case "battery":
		fmt.Fprintln(&lines, "Battery:", native.ISteamUtils_GetCurrentBatteryPower())
		fmt.Fprintln(&lines, "Big Picture:", native.ISteamUtils_IsSteamInBigPictureMode())
	case "players":
		requestId := native.ISteamUserStats_GetNumberOfCurrentPlayers()
		fmt.Fprintln(&lines, "Current players:", native.WaitForPlayerCount(requestId, 10000))
	default:
		return "Unknown lesson"
	}
	return lines.String()
}
