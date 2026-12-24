import 'package:opensteamworks/opensteamworks.dart';
import 'dart:io';
import 'package:ffi/ffi.dart';

void main() {
  withSteam((steam) {
    using((arena) {
      print("Achievements: ${steam.ISteamUserStats_GetNumAchievements()}");
      final state = steam.AchievementState("ACH_WIN_ONE_GAME".toNativeUtf8(allocator: arena));
      print("State of ACH_WIN_ONE_GAME: ${state}");
      if (Platform.environment["OPENSTEAMWORKS_EXAMPLE_APPLY"] == "1") {
        if (state == 0) {
          final unlocked = steam.ISteamUserStats_SetAchievement("ACH_WIN_ONE_GAME".toNativeUtf8(allocator: arena));
          print("Unlock accepted: ${unlocked}");
          if (unlocked != 0) {
            final submitted = steam.ISteamUserStats_StoreStats();
            print("Store requested: ${submitted}");
            if (submitted != 0) {
              print("Store confirmed: ${steam.WaitForStatsStored(10000)}");
            }
          }
        }
      }
    });
  });
}
