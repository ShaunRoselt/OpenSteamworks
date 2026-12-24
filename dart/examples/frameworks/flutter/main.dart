import 'dart:io';
import 'dart:isolate';
import 'package:flutter/material.dart';
import 'lessons.dart';

void main() {
  final name = Platform.environment['OPENSTEAMWORKS_LESSON'] ?? 'version';
  final output = Isolate.run(() => runLesson(name));
  runApp(MaterialApp(home: Scaffold(
    appBar: AppBar(title: const Text('OpenSteamworks')),
    body: Padding(
      padding: const EdgeInsets.all(24),
      child: FutureBuilder<String>(
        future: output,
        builder: (context, state) =>
            SelectableText(state.error?.toString() ?? state.data ?? 'Reading…'),
      ),
    ),
  )));
}
