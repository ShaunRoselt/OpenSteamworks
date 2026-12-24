import 'package:opensteamworks/opensteamworks.dart';
import 'package:ffi/ffi.dart';

void main(List<String> args) {
  final sdk = native();
  using((Arena arena) {
    final name = 'SteamNetworkingIdentity'.toNativeUtf8(allocator: arena);
    if (sdk.Version() != 165 || sdk.SizeOf(name) != 136)
      throw StateError('ABI');
  });
  if (args.contains('--web')) {
    final data = web().request(Web.ISteamWebAPIUtil_GetServerInfo_v1);
    if (data.isEmpty) throw StateError('Empty Web response');
  }
  print('Dart OK');
}
