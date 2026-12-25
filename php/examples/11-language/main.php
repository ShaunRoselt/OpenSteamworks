<?php
require_once __DIR__.'/../../Steam.php';
use OpenSteamworks\Steam;

if (Steam::$Session->Init() !== 0) throw new RuntimeException(Steam::$Session->Error());
try {
    echo "Game language: ", Steam::$Session->Apps->GetCurrentGameLanguage(), PHP_EOL;
    echo "Steam language: ", Steam::$Session->Utils->GetSteamUILanguage(), PHP_EOL;
} finally {
    Steam::$Session->Shutdown();
}
