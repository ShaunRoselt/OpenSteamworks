import 'dart:convert';
import 'package:opensteamworks/opensteamworks.dart';

String runLesson(String name) {
  if (name == "version") return Steam.Session.Version().toString();
  if (name == "time") return utf8.decode(Steam.Web.Utils.GetServerInfo());
  final lines = <String>[];
  Steam.Session.With((_) {
    switch (name) {
        case "player": {
          lines.add("Player: ${Steam.Session.Friends.GetPersonaName()}");
          break;
        }
        case "achievements": {
          lines.add("Achievements: ${Steam.Session.Achievements.GetCount()}");
          final state = Steam.Session.Achievements.GetState("ACH_WIN_ONE_GAME");
          lines.add("State of ACH_WIN_ONE_GAME: ${state}");
          break;
        }
        case "leaderboards": {
          final lookup = Steam.Session.Leaderboards.Find("Quickest Win");
          final board = Steam.Session.Leaderboards.WaitForHandle(lookup, 10000);
          if (board == 0) {
            lines.add("Lookup failed: ${Steam.Session.Error()}");
          }
          if (board != 0) {
            lines.add("Entries: ${Steam.Session.Leaderboards.GetEntryCount(board)}");
          }
          break;
        }
        case "cloud": {
          lines.add("Enabled for account: ${Steam.Session.Cloud.IsCloudEnabledForAccount()}");
          lines.add("Enabled for game: ${Steam.Session.Cloud.IsCloudEnabledForApp()}");
          lines.add("Files: ${Steam.Session.Cloud.GetFileCount()}");
          final exists = Steam.Session.Cloud.FileExists("opensteamworks-lesson.txt");
          lines.add("Example save exists: ${exists}");
          if (exists != 0) {
            lines.add("Save: ${Steam.Session.Cloud.ReadText("opensteamworks-lesson.txt")}");
          }
          break;
        }
        case "presence": {
          final player = Steam.Session.User.GetSteamID();
          final keys = Steam.Session.Friends.GetFriendRichPresenceKeyCount(player);
          lines.add("Active keys: ${keys}");
          lines.add("Status: ${Steam.Session.Friends.GetFriendRichPresence(player, "status")}");
          break;
        }
        case "workshop": {
          final count = Steam.Session.Workshop.GetNumSubscribedItems(0);
          lines.add("Subscriptions: ${count}");
          if (count > 0) {
            final item = Steam.Session.Workshop.FirstSubscribedItem();
            if (item != 0) {
              lines.add("Published file ID: ${item}");
              lines.add("State flags: ${Steam.Session.Workshop.GetItemState(item)}");
            }
          }
          break;
        }
        case "friends": {
          final count = Steam.Session.Friends.GetFriendCount(4);
          lines.add("Friends: ${count}");
          if (count > 0) {
            final friendId = Steam.Session.Friends.GetFriendByIndex(0, 4);
            lines.add("First friend: ${Steam.Session.Friends.GetFriendPersonaName(friendId)}");
          }
          break;
        }
        case "dlc": {
          final count = Steam.Session.Apps.GetDLCCount();
          lines.add("DLC entries: ${count}");
          if (count > 0) {
            final appId = Steam.Session.Apps.GetDLCAppID(0);
            if (appId != 0) {
              lines.add("First DLC App ID: ${appId}");
              lines.add("Installed: ${Steam.Session.Apps.IsDLCInstalled(appId)}");
            }
          }
          break;
        }
        case "language": {
          lines.add("Game language: ${Steam.Session.Apps.GetCurrentGameLanguage()}");
          lines.add("Steam language: ${Steam.Session.Utils.GetSteamUILanguage()}");
          break;
        }
        case "battery": {
          lines.add("Battery: ${Steam.Session.Utils.GetCurrentBatteryPower()}");
          lines.add("Big Picture: ${Steam.Session.Utils.IsSteamInBigPictureMode()}");
          break;
        }
        case "players": {
          final requestId = Steam.Session.Stats.GetCurrentPlayers();
          lines.add("Current players: ${Steam.Session.Stats.WaitForPlayerCount(requestId, 10000)}");
          break;
        }
      default: throw ArgumentError("Unknown lesson");
    }
  });
  return lines.join("\n");
}
