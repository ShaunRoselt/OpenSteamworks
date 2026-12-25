import 'package:opensteamworks/opensteamworks.dart';

void main() {
  Steam.Session.With((_) {
    print("Battery: ${Steam.Session.Utils.GetCurrentBatteryPower()}");
    print("Big Picture: ${Steam.Session.Utils.IsSteamInBigPictureMode()}");
  });
}
