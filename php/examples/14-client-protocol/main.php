<?php
require __DIR__.'/../../OpenSteamworksProtocol.php';
$steam = new OpenSteamworks\SteamProtocol();
echo json_encode($steam->request(['method'=>'catalog', 'service'=>'PublishedFile'])), PHP_EOL;
echo json_encode($steam->request(['method'=>'describe', 'operation'=>'PublishedFile.Vote'])), PHP_EOL;
echo json_encode($steam->request(['method'=>'catalog', 'service'=>'GameServerClient'])), PHP_EOL;
if (getenv('OPENSTEAMWORKS_PROTOCOL_LIVE') === '1') {
    echo json_encode($steam->request(['method'=>'connect', 'mode'=>'anonymous'])), PHP_EOL;
    echo json_encode($steam->request(['method'=>'app', 'appId'=>480])), PHP_EOL;
}
