<?php
require_once __DIR__.'/../../Steam.php';
use OpenSteamworks\Steam;

if (Steam::$Session->Init() !== 0) throw new RuntimeException(Steam::$Session->Error());
try {
    echo Steam::$Session->Friends->GetPersonaName(), PHP_EOL;
} finally {
    Steam::$Session->Shutdown();
}
