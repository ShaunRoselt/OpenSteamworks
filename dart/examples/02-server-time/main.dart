import 'dart:convert';
import 'package:opensteamworks/opensteamworks.dart';

void main() {
  final bytes = Steam.Web.Utils.GetServerInfo();
  print(utf8.decode(bytes));
}
