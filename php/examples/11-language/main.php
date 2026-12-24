<?php
require_once __DIR__.'/../../OpenSteamworks.php';
use OpenSteamworks\Library;

$steam = Library::native();
if ($steam->Init() !== 0) throw new RuntimeException($steam->Error());
try {
    echo "Game language: ", $steam->ISteamApps_GetCurrentGameLanguage(), PHP_EOL;
    echo "Steam language: ", $steam->ISteamUtils_GetSteamUILanguage(), PHP_EOL;
} finally {
    $steam->Shutdown();
}
