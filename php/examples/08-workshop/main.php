<?php
require_once __DIR__.'/../../Steam.php';
use OpenSteamworks\Steam;

if (Steam::$Session->Init() !== 0) throw new RuntimeException(Steam::$Session->Error());
try {
    $count = Steam::$Session->Workshop->GetNumSubscribedItems(0);
    echo "Subscriptions: ", $count, PHP_EOL;
    if ($count > 0) {
        $item = Steam::$Session->Workshop->FirstSubscribedItem();
        if ($item != 0) {
            echo "Published file ID: ", $item, PHP_EOL;
            echo "State flags: ", Steam::$Session->Workshop->GetItemState($item), PHP_EOL;
        }
    }
} finally {
    Steam::$Session->Shutdown();
}
