using System;
using System.Collections.Generic;
using OpenSteamworks;

public static class Lessons
{
    public static string Run(string lesson)
    {
        if (lesson == "version") return Native.Version().ToString();
        if (lesson == "time") return Web.Request(Web.ISteamWebAPIUtil_GetServerInfo_v1);
        using var session = new Session();
        var lines = new List<string>();
        switch (lesson)
        {
            case "player": {
              lines.Add("Player: " + System.Runtime.InteropServices.Marshal.PtrToStringUTF8(Native.ISteamFriends_GetPersonaName()));
              break;
            }
            case "achievements": {
              lines.Add("Achievements: " + Native.ISteamUserStats_GetNumAchievements());
              var state = Native.AchievementState("ACH_WIN_ONE_GAME");
              lines.Add("State of ACH_WIN_ONE_GAME: " + state);
              break;
            }
            case "leaderboards": {
              var lookup = Native.ISteamUserStats_FindLeaderboard("Quickest Win");
              var board = Native.WaitForLeaderboard(lookup, 10000);
              if (board == 0) {
                  lines.Add("Lookup failed: " + System.Runtime.InteropServices.Marshal.PtrToStringUTF8(Native.Error()));
              }
              if (board != 0) {
                  lines.Add("Entries: " + Native.ISteamUserStats_GetLeaderboardEntryCount(board));
              }
              break;
            }
            case "cloud": {
              lines.Add("Enabled for account: " + Native.ISteamRemoteStorage_IsCloudEnabledForAccount());
              lines.Add("Enabled for game: " + Native.ISteamRemoteStorage_IsCloudEnabledForApp());
              lines.Add("Files: " + Native.ISteamRemoteStorage_GetFileCount());
              var exists = Native.ISteamRemoteStorage_FileExists("opensteamworks-lesson.txt");
              lines.Add("Example save exists: " + exists);
              if (exists != 0) {
                  lines.Add("Save: " + System.Runtime.InteropServices.Marshal.PtrToStringUTF8(Native.CloudReadText("opensteamworks-lesson.txt")));
              }
              break;
            }
            case "presence": {
              var player = Native.ISteamUser_GetSteamID();
              var keys = Native.ISteamFriends_GetFriendRichPresenceKeyCount(player);
              lines.Add("Active keys: " + keys);
              lines.Add("Status: " + System.Runtime.InteropServices.Marshal.PtrToStringUTF8(Native.ISteamFriends_GetFriendRichPresence(player, "status")));
              break;
            }
            case "workshop": {
              var count = Native.ISteamUGC_GetNumSubscribedItems(0);
              lines.Add("Subscriptions: " + count);
              if (count > 0) {
                  var item = Native.FirstSubscribedItem();
                  if (item != 0) {
                      lines.Add("Published file ID: " + item);
                      lines.Add("State flags: " + Native.ISteamUGC_GetItemState(item));
                  }
              }
              break;
            }
            case "friends": {
              var count = Native.ISteamFriends_GetFriendCount(4);
              lines.Add("Friends: " + count);
              if (count > 0) {
                  var friendId = Native.ISteamFriends_GetFriendByIndex(0, 4);
                  lines.Add("First friend: " + System.Runtime.InteropServices.Marshal.PtrToStringUTF8(Native.ISteamFriends_GetFriendPersonaName(friendId)));
              }
              break;
            }
            case "dlc": {
              var count = Native.ISteamApps_GetDLCCount();
              lines.Add("DLC entries: " + count);
              if (count > 0) {
                  var appId = Native.DlcAppIdAt(0);
                  if (appId != 0) {
                      lines.Add("First DLC App ID: " + appId);
                      lines.Add("Installed: " + Native.ISteamApps_BIsDlcInstalled(appId));
                  }
              }
              break;
            }
            case "language": {
              lines.Add("Game language: " + System.Runtime.InteropServices.Marshal.PtrToStringUTF8(Native.ISteamApps_GetCurrentGameLanguage()));
              lines.Add("Steam language: " + System.Runtime.InteropServices.Marshal.PtrToStringUTF8(Native.ISteamUtils_GetSteamUILanguage()));
              break;
            }
            case "battery": {
              lines.Add("Battery: " + Native.ISteamUtils_GetCurrentBatteryPower());
              lines.Add("Big Picture: " + Native.ISteamUtils_IsSteamInBigPictureMode());
              break;
            }
            case "players": {
              var requestId = Native.ISteamUserStats_GetNumberOfCurrentPlayers();
              lines.Add("Current players: " + Native.WaitForPlayerCount(requestId, 10000));
              break;
            }
            default: throw new ArgumentException("Unknown lesson");
        }
        return string.Join(Environment.NewLine, lines);
    }

    public static string Selected()
    {
        try { return Run(Environment.GetEnvironmentVariable("OPENSTEAMWORKS_LESSON") ?? "version"); }
        catch (Exception error) { return error.Message; }
    }
}
