<?php
require_once __DIR__.'/../../OpenSteamworks.php';
use OpenSteamworks\Library;

$steam = Library::native();
if ($steam->Init() !== 0) throw new RuntimeException($steam->Error());
try {
    $count = $steam->ISteamFriends_GetFriendCount(4);
    echo "Friends: ", $count, PHP_EOL;
    if ($count > 0) {
        $friendId = $steam->ISteamFriends_GetFriendByIndex(0, 4);
        echo "First friend: ", $steam->ISteamFriends_GetFriendPersonaName($friendId), PHP_EOL;
    }
} finally {
    $steam->Shutdown();
}
