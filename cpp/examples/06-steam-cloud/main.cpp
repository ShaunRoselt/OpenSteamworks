#include <cstdlib>
#include <string_view>
#include "opensteamworks.hpp"
#include <iostream>
#include <cstdio>

static const char* safeText(const char* text) { return text ? text : ""; }

int main() try {
    opensteamworks::Session session;
    printf("Enabled for account: %llu\n", (unsigned long long)osw_ISteamRemoteStorage_IsCloudEnabledForAccount());
    printf("Enabled for game: %llu\n", (unsigned long long)osw_ISteamRemoteStorage_IsCloudEnabledForApp());
    printf("Files: %d\n", (int)osw_ISteamRemoteStorage_GetFileCount());
    if (std::getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") && std::string_view(std::getenv("OPENSTEAMWORKS_EXAMPLE_APPLY")) == "1") {
        printf("New save created: %llu\n", (unsigned long long)osw_CloudWriteNewText("opensteamworks-lesson.txt", "level=3"));
    }
    const auto exists = osw_ISteamRemoteStorage_FileExists("opensteamworks-lesson.txt");
    printf("Example save exists: %llu\n", (unsigned long long)exists);
    if (exists != 0) {
        printf("Save: %s\n", safeText(osw_CloudReadText("opensteamworks-lesson.txt")));
    }
} catch (const std::exception& error) {
    std::cerr << error.what() << '\n';
    return 1;
}
