import 'package:opensteamworks/opensteamworks.dart';

void main() {
  withSteam((steam) {
    final count = steam.ISteamApps_GetDLCCount();
    print("DLC entries: ${count}");
    if (count > 0) {
      final appId = steam.DlcAppIdAt(0);
      if (appId != 0) {
        print("First DLC App ID: ${appId}");
        print("Installed: ${steam.ISteamApps_BIsDlcInstalled(appId)}");
      }
    }
  });
}
