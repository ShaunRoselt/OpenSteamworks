<?php
require __DIR__.'/../../protocol/SteamProtocol.php';
$steam = new SteamProtocol();
echo json_encode($steam->request(['method'=>'info'])), PHP_EOL;
if (getenv('OPENSTEAMWORKS_PROTOCOL_LIVE') === '1') {
    echo json_encode($steam->request(['method'=>'connect', 'mode'=>'anonymous'])), PHP_EOL;
    echo json_encode($steam->request(['method'=>'app', 'appId'=>480])), PHP_EOL;
}
