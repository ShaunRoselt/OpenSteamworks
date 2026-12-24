import 'package:opensteamworks/opensteamworks.dart';
import 'dart:io';
import 'package:ffi/ffi.dart';

void main() {
  withSteam((steam) {
    using((arena) {
      final lookup = steam.ISteamUserStats_FindLeaderboard("Quickest Win".toNativeUtf8(allocator: arena));
      final board = steam.WaitForLeaderboard(lookup, 10000);
      if (board == 0) {
        print("Lookup failed: ${steam.Error().toDartString()}");
      }
      if (board != 0) {
        print("Entries: ${steam.ISteamUserStats_GetLeaderboardEntryCount(board)}");
        if (Platform.environment["OPENSTEAMWORKS_EXAMPLE_APPLY"] == "1") {
          final upload = steam.UploadBestScore(board, 1200);
          print("Global rank: ${steam.WaitForLeaderboardRank(upload, 10000)}");
        }
      }
    });
  });
}
