#include "../../../cpp/steam.h"
#include <stdio.h>

static const char* safeText(const char* text) { return text ? text : ""; }

int main(void) {
    if (Steam.Session.Init() != 0) {
        puts(Steam.Session.Error());
        return 1;
    }
    int32_t count = Steam.Session.Friends.GetFriendCount(4);
    printf("Friends: %d\n", (int)count);
    if (count > 0) {
        uint64_t friendId = Steam.Session.Friends.GetFriendByIndex(0, 4);
        printf("First friend: %s\n", safeText(Steam.Session.Friends.GetFriendPersonaName(friendId)));
    }
    Steam.Session.Shutdown();
}
