import 'package:opensteamworks/opensteamworks.dart';

void main() {
  Steam.Session.With((_) {
    final count = Steam.Session.Friends.GetFriendCount(4);
    print("Friends: ${count}");
    if (count > 0) {
      final friendId = Steam.Session.Friends.GetFriendByIndex(0, 4);
      print("First friend: ${Steam.Session.Friends.GetFriendPersonaName(friendId)}");
    }
  });
}
