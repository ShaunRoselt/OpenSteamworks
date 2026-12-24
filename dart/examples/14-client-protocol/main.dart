import 'dart:convert';
import 'dart:io';
import '../../protocol/client.dart';

Future<void> main() async {
  final client = await SteamProtocol.open();
  try {
    print(jsonEncode(await client.request({'method': 'info'})));
    if (Platform.environment['OPENSTEAMWORKS_PROTOCOL_LIVE'] == '1') {
      print(
        jsonEncode(
          await client.request({'method': 'connect', 'mode': 'anonymous'}),
        ),
      );
      print(jsonEncode(await client.request({'method': 'app', 'appId': 480})));
    }
  } finally {
    await client.close();
  }
}
