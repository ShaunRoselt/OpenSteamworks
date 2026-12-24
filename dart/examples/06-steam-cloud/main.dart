import 'package:opensteamworks/opensteamworks.dart';
import 'dart:io';
import 'package:ffi/ffi.dart';

void main() {
  withSteam((steam) {
    using((arena) {
      print("Enabled for account: ${steam.ISteamRemoteStorage_IsCloudEnabledForAccount()}");
      print("Enabled for game: ${steam.ISteamRemoteStorage_IsCloudEnabledForApp()}");
      print("Files: ${steam.ISteamRemoteStorage_GetFileCount()}");
      if (Platform.environment["OPENSTEAMWORKS_EXAMPLE_APPLY"] == "1") {
        print("New save created: ${steam.CloudWriteNewText("opensteamworks-lesson.txt".toNativeUtf8(allocator: arena), "level=3".toNativeUtf8(allocator: arena))}");
      }
      final exists = steam.ISteamRemoteStorage_FileExists("opensteamworks-lesson.txt".toNativeUtf8(allocator: arena));
      print("Example save exists: ${exists}");
      if (exists != 0) {
        print("Save: ${steam.CloudReadText("opensteamworks-lesson.txt".toNativeUtf8(allocator: arena)).toDartString()}");
      }
    });
  });
}
