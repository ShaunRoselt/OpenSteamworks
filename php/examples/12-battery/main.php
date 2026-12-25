<?php
require_once __DIR__.'/../../Steam.php';
use OpenSteamworks\Steam;

if (Steam::$Session->Init() !== 0) throw new RuntimeException(Steam::$Session->Error());
try {
    echo "Battery: ", Steam::$Session->Utils->GetCurrentBatteryPower(), PHP_EOL;
    echo "Big Picture: ", Steam::$Session->Utils->IsSteamInBigPictureMode(), PHP_EOL;
} finally {
    Steam::$Session->Shutdown();
}
