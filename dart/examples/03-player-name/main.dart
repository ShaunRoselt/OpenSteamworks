import 'package:opensteamworks/opensteamworks.dart';

void main() {
  withSteam((steam) => print(steam.personaName));
}
