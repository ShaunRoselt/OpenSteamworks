import 'package:opensteamworks/opensteamworks.dart';

void main() {
  withSteam((steam) {
    final requestId = steam.ISteamUserStats_GetNumberOfCurrentPlayers();
    print("Current players: ${steam.WaitForPlayerCount(requestId, 10000)}");
  });
}
