<?php
require_once __DIR__.'/../../OpenSteamworks.php';
use OpenSteamworks\Library;

$steam = Library::native();
if ($steam->Init() !== 0) throw new RuntimeException($steam->Error());
try {
    echo "Enabled for account: ", $steam->ISteamRemoteStorage_IsCloudEnabledForAccount(), PHP_EOL;
    echo "Enabled for game: ", $steam->ISteamRemoteStorage_IsCloudEnabledForApp(), PHP_EOL;
    echo "Files: ", $steam->ISteamRemoteStorage_GetFileCount(), PHP_EOL;
    if (getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") === "1") {
        echo "New save created: ", $steam->CloudWriteNewText("opensteamworks-lesson.txt", "level=3"), PHP_EOL;
    }
    $exists = $steam->ISteamRemoteStorage_FileExists("opensteamworks-lesson.txt");
    echo "Example save exists: ", $exists, PHP_EOL;
    if ($exists != 0) {
        echo "Save: ", $steam->CloudReadText("opensteamworks-lesson.txt"), PHP_EOL;
    }
} finally {
    $steam->Shutdown();
}
