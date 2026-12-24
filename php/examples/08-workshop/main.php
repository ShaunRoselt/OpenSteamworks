<?php
require_once __DIR__.'/../../OpenSteamworks.php';
use OpenSteamworks\Library;

$steam = Library::native();
if ($steam->Init() !== 0) throw new RuntimeException($steam->Error());
try {
    $count = $steam->ISteamUGC_GetNumSubscribedItems(0);
    echo "Subscriptions: ", $count, PHP_EOL;
    if ($count > 0) {
        $item = $steam->FirstSubscribedItem();
        if ($item != 0) {
            echo "Published file ID: ", $item, PHP_EOL;
            echo "State flags: ", $steam->ISteamUGC_GetItemState($item), PHP_EOL;
        }
    }
} finally {
    $steam->Shutdown();
}
