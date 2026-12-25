import 'package:opensteamworks/opensteamworks.dart';

void main() {
  Steam.Session.With((_) {
    final count = Steam.Session.Apps.GetDLCCount();
    print("DLC entries: ${count}");
    if (count > 0) {
      final appId = Steam.Session.Apps.GetDLCAppID(0);
      if (appId != 0) {
        print("First DLC App ID: ${appId}");
        print("Installed: ${Steam.Session.Apps.IsDLCInstalled(appId)}");
      }
    }
  });
}
