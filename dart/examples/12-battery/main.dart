import 'package:opensteamworks/opensteamworks.dart';

void main() {
  withSteam((steam) {
    print("Battery: ${steam.ISteamUtils_GetCurrentBatteryPower()}");
    print("Big Picture: ${steam.ISteamUtils_IsSteamInBigPictureMode()}");
  });
}
