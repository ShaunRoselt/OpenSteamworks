import std.process : environment;
import opensteamworks.steam;
import std.stdio : writeln;
import std.exception : enforce;
import std.string : fromStringz;

void main() {
    enforce(Steam.Session.Init() == 0, fromStringz(Steam.Session.Error()).idup);
    scope(exit) Steam.Session.Shutdown();
    writeln("Achievements: ", Steam.Session.Achievements.GetCount());
    auto state = Steam.Session.Achievements.GetState("ACH_WIN_ONE_GAME");
    writeln("State of ACH_WIN_ONE_GAME: ", state);
    if (environment.get("OPENSTEAMWORKS_EXAMPLE_APPLY", "") == "1") {
        if (state == 0) {
            auto unlocked = Steam.Session.Achievements.Unlock("ACH_WIN_ONE_GAME");
            writeln("Unlock accepted: ", unlocked);
            if (unlocked != 0) {
                auto submitted = Steam.Session.Stats.StoreStats();
                writeln("Store requested: ", submitted);
                if (submitted != 0) {
                    writeln("Store confirmed: ", Steam.Session.Stats.WaitForStored(10000));
                }
            }
        }
    }
}
