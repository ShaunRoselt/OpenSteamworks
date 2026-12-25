#include "../../steam.h"
#include <iostream>
#include <cstdio>

static const char* safeText(const char* text) { return text ? text : ""; }

int main() try {
    auto session = Steam.Session.Open();
    const auto count = Steam.Session.Friends.GetFriendCount(4);
    printf("Friends: %d\n", (int)count);
    if (count > 0) {
        const auto friendId = Steam.Session.Friends.GetFriendByIndex(0, 4);
        printf("First friend: %s\n", safeText(Steam.Session.Friends.GetFriendPersonaName(friendId)));
    }
} catch (const std::exception& error) {
    std::cerr << error.what() << '\n';
    return 1;
}
