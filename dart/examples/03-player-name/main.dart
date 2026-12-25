import 'package:opensteamworks/opensteamworks.dart';

void main() {
  Steam.Session.With((_) => print(Steam.Session.Friends.GetPersonaName()));
}
