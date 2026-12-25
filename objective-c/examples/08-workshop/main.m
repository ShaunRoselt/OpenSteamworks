#include "../../../cpp/steam.h"
#include <stdio.h>

int main(void) {
    if (Steam.Session.Init() != 0) {
        puts(Steam.Session.Error());
        return 1;
    }
    uint32_t count = Steam.Session.Workshop.GetNumSubscribedItems(0);
    printf("Subscriptions: %llu\n", (unsigned long long)count);
    if (count > 0) {
        uint64_t item = Steam.Session.Workshop.FirstSubscribedItem();
        if (item != 0) {
            printf("Published file ID: %llu\n", (unsigned long long)item);
            printf("State flags: %llu\n", (unsigned long long)Steam.Session.Workshop.GetItemState(item));
        }
    }
    Steam.Session.Shutdown();
}
