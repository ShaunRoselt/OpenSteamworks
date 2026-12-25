import 'package:opensteamworks/opensteamworks.dart';

void main() {
  Steam.Session.With((_) {
    final requestId = Steam.Session.Stats.GetCurrentPlayers();
    print("Current players: ${Steam.Session.Stats.WaitForPlayerCount(requestId, 10000)}");
  });
}
