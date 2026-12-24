import 'dart:convert';
import 'package:opensteamworks/opensteamworks.dart';

void main() {
  final bytes = web().request(Web.ISteamWebAPIUtil_GetServerInfo_v1);
  print(utf8.decode(bytes));
}
