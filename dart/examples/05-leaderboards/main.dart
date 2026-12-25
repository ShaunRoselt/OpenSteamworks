import 'dart:io';
import 'package:opensteamworks/opensteamworks.dart';

void main() {
  Steam.Session.With((_) {
    final lookup = Steam.Session.Leaderboards.Find("Quickest Win");
    final board = Steam.Session.Leaderboards.WaitForHandle(lookup, 10000);
    if (board == 0) {
      print("Lookup failed: ${Steam.Session.Error()}");
    }
    if (board != 0) {
      print("Entries: ${Steam.Session.Leaderboards.GetEntryCount(board)}");
      if (Platform.environment["OPENSTEAMWORKS_EXAMPLE_APPLY"] == "1") {
        final upload = Steam.Session.Leaderboards.UploadBestScore(board, 1200);
        print("Global rank: ${Steam.Session.Leaderboards.WaitForRank(upload, 10000)}");
      }
    }
  });
}
