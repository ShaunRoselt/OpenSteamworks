<?php
require_once __DIR__.'/../../OpenSteamworks.php';
use OpenSteamworks\Library;

$steam = Library::native();
if ($steam->Init() !== 0) throw new RuntimeException($steam->Error());
try {
    echo $steam->ISteamFriends_GetPersonaName(), PHP_EOL;
} finally {
    $steam->Shutdown();
}
