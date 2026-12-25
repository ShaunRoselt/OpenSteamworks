#:project ../../OpenSteamworks.csproj
using OpenSteamworks;

using var session = Steam.Session.Init();
var lookup = Steam.Session.Leaderboards.Find("Quickest Win");
var board = Steam.Session.Leaderboards.WaitForHandle(lookup, 10000);
if (board == 0) {
    Console.WriteLine("Lookup failed: " + Steam.Session.Error());
}
if (board != 0) {
    Console.WriteLine("Entries: " + Steam.Session.Leaderboards.GetEntryCount(board));
    if (Environment.GetEnvironmentVariable("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1") {
        var upload = Steam.Session.Leaderboards.UploadBestScore(board, 1200);
        Console.WriteLine("Global rank: " + Steam.Session.Leaderboards.WaitForRank(upload, 10000));
    }
}
