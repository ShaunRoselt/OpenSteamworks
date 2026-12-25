import org.opensteamworks.Steam;

void main() {
    try (var session = Steam.Session.Init()) {
        IO.println("Achievements: " + Steam.Session.Achievements.GetCount());
        var state = Steam.Session.Achievements.GetState("ACH_WIN_ONE_GAME");
        IO.println("State of ACH_WIN_ONE_GAME: " + state);
        if ("1".equals(System.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY"))) {
            if (state == 0) {
                var unlocked = Steam.Session.Achievements.Unlock("ACH_WIN_ONE_GAME");
                IO.println("Unlock accepted: " + unlocked);
                if (unlocked != 0) {
                    var submitted = Steam.Session.Stats.StoreStats();
                    IO.println("Store requested: " + submitted);
                    if (submitted != 0) {
                        IO.println("Store confirmed: " + Steam.Session.Stats.WaitForStored(10000));
                    }
                }
            }
        }
    }
}
