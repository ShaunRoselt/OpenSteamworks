#import "../../OpenSteamworks.h"
#include <stdio.h>

int main(void) {
    if ([OSWClient start] != 0) {
        puts(osw_Error());
        return 1;
    }
    uint32_t count = osw_ISteamUGC_GetNumSubscribedItems(0);
    printf("Subscriptions: %llu\n", (unsigned long long)count);
    if (count > 0) {
        uint64_t item = osw_FirstSubscribedItem();
        if (item != 0) {
            printf("Published file ID: %llu\n", (unsigned long long)item);
            printf("State flags: %llu\n", (unsigned long long)osw_ISteamUGC_GetItemState(item));
        }
    }
    [OSWClient shutdown];
}
