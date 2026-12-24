import 'package:opensteamworks/opensteamworks.dart';
import 'dart:io';
import 'package:ffi/ffi.dart';

void main() {
  withSteam((steam) {
    using((arena) {
      final player = steam.ISteamUser_GetSteamID();
      final keys = steam.ISteamFriends_GetFriendRichPresenceKeyCount(player);
      print("Active keys: ${keys}");
      print("Status: ${steam.ISteamFriends_GetFriendRichPresence(player, "status".toNativeUtf8(allocator: arena)).toDartString()}");
      if (Platform.environment["OPENSTEAMWORKS_EXAMPLE_APPLY"] == "1") {
        if (keys == 0) {
          final published = steam.ISteamFriends_SetRichPresence("status".toNativeUtf8(allocator: arena), "Exploring level 1".toNativeUtf8(allocator: arena));
          print("Published: ${published}");
          if (published != 0) {
            steam.PumpFor(5000);
            print("Cleared: ${steam.ISteamFriends_SetRichPresence("status".toNativeUtf8(allocator: arena), "".toNativeUtf8(allocator: arena))}");
          }
        }
      }
    });
  });
}
