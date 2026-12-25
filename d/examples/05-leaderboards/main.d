import std.process : environment;
import opensteamworks.steam;
import std.stdio : writeln;
import std.exception : enforce;
import std.string : fromStringz;

void main() {
    enforce(Steam.Session.Init() == 0, fromStringz(Steam.Session.Error()).idup);
    scope(exit) Steam.Session.Shutdown();
    auto lookup = Steam.Session.Leaderboards.Find("Quickest Win");
    auto board = Steam.Session.Leaderboards.WaitForHandle(lookup, 10000);
    if (board == 0) {
        writeln("Lookup failed: ", fromStringz(Steam.Session.Error()));
    }
    if (board != 0) {
        writeln("Entries: ", Steam.Session.Leaderboards.GetEntryCount(board));
        if (environment.get("OPENSTEAMWORKS_EXAMPLE_APPLY", "") == "1") {
            auto upload = Steam.Session.Leaderboards.UploadBestScore(board, 1200);
            writeln("Global rank: ", Steam.Session.Leaderboards.WaitForRank(upload, 10000));
        }
    }
}
