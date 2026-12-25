<?php
require_once __DIR__.'/../../Steam.php';
use OpenSteamworks\Steam;

if (Steam::$Session->Init() !== 0) throw new RuntimeException(Steam::$Session->Error());
try {
    $player = Steam::$Session->User->GetSteamID();
    $keys = Steam::$Session->Friends->GetFriendRichPresenceKeyCount($player);
    echo "Active keys: ", $keys, PHP_EOL;
    echo "Status: ", Steam::$Session->Friends->GetFriendRichPresence($player, "status"), PHP_EOL;
    if (getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") === "1") {
        if ($keys == 0) {
            $published = Steam::$Session->Friends->SetRichPresence("status", "Exploring level 1");
            echo "Published: ", $published, PHP_EOL;
            if ($published != 0) {
                Steam::$Session->PumpFor(5000);
                echo "Cleared: ", Steam::$Session->Friends->SetRichPresence("status", ""), PHP_EOL;
            }
        }
    }
} finally {
    Steam::$Session->Shutdown();
}
