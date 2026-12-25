import 'dart:io';
import 'package:opensteamworks/opensteamworks.dart';

void main() {
  Steam.Session.With((_) {
    print("Achievements: ${Steam.Session.Achievements.GetCount()}");
    final state = Steam.Session.Achievements.GetState("ACH_WIN_ONE_GAME");
    print("State of ACH_WIN_ONE_GAME: ${state}");
    if (Platform.environment["OPENSTEAMWORKS_EXAMPLE_APPLY"] == "1") {
      if (state == 0) {
        final unlocked = Steam.Session.Achievements.Unlock("ACH_WIN_ONE_GAME");
        print("Unlock accepted: ${unlocked}");
        if (unlocked != 0) {
          final submitted = Steam.Session.Stats.StoreStats();
          print("Store requested: ${submitted}");
          if (submitted != 0) {
            print("Store confirmed: ${Steam.Session.Stats.WaitForStored(10000)}");
          }
        }
      }
    }
  });
}
