#:project ../../OpenSteamworks.csproj
using OpenSteamworks;

using var session = Steam.Session.Init();
Console.WriteLine("Achievements: " + Steam.Session.Achievements.GetCount());
var state = Steam.Session.Achievements.GetState("ACH_WIN_ONE_GAME");
Console.WriteLine("State of ACH_WIN_ONE_GAME: " + state);
if (Environment.GetEnvironmentVariable("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1") {
    if (state == 0) {
        var unlocked = Steam.Session.Achievements.Unlock("ACH_WIN_ONE_GAME");
        Console.WriteLine("Unlock accepted: " + unlocked);
        if (unlocked != 0) {
            var submitted = Steam.Session.Stats.StoreStats();
            Console.WriteLine("Store requested: " + submitted);
            if (submitted != 0) {
                Console.WriteLine("Store confirmed: " + Steam.Session.Stats.WaitForStored(10000));
            }
        }
    }
}
