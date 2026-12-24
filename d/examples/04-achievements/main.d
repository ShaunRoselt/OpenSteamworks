import std.process : environment;
import opensteamworks.native;
import std.stdio : writeln;
import std.exception : enforce;
import std.string : fromStringz;

void main() {
    enforce(Init() == 0, fromStringz(opensteamworks.native.Error()).idup);
    scope(exit) Shutdown();
    writeln("Achievements: ", opensteamworks.native.ISteamUserStats_GetNumAchievements());
    auto state = opensteamworks.native.AchievementState("ACH_WIN_ONE_GAME");
    writeln("State of ACH_WIN_ONE_GAME: ", state);
    if (environment.get("OPENSTEAMWORKS_EXAMPLE_APPLY", "") == "1") {
        if (state == 0) {
            auto unlocked = opensteamworks.native.ISteamUserStats_SetAchievement("ACH_WIN_ONE_GAME");
            writeln("Unlock accepted: ", unlocked);
            if (unlocked != 0) {
                auto submitted = opensteamworks.native.ISteamUserStats_StoreStats();
                writeln("Store requested: ", submitted);
                if (submitted != 0) {
                    writeln("Store confirmed: ", opensteamworks.native.WaitForStatsStored(10000));
                }
            }
        }
    }
}
