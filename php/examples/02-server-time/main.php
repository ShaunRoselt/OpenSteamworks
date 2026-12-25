<?php
require_once __DIR__.'/../../Steam.php';
use OpenSteamworks\Steam;

echo Steam::$Web->Utils->GetServerInfo(), PHP_EOL;
