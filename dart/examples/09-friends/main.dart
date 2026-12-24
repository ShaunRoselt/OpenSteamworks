import 'package:opensteamworks/opensteamworks.dart';
import 'package:ffi/ffi.dart';

void main() {
  withSteam((steam) {
    final count = steam.ISteamFriends_GetFriendCount(4);
    print("Friends: ${count}");
    if (count > 0) {
      final friendId = steam.ISteamFriends_GetFriendByIndex(0, 4);
      print("First friend: ${steam.ISteamFriends_GetFriendPersonaName(friendId).toDartString()}");
    }
  });
}
