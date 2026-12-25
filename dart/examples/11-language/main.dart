import 'package:opensteamworks/opensteamworks.dart';

void main() {
  Steam.Session.With((_) {
    print("Game language: ${Steam.Session.Apps.GetCurrentGameLanguage()}");
    print("Steam language: ${Steam.Session.Utils.GetSteamUILanguage()}");
  });
}
