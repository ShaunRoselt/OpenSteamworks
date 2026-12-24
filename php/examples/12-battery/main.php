<?php
require_once __DIR__.'/../../OpenSteamworks.php';
use OpenSteamworks\Library;

$steam = Library::native();
if ($steam->Init() !== 0) throw new RuntimeException($steam->Error());
try {
    echo "Battery: ", $steam->ISteamUtils_GetCurrentBatteryPower(), PHP_EOL;
    echo "Big Picture: ", $steam->ISteamUtils_IsSteamInBigPictureMode(), PHP_EOL;
} finally {
    $steam->Shutdown();
}
