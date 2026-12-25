import 'dart:io';
import 'package:opensteamworks/opensteamworks.dart';

void main() {
  Steam.Session.With((_) {
    final player = Steam.Session.User.GetSteamID();
    final keys = Steam.Session.Friends.GetFriendRichPresenceKeyCount(player);
    print("Active keys: ${keys}");
    print("Status: ${Steam.Session.Friends.GetFriendRichPresence(player, "status")}");
    if (Platform.environment["OPENSTEAMWORKS_EXAMPLE_APPLY"] == "1") {
      if (keys == 0) {
        final published = Steam.Session.Friends.SetRichPresence("status", "Exploring level 1");
        print("Published: ${published}");
        if (published != 0) {
          Steam.Session.PumpFor(5000);
          print("Cleared: ${Steam.Session.Friends.SetRichPresence("status", "")}");
        }
      }
    }
  });
}
