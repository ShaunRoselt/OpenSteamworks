<?php
require __DIR__.'/../../Steam.php';
use OpenSteamworks\Steam;
$client = Steam::$Protocol->Open();
echo json_encode(Steam::$Protocol->Request($client, ['method'=>'Steam.Protocol.Catalog', 'service'=>'PublishedFile'])), PHP_EOL;
echo json_encode(Steam::$Protocol->Request($client, ['method'=>'Steam.Protocol.Describe', 'operation'=>'PublishedFile.Vote'])), PHP_EOL;
echo json_encode(Steam::$Protocol->Request($client, ['method'=>'Steam.Protocol.Catalog', 'service'=>'GameServerClient'])), PHP_EOL;
if (getenv('OPENSTEAMWORKS_PROTOCOL_LIVE') === '1') {
    echo json_encode(Steam::$Protocol->Request($client, ['method'=>'Steam.Protocol.Connect', 'mode'=>'anonymous'])), PHP_EOL;
    echo json_encode(Steam::$Protocol->Request($client, ['method'=>'Steam.Protocol.App', 'appId'=>480])), PHP_EOL;
}
