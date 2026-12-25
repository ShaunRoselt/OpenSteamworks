<?php
require_once __DIR__.'/../../Steam.php';
use OpenSteamworks\Steam;

if (Steam::$Session->Init() !== 0) throw new RuntimeException(Steam::$Session->Error());
try {
    $count = Steam::$Session->Friends->GetFriendCount(4);
    echo "Friends: ", $count, PHP_EOL;
    if ($count > 0) {
        $friendId = Steam::$Session->Friends->GetFriendByIndex(0, 4);
        echo "First friend: ", Steam::$Session->Friends->GetFriendPersonaName($friendId), PHP_EOL;
    }
} finally {
    Steam::$Session->Shutdown();
}
