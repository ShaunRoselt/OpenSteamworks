<?php
require_once __DIR__.'/../../OpenSteamworks.php';
use OpenSteamworks\Library;

$steam = Library::native();
if ($steam->Init() !== 0) throw new RuntimeException($steam->Error());
try {
    $requestId = $steam->ISteamUserStats_GetNumberOfCurrentPlayers();
    echo "Current players: ", $steam->WaitForPlayerCount($requestId, 10000), PHP_EOL;
} finally {
    $steam->Shutdown();
}
