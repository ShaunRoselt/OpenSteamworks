import 'package:opensteamworks/opensteamworks.dart';

void main() {
  Steam.Session.With((_) {
    final count = Steam.Session.Workshop.GetNumSubscribedItems(0);
    print("Subscriptions: ${count}");
    if (count > 0) {
      final item = Steam.Session.Workshop.FirstSubscribedItem();
      if (item != 0) {
        print("Published file ID: ${item}");
        print("State flags: ${Steam.Session.Workshop.GetItemState(item)}");
      }
    }
  });
}
