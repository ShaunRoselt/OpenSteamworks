<?php
require_once __DIR__.'/../../Steam.php';
use OpenSteamworks\Steam;

if (Steam::$Session->Init() !== 0) throw new RuntimeException(Steam::$Session->Error());
try {
    $requestId = Steam::$Session->Stats->GetCurrentPlayers();
    echo "Current players: ", Steam::$Session->Stats->WaitForPlayerCount($requestId, 10000), PHP_EOL;
} finally {
    Steam::$Session->Shutdown();
}
