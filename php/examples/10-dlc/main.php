<?php
require_once __DIR__.'/../../OpenSteamworks.php';
use OpenSteamworks\Library;

$steam = Library::native();
if ($steam->Init() !== 0) throw new RuntimeException($steam->Error());
try {
    $count = $steam->ISteamApps_GetDLCCount();
    echo "DLC entries: ", $count, PHP_EOL;
    if ($count > 0) {
        $appId = $steam->DlcAppIdAt(0);
        if ($appId != 0) {
            echo "First DLC App ID: ", $appId, PHP_EOL;
            echo "Installed: ", $steam->ISteamApps_BIsDlcInstalled($appId), PHP_EOL;
        }
    }
} finally {
    $steam->Shutdown();
}
