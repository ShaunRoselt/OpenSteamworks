import java.util.*;
import org.opensteamworks.*;

public final class Lessons {
    public static String selected() {
        try { return run(System.getenv().getOrDefault("OPENSTEAMWORKS_LESSON", "version")); }
        catch (RuntimeException error) { return error.toString(); }
    }

    public static String run(String lesson) {
        if (lesson.equals("version")) return "" + Steam.API.Version();
        if (lesson.equals("time")) return Client.request(Web.ISteamWebAPIUtil_GetServerInfo_v1, Map.of(), "", false);
        var lines = new ArrayList<String>();
        try (var session = new Client()) {
            switch (lesson) {
                case "player": {
                  lines.add("Player: " + Steam.API.ISteamFriends_GetPersonaName());
                  break;
                }
                case "achievements": {
                  lines.add("Achievements: " + Steam.API.ISteamUserStats_GetNumAchievements());
                  var state = Steam.API.AchievementState("ACH_WIN_ONE_GAME");
                  lines.add("State of ACH_WIN_ONE_GAME: " + state);
                  break;
                }
                case "leaderboards": {
                  var lookup = Steam.API.ISteamUserStats_FindLeaderboard("Quickest Win");
                  var board = Steam.API.WaitForLeaderboard(lookup, 10000);
                  if (board == 0) {
                      lines.add("Lookup failed: " + Steam.API.Error());
                  }
                  if (board != 0) {
                      lines.add("Entries: " + Steam.API.ISteamUserStats_GetLeaderboardEntryCount(board));
                  }
                  break;
                }
                case "cloud": {
                  lines.add("Enabled for account: " + Steam.API.ISteamRemoteStorage_IsCloudEnabledForAccount());
                  lines.add("Enabled for game: " + Steam.API.ISteamRemoteStorage_IsCloudEnabledForApp());
                  lines.add("Files: " + Steam.API.ISteamRemoteStorage_GetFileCount());
                  var exists = Steam.API.ISteamRemoteStorage_FileExists("opensteamworks-lesson.txt");
                  lines.add("Example save exists: " + exists);
                  if (exists != 0) {
                      lines.add("Save: " + Steam.API.CloudReadText("opensteamworks-lesson.txt"));
                  }
                  break;
                }
                case "presence": {
                  var player = Steam.API.ISteamUser_GetSteamID();
                  var keys = Steam.API.ISteamFriends_GetFriendRichPresenceKeyCount(player);
                  lines.add("Active keys: " + keys);
                  lines.add("Status: " + Steam.API.ISteamFriends_GetFriendRichPresence(player, "status"));
                  break;
                }
                case "workshop": {
                  var count = Steam.API.ISteamUGC_GetNumSubscribedItems((byte) 0);
                  lines.add("Subscriptions: " + count);
                  if (count > 0) {
                      var item = Steam.API.FirstSubscribedItem();
                      if (item != 0) {
                          lines.add("Published file ID: " + item);
                          lines.add("State flags: " + Steam.API.ISteamUGC_GetItemState(item));
                      }
                  }
                  break;
                }
                case "friends": {
                  var count = Steam.API.ISteamFriends_GetFriendCount(4);
                  lines.add("Friends: " + count);
                  if (count > 0) {
                      var friendId = Steam.API.ISteamFriends_GetFriendByIndex(0, 4);
                      lines.add("First friend: " + Steam.API.ISteamFriends_GetFriendPersonaName(friendId));
                  }
                  break;
                }
                case "dlc": {
                  var count = Steam.API.ISteamApps_GetDLCCount();
                  lines.add("DLC entries: " + count);
                  if (count > 0) {
                      var appId = Steam.API.DlcAppIdAt(0);
                      if (appId != 0) {
                          lines.add("First DLC App ID: " + appId);
                          lines.add("Installed: " + Steam.API.ISteamApps_BIsDlcInstalled(appId));
                      }
                  }
                  break;
                }
                case "language": {
                  lines.add("Game language: " + Steam.API.ISteamApps_GetCurrentGameLanguage());
                  lines.add("Steam language: " + Steam.API.ISteamUtils_GetSteamUILanguage());
                  break;
                }
                case "battery": {
                  lines.add("Battery: " + Byte.toUnsignedInt(Steam.API.ISteamUtils_GetCurrentBatteryPower()));
                  lines.add("Big Picture: " + Steam.API.ISteamUtils_IsSteamInBigPictureMode());
                  break;
                }
                case "players": {
                  var requestId = Steam.API.ISteamUserStats_GetNumberOfCurrentPlayers();
                  lines.add("Current players: " + Steam.API.WaitForPlayerCount(requestId, 10000));
                  break;
                }
                default: throw new IllegalArgumentException("Unknown lesson");
            }
        }
        return String.join("\n", lines);
    }
}
