<?php
require_once __DIR__.'/../../Steam.php';
use OpenSteamworks\Steam;

if (Steam::$Session->Init() !== 0) throw new RuntimeException(Steam::$Session->Error());
try {
    $lookup = Steam::$Session->Leaderboards->Find("Quickest Win");
    $board = Steam::$Session->Leaderboards->WaitForHandle($lookup, 10000);
    if ($board == 0) {
        echo "Lookup failed: ", Steam::$Session->Error(), PHP_EOL;
    }
    if ($board != 0) {
        echo "Entries: ", Steam::$Session->Leaderboards->GetEntryCount($board), PHP_EOL;
        if (getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") === "1") {
            $upload = Steam::$Session->Leaderboards->UploadBestScore($board, 1200);
            echo "Global rank: ", Steam::$Session->Leaderboards->WaitForRank($upload, 10000), PHP_EOL;
        }
    }
} finally {
    Steam::$Session->Shutdown();
}
