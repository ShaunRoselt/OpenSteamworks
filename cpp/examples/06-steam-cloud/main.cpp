#include <cstdlib>
#include <string_view>
#include "../../steam.h"
#include <iostream>
#include <cstdio>

static const char* safeText(const char* text) { return text ? text : ""; }

int main() try {
    auto session = Steam.Session.Open();
    printf("Enabled for account: %llu\n", (unsigned long long)Steam.Session.Cloud.IsCloudEnabledForAccount());
    printf("Enabled for game: %llu\n", (unsigned long long)Steam.Session.Cloud.IsCloudEnabledForApp());
    printf("Files: %d\n", (int)Steam.Session.Cloud.GetFileCount());
    if (std::getenv("OPENSTEAMWORKS_EXAMPLE_APPLY") && std::string_view(std::getenv("OPENSTEAMWORKS_EXAMPLE_APPLY")) == "1") {
        printf("New save created: %llu\n", (unsigned long long)Steam.Session.Cloud.WriteNewText("opensteamworks-lesson.txt", "level=3"));
    }
    const auto exists = Steam.Session.Cloud.FileExists("opensteamworks-lesson.txt");
    printf("Example save exists: %llu\n", (unsigned long long)exists);
    if (exists != 0) {
        printf("Save: %s\n", safeText(Steam.Session.Cloud.ReadText("opensteamworks-lesson.txt")));
    }
} catch (const std::exception& error) {
    std::cerr << error.what() << '\n';
    return 1;
}
