<?php
require_once __DIR__.'/../../OpenSteamworks.php';
use OpenSteamworks\{Library, Signatures};

echo Library::web()->request(Signatures::ISteamWebAPIUtil_GetServerInfo_v1), PHP_EOL;
