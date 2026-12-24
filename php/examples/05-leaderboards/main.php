<?php
require_once __DIR__.'/../../OpenSteamworks.php';
use OpenSteamworks\Library;

$steam = Library::native();
if ($steam->Init() !== 0) throw new RuntimeException($steam->Error());
try {
    $lookup = $steam->ISteamUserStats_FindLeaderboard("Quickest Win");
    $board = $steam->WaitForLeaderboard($lookup, 10000);
    if ($board == 0) {
        echo "Lookup failed: ", $steam->Error(), PHP_EOL;
    }
    if ($board != 0) {
        echo "Entries: ", $steam->ISteamUserStats_GetLeaderboardEntryCount($board), PHP_EOL;
        if (getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") === "1") {
            $upload = $steam->UploadBestScore($board, 1200);
            echo "Global rank: ", $steam->WaitForLeaderboardRank($upload, 10000), PHP_EOL;
        }
    }
} finally {
    $steam->Shutdown();
}
