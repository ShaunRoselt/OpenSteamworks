import 'dart:io';
import 'package:flutter/material.dart';
import 'package:flame/components.dart';
import 'package:flame/game.dart';
import 'lessons.dart';

class SteamGame extends FlameGame {
  @override
  Future<void> onLoad() async {
    final name = Platform.environment['OPENSTEAMWORKS_LESSON'] ?? 'version';
    final result = runLesson(name);
    await add(TextBoxComponent(text: result, position: Vector2(24, 24)));
  }
}

void main() => runApp(GameWidget(game: SteamGame()));
