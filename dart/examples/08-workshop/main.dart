import 'package:opensteamworks/opensteamworks.dart';

void main() {
  withSteam((steam) {
    final count = steam.ISteamUGC_GetNumSubscribedItems(0);
    print("Subscriptions: ${count}");
    if (count > 0) {
      final item = steam.FirstSubscribedItem();
      if (item != 0) {
        print("Published file ID: ${item}");
        print("State flags: ${steam.ISteamUGC_GetItemState(item)}");
      }
    }
  });
}
