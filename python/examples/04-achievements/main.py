import os
import opensteamworks as steam

with steam.Session() as session:
    print("Achievements:", session.raw.ISteamUserStats_GetNumAchievements())
    state = session.raw.AchievementState("ACH_WIN_ONE_GAME")
    print("State of ACH_WIN_ONE_GAME:", state)
    if os.getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") == "1":
        if state == 0:
            unlocked = session.raw.ISteamUserStats_SetAchievement("ACH_WIN_ONE_GAME")
            print("Unlock accepted:", unlocked)
            if unlocked != 0:
                submitted = session.raw.ISteamUserStats_StoreStats()
                print("Store requested:", submitted)
                if submitted != 0:
                    print("Store confirmed:", session.raw.WaitForStatsStored(10000))
