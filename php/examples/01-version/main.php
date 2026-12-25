<?php
require_once __DIR__.'/../../Steam.php';
use OpenSteamworks\Steam;

echo Steam::$Session->Version(), PHP_EOL;
