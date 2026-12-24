<?php
require_once __DIR__.'/../../OpenSteamworks.php';
use OpenSteamworks\Library;

$steam = Library::native();
if ($steam->Init() !== 0) throw new RuntimeException($steam->Error());
try {
    echo "Achievements: ", $steam->ISteamUserStats_GetNumAchievements(), PHP_EOL;
    $state = $steam->AchievementState("ACH_WIN_ONE_GAME");
    echo "State of ACH_WIN_ONE_GAME: ", $state, PHP_EOL;
    if (getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") === "1") {
        if ($state == 0) {
            $unlocked = $steam->ISteamUserStats_SetAchievement("ACH_WIN_ONE_GAME");
            echo "Unlock accepted: ", $unlocked, PHP_EOL;
            if ($unlocked != 0) {
                $submitted = $steam->ISteamUserStats_StoreStats();
                echo "Store requested: ", $submitted, PHP_EOL;
                if ($submitted != 0) {
                    echo "Store confirmed: ", $steam->WaitForStatsStored(10000), PHP_EOL;
                }
            }
        }
    }
} finally {
    $steam->Shutdown();
}
