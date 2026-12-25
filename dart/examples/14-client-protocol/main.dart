import 'dart:convert';
import 'dart:io';
import '../../lib/protocol.dart';

Future<void> main() async {
  final client = await SteamProtocol.open();
  try {
    print(
      jsonEncode(
        await client.request({'method': 'catalog', 'service': 'PublishedFile'}),
      ),
    );
    print(
      jsonEncode(
        await client.request({
          'method': 'describe',
          'operation': 'PublishedFile.Vote',
        }),
      ),
    );
    print(
      jsonEncode(
        await client.request({'method': 'catalog', 'service': 'GameServerClient'}),
      ),
    );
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
