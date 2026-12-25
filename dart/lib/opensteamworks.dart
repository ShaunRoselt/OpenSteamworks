import 'dart:ffi';
import 'dart:io';
import 'dart:typed_data';
import 'package:ffi/ffi.dart';
import 'src/bindings.dart';
import 'protocol.dart';

export 'src/bindings.dart';
export 'protocol.dart';
part 'src/steam.dart';

DynamicLibrary _load(String name, String? path) {
  final file = Platform.isWindows
      ? '$name.dll'
      : Platform.isMacOS
          ? 'lib$name.dylib'
          : 'lib$name.so';
  return DynamicLibrary.open(path ?? file);
}

Native native({String? path}) => Native(_load('opensteamworks', path));
Web web({String? path}) => Web(_load('opensteamweb', path));
Tickets tickets({String? path}) => Tickets(_load('opensteamtickets', path));

extension Request on Web {
  Uint8List request(String route,
      {Map<String, String> fields = const {},
      String key = '',
      bool partner = false}) {
    return using((Arena arena) {
      Pointer<Utf8> utf8(String s) => s.toNativeUtf8(allocator: arena);
      final r = WebCreate(partner ? 1 : 0, utf8(key));
      if (r == nullptr) throw ArgumentError('Invalid request');
      try {
        for (final e in fields.entries) {
          if (WebAdd(r, utf8(e.key), utf8(e.value)) == 0) {
            throw ArgumentError('Invalid field');
          }
        }
        final status = WebSend(r, utf8(route));
        if (status < 200 || status >= 300) {
          throw HttpException(
              'Steam HTTP $status ${WebError(r).toDartString()}');
        }
        final size = WebSize(r);
        return size == 0
            ? Uint8List(0)
            : Uint8List.fromList(WebData(r).cast<Uint8>().asTypedList(size));
      } finally {
        WebFree(r);
      }
    });
  }
}

T withSteam<T>(T Function(Native) run) {
  final steam = native();
  if (steam.Init() != 0) throw StateError(steam.Error().toDartString());
  try {
    return run(steam);
  } finally {
    steam.Shutdown();
  }
}

extension Player on Native {
  String get personaName {
    final name = ISteamFriends_GetPersonaName();
    if (name == nullptr) throw StateError(this.Error().toDartString());
    return name.toDartString();
  }
}
