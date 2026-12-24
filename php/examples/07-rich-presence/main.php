<?php
require_once __DIR__.'/../../OpenSteamworks.php';
use OpenSteamworks\Library;

$steam = Library::native();
if ($steam->Init() !== 0) throw new RuntimeException($steam->Error());
try {
    $player = $steam->ISteamUser_GetSteamID();
    $keys = $steam->ISteamFriends_GetFriendRichPresenceKeyCount($player);
    echo "Active keys: ", $keys, PHP_EOL;
    echo "Status: ", $steam->ISteamFriends_GetFriendRichPresence($player, "status"), PHP_EOL;
    if (getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") === "1") {
        if ($keys == 0) {
            $published = $steam->ISteamFriends_SetRichPresence("status", "Exploring level 1");
            echo "Published: ", $published, PHP_EOL;
            if ($published != 0) {
                $steam->PumpFor(5000);
                echo "Cleared: ", $steam->ISteamFriends_SetRichPresence("status", ""), PHP_EOL;
            }
        }
    }
} finally {
    $steam->Shutdown();
}
