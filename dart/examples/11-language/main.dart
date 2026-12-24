import 'package:opensteamworks/opensteamworks.dart';
import 'package:ffi/ffi.dart';

void main() {
  withSteam((steam) {
    print("Game language: ${steam.ISteamApps_GetCurrentGameLanguage().toDartString()}");
    print("Steam language: ${steam.ISteamUtils_GetSteamUILanguage().toDartString()}");
  });
}
