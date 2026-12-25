<?php
require_once __DIR__.'/../../Steam.php';
use OpenSteamworks\Steam;

if (Steam::$Session->Init() !== 0) throw new RuntimeException(Steam::$Session->Error());
try {
    echo "Achievements: ", Steam::$Session->Achievements->GetCount(), PHP_EOL;
    $state = Steam::$Session->Achievements->GetState("ACH_WIN_ONE_GAME");
    echo "State of ACH_WIN_ONE_GAME: ", $state, PHP_EOL;
    if (getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") === "1") {
        if ($state == 0) {
            $unlocked = Steam::$Session->Achievements->Unlock("ACH_WIN_ONE_GAME");
            echo "Unlock accepted: ", $unlocked, PHP_EOL;
            if ($unlocked != 0) {
                $submitted = Steam::$Session->Stats->StoreStats();
                echo "Store requested: ", $submitted, PHP_EOL;
                if ($submitted != 0) {
                    echo "Store confirmed: ", Steam::$Session->Stats->WaitForStored(10000), PHP_EOL;
                }
            }
        }
    }
} finally {
    Steam::$Session->Shutdown();
}
