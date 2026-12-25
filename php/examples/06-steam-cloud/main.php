<?php
require_once __DIR__.'/../../Steam.php';
use OpenSteamworks\Steam;

if (Steam::$Session->Init() !== 0) throw new RuntimeException(Steam::$Session->Error());
try {
    echo "Enabled for account: ", Steam::$Session->Cloud->IsCloudEnabledForAccount(), PHP_EOL;
    echo "Enabled for game: ", Steam::$Session->Cloud->IsCloudEnabledForApp(), PHP_EOL;
    echo "Files: ", Steam::$Session->Cloud->GetFileCount(), PHP_EOL;
    if (getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") === "1") {
        echo "New save created: ", Steam::$Session->Cloud->WriteNewText("opensteamworks-lesson.txt", "level=3"), PHP_EOL;
    }
    $exists = Steam::$Session->Cloud->FileExists("opensteamworks-lesson.txt");
    echo "Example save exists: ", $exists, PHP_EOL;
    if ($exists != 0) {
        echo "Save: ", Steam::$Session->Cloud->ReadText("opensteamworks-lesson.txt"), PHP_EOL;
    }
} finally {
    Steam::$Session->Shutdown();
}
