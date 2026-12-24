import 'dart:async';
import 'dart:convert';
import 'dart:io';

final class SteamProtocol {
  final Process _worker;
  final StreamIterator<String> _lines;
  bool _busy = false;

  SteamProtocol._(this._worker)
    : _lines = StreamIterator(
        _worker.stdout.transform(utf8.decoder).transform(const LineSplitter()),
      );

  static Future<SteamProtocol> open() async {
    final env = Platform.environment;
    final process = await Process.start(env['OPENSTEAMWORKS_NODE'] ?? 'node', [
      '--',
      env['OPENSTEAMWORKS_PROTOCOL_WORKER'] ?? 'protocol/worker.mjs',
    ]);
    process.stderr.listen(stderr.add);
    process.stdin.encoding = utf8;
    return SteamProtocol._(process);
  }

  Future<Map<String, dynamic>> request(Map<String, Object?> input) async {
    if (_busy) throw StateError('Await the previous request first');
    _busy = true;
    try {
      _worker.stdin.writeln(jsonEncode(input));
      await _worker.stdin.flush();
      if (!await _lines.moveNext()) throw StateError('Worker exited');
      return jsonDecode(_lines.current) as Map<String, dynamic>;
    } finally {
      _busy = false;
    }
  }

  Future<void> close() async {
    await _worker.stdin.close();
    await _lines.cancel();
    await _worker.exitCode;
  }
}
