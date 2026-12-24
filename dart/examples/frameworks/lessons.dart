import 'dart:convert';
import 'package:ffi/ffi.dart';
import 'package:opensteamworks/opensteamworks.dart';

String runLesson(String name) {
  if (name == "version") return native().Version().toString();
  if (name == "time") return utf8.decode(web().request(Web.ISteamWebAPIUtil_GetServerInfo_v1));
  final lines = <String>[];
  withSteam((steam) {
    using((arena) {
      switch (name) {
        case "player": {
          lines.add("Player: ${steam.ISteamFriends_GetPersonaName().toDartString()}");
          break;
        }
        case "achievements": {
          lines.add("Achievements: ${steam.ISteamUserStats_GetNumAchievements()}");
          final state = steam.AchievementState("ACH_WIN_ONE_GAME".toNativeUtf8(allocator: arena));
          lines.add("State of ACH_WIN_ONE_GAME: ${state}");
          break;
        }
        case "leaderboards": {
          final lookup = steam.ISteamUserStats_FindLeaderboard("Quickest Win".toNativeUtf8(allocator: arena));
          final board = steam.WaitForLeaderboard(lookup, 10000);
          if (board == 0) {
            lines.add("Lookup failed: ${steam.Error().toDartString()}");
          }
          if (board != 0) {
            lines.add("Entries: ${steam.ISteamUserStats_GetLeaderboardEntryCount(board)}");
          }
          break;
        }
        case "cloud": {
          lines.add("Enabled for account: ${steam.ISteamRemoteStorage_IsCloudEnabledForAccount()}");
          lines.add("Enabled for game: ${steam.ISteamRemoteStorage_IsCloudEnabledForApp()}");
          lines.add("Files: ${steam.ISteamRemoteStorage_GetFileCount()}");
          final exists = steam.ISteamRemoteStorage_FileExists("opensteamworks-lesson.txt".toNativeUtf8(allocator: arena));
          lines.add("Example save exists: ${exists}");
          if (exists != 0) {
            lines.add("Save: ${steam.CloudReadText("opensteamworks-lesson.txt".toNativeUtf8(allocator: arena)).toDartString()}");
          }
          break;
        }
        case "presence": {
          final player = steam.ISteamUser_GetSteamID();
          final keys = steam.ISteamFriends_GetFriendRichPresenceKeyCount(player);
          lines.add("Active keys: ${keys}");
          lines.add("Status: ${steam.ISteamFriends_GetFriendRichPresence(player, "status".toNativeUtf8(allocator: arena)).toDartString()}");
          break;
        }
        case "workshop": {
          final count = steam.ISteamUGC_GetNumSubscribedItems(0);
          lines.add("Subscriptions: ${count}");
          if (count > 0) {
            final item = steam.FirstSubscribedItem();
            if (item != 0) {
              lines.add("Published file ID: ${item}");
              lines.add("State flags: ${steam.ISteamUGC_GetItemState(item)}");
            }
          }
          break;
        }
        case "friends": {
          final count = steam.ISteamFriends_GetFriendCount(4);
          lines.add("Friends: ${count}");
          if (count > 0) {
            final friendId = steam.ISteamFriends_GetFriendByIndex(0, 4);
            lines.add("First friend: ${steam.ISteamFriends_GetFriendPersonaName(friendId).toDartString()}");
          }
          break;
        }
        case "dlc": {
          final count = steam.ISteamApps_GetDLCCount();
          lines.add("DLC entries: ${count}");
          if (count > 0) {
            final appId = steam.DlcAppIdAt(0);
            if (appId != 0) {
              lines.add("First DLC App ID: ${appId}");
              lines.add("Installed: ${steam.ISteamApps_BIsDlcInstalled(appId)}");
            }
          }
          break;
        }
        case "language": {
          lines.add("Game language: ${steam.ISteamApps_GetCurrentGameLanguage().toDartString()}");
          lines.add("Steam language: ${steam.ISteamUtils_GetSteamUILanguage().toDartString()}");
          break;
        }
        case "battery": {
          lines.add("Battery: ${steam.ISteamUtils_GetCurrentBatteryPower()}");
          lines.add("Big Picture: ${steam.ISteamUtils_IsSteamInBigPictureMode()}");
          break;
        }
        case "players": {
          final requestId = steam.ISteamUserStats_GetNumberOfCurrentPlayers();
          lines.add("Current players: ${steam.WaitForPlayerCount(requestId, 10000)}");
          break;
        }
        default: throw ArgumentError("Unknown lesson");
      }
    });
  });
  return lines.join("\n");
}
