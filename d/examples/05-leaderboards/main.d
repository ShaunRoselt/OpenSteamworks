import std.process : environment;
import opensteamworks.native;
import std.stdio : writeln;
import std.exception : enforce;
import std.string : fromStringz;

void main() {
    enforce(Init() == 0, fromStringz(opensteamworks.native.Error()).idup);
    scope(exit) Shutdown();
    auto lookup = opensteamworks.native.ISteamUserStats_FindLeaderboard("Quickest Win");
    auto board = opensteamworks.native.WaitForLeaderboard(lookup, 10000);
    if (board == 0) {
        writeln("Lookup failed: ", fromStringz(opensteamworks.native.Error()));
    }
    if (board != 0) {
        writeln("Entries: ", opensteamworks.native.ISteamUserStats_GetLeaderboardEntryCount(board));
        if (environment.get("OPENSTEAMWORKS_EXAMPLE_APPLY", "") == "1") {
            auto upload = opensteamworks.native.UploadBestScore(board, 1200);
            writeln("Global rank: ", opensteamworks.native.WaitForLeaderboardRank(upload, 10000));
        }
    }
}
