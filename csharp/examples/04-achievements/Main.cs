#:project ../../OpenSteamworks.csproj
using OpenSteamworks;

using var session = new Session();
Console.WriteLine("Achievements: " + Native.ISteamUserStats_GetNumAchievements());
var state = Native.AchievementState("ACH_WIN_ONE_GAME");
Console.WriteLine("State of ACH_WIN_ONE_GAME: " + state);
if (Environment.GetEnvironmentVariable("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1") {
    if (state == 0) {
        var unlocked = Native.ISteamUserStats_SetAchievement("ACH_WIN_ONE_GAME");
        Console.WriteLine("Unlock accepted: " + unlocked);
        if (unlocked != 0) {
            var submitted = Native.ISteamUserStats_StoreStats();
            Console.WriteLine("Store requested: " + submitted);
            if (submitted != 0) {
                Console.WriteLine("Store confirmed: " + Native.WaitForStatsStored(10000));
            }
        }
    }
}
