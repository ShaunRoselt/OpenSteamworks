#:project ../../OpenSteamworks.csproj
using OpenSteamworks;

using var session = new Session();
var lookup = Native.ISteamUserStats_FindLeaderboard("Quickest Win");
var board = Native.WaitForLeaderboard(lookup, 10000);
if (board == 0) {
    Console.WriteLine("Lookup failed: " + System.Runtime.InteropServices.Marshal.PtrToStringUTF8(Native.Error()));
}
if (board != 0) {
    Console.WriteLine("Entries: " + Native.ISteamUserStats_GetLeaderboardEntryCount(board));
    if (Environment.GetEnvironmentVariable("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1") {
        var upload = Native.UploadBestScore(board, 1200);
        Console.WriteLine("Global rank: " + Native.WaitForLeaderboardRank(upload, 10000));
    }
}
