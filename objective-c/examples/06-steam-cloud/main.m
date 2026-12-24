#include <stdlib.h>
#include <string.h>
#import "../../OpenSteamworks.h"
#include <stdio.h>

static const char* safeText(const char* text) { return text ? text : ""; }

int main(void) {
    if ([OSWClient start] != 0) {
        puts(osw_Error());
        return 1;
    }
    printf("Enabled for account: %llu\n", (unsigned long long)osw_ISteamRemoteStorage_IsCloudEnabledForAccount());
    printf("Enabled for game: %llu\n", (unsigned long long)osw_ISteamRemoteStorage_IsCloudEnabledForApp());
    printf("Files: %d\n", (int)osw_ISteamRemoteStorage_GetFileCount());
    if (getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") && strcmp(getenv("OPENSTEAMWORKS_EXAMPLE_APPLY"), "1") == 0) {
        printf("New save created: %llu\n", (unsigned long long)osw_CloudWriteNewText("opensteamworks-lesson.txt", "level=3"));
    }
    uint8_t exists = osw_ISteamRemoteStorage_FileExists("opensteamworks-lesson.txt");
    printf("Example save exists: %llu\n", (unsigned long long)exists);
    if (exists != 0) {
        printf("Save: %s\n", safeText(osw_CloudReadText("opensteamworks-lesson.txt")));
    }
    [OSWClient shutdown];
}
