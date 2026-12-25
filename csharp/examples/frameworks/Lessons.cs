using System;
using System.Collections.Generic;
using OpenSteamworks;

public static class Lessons
{
    public static string Run(string lesson)
    {
        if (lesson == "version") return Steam.Session.Version().ToString();
        if (lesson == "time") return Steam.Web.Utils.GetServerInfo();
        using var session = Steam.Session.Init();
        var lines = new List<string>();
        switch (lesson)
        {
            case "player": {
              lines.Add("Player: " + Steam.Session.Friends.GetPersonaName());
              break;
            }
            case "achievements": {
              lines.Add("Achievements: " + Steam.Session.Achievements.GetCount());
              var state = Steam.Session.Achievements.GetState("ACH_WIN_ONE_GAME");
              lines.Add("State of ACH_WIN_ONE_GAME: " + state);
              break;
            }
            case "leaderboards": {
              var lookup = Steam.Session.Leaderboards.Find("Quickest Win");
              var board = Steam.Session.Leaderboards.WaitForHandle(lookup, 10000);
              if (board == 0) {
                  lines.Add("Lookup failed: " + Steam.Session.Error());
              }
              if (board != 0) {
                  lines.Add("Entries: " + Steam.Session.Leaderboards.GetEntryCount(board));
              }
              break;
            }
            case "cloud": {
              lines.Add("Enabled for account: " + Steam.Session.Cloud.IsCloudEnabledForAccount());
              lines.Add("Enabled for game: " + Steam.Session.Cloud.IsCloudEnabledForApp());
              lines.Add("Files: " + Steam.Session.Cloud.GetFileCount());
              var exists = Steam.Session.Cloud.FileExists("opensteamworks-lesson.txt");
              lines.Add("Example save exists: " + exists);
              if (exists != 0) {
                  lines.Add("Save: " + Steam.Session.Cloud.ReadText("opensteamworks-lesson.txt"));
              }
              break;
            }
            case "presence": {
              var player = Steam.Session.User.GetSteamID();
              var keys = Steam.Session.Friends.GetFriendRichPresenceKeyCount(player);
              lines.Add("Active keys: " + keys);
              lines.Add("Status: " + Steam.Session.Friends.GetFriendRichPresence(player, "status"));
              break;
            }
            case "workshop": {
              var count = Steam.Session.Workshop.GetNumSubscribedItems(0);
              lines.Add("Subscriptions: " + count);
              if (count > 0) {
                  var item = Steam.Session.Workshop.FirstSubscribedItem();
                  if (item != 0) {
                      lines.Add("Published file ID: " + item);
                      lines.Add("State flags: " + Steam.Session.Workshop.GetItemState(item));
                  }
              }
              break;
            }
            case "friends": {
              var count = Steam.Session.Friends.GetFriendCount(4);
              lines.Add("Friends: " + count);
              if (count > 0) {
                  var friendId = Steam.Session.Friends.GetFriendByIndex(0, 4);
                  lines.Add("First friend: " + Steam.Session.Friends.GetFriendPersonaName(friendId));
              }
              break;
            }
            case "dlc": {
              var count = Steam.Session.Apps.GetDLCCount();
              lines.Add("DLC entries: " + count);
              if (count > 0) {
                  var appId = Steam.Session.Apps.GetDLCAppID(0);
                  if (appId != 0) {
                      lines.Add("First DLC App ID: " + appId);
                      lines.Add("Installed: " + Steam.Session.Apps.IsDLCInstalled(appId));
                  }
              }
              break;
            }
            case "language": {
              lines.Add("Game language: " + Steam.Session.Apps.GetCurrentGameLanguage());
              lines.Add("Steam language: " + Steam.Session.Utils.GetSteamUILanguage());
              break;
            }
            case "battery": {
              lines.Add("Battery: " + Steam.Session.Utils.GetCurrentBatteryPower());
              lines.Add("Big Picture: " + Steam.Session.Utils.IsSteamInBigPictureMode());
              break;
            }
            case "players": {
              var requestId = Steam.Session.Stats.GetCurrentPlayers();
              lines.Add("Current players: " + Steam.Session.Stats.WaitForPlayerCount(requestId, 10000));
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
