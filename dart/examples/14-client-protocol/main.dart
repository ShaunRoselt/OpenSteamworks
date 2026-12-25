import 'dart:convert';
import 'dart:io';
import '../../lib/opensteamworks.dart';

Future<void> main() async {
  final client = await Steam.Protocol.Open();
  try {
    print(
      jsonEncode(
        await Steam.Protocol.Request(client, {'method': 'Steam.Protocol.Catalog', 'service': 'PublishedFile'}),
      ),
    );
    print(
      jsonEncode(
        await Steam.Protocol.Request(client, {
          'method': 'Steam.Protocol.Describe',
          'operation': 'PublishedFile.Vote',
        }),
      ),
    );
    print(
      jsonEncode(
        await Steam.Protocol.Request(client, {'method': 'Steam.Protocol.Catalog', 'service': 'GameServerClient'}),
      ),
    );
    if (Platform.environment['OPENSTEAMWORKS_PROTOCOL_LIVE'] == '1') {
      print(
        jsonEncode(
          await Steam.Protocol.Request(client, {'method': 'Steam.Protocol.Connect', 'mode': 'anonymous'}),
        ),
      );
      print(jsonEncode(await Steam.Protocol.Request(client, {'method': 'Steam.Protocol.App', 'appId': 480})));
    }
  } finally {
    await Steam.Protocol.Close(client);
  }
}
