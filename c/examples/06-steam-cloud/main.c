#include <stdlib.h>
#include <string.h>
#include "../../../cpp/steam.h"
#include <stdio.h>

static const char* safeText(const char* text) { return text ? text : ""; }

int main(void) {
    if (Steam.Session.Init() != 0) {
        puts(Steam.Session.Error());
        return 1;
    }
    printf("Enabled for account: %llu\n", (unsigned long long)Steam.Session.Cloud.IsCloudEnabledForAccount());
    printf("Enabled for game: %llu\n", (unsigned long long)Steam.Session.Cloud.IsCloudEnabledForApp());
    printf("Files: %d\n", (int)Steam.Session.Cloud.GetFileCount());
    if (getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") && strcmp(getenv("OPENSTEAMWORKS_EXAMPLE_APPLY"), "1") == 0) {
        printf("New save created: %llu\n", (unsigned long long)Steam.Session.Cloud.WriteNewText("opensteamworks-lesson.txt", "level=3"));
    }
    uint8_t exists = Steam.Session.Cloud.FileExists("opensteamworks-lesson.txt");
    printf("Example save exists: %llu\n", (unsigned long long)exists);
    if (exists != 0) {
        printf("Save: %s\n", safeText(Steam.Session.Cloud.ReadText("opensteamworks-lesson.txt")));
    }
    Steam.Session.Shutdown();
}
