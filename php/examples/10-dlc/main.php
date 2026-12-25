<?php
require_once __DIR__.'/../../Steam.php';
use OpenSteamworks\Steam;

if (Steam::$Session->Init() !== 0) throw new RuntimeException(Steam::$Session->Error());
try {
    $count = Steam::$Session->Apps->GetDLCCount();
    echo "DLC entries: ", $count, PHP_EOL;
    if ($count > 0) {
        $appId = Steam::$Session->Apps->GetDLCAppID(0);
        if ($appId != 0) {
            echo "First DLC App ID: ", $appId, PHP_EOL;
            echo "Installed: ", Steam::$Session->Apps->IsDLCInstalled($appId), PHP_EOL;
        }
    }
} finally {
    Steam::$Session->Shutdown();
}
