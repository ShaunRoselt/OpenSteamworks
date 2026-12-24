#include "opensteamworks.hpp"
#include <iostream>
#include <cstdio>

int main() try {
    opensteamworks::Session session;
    const auto count = osw_ISteamUGC_GetNumSubscribedItems(0);
    printf("Subscriptions: %llu\n", (unsigned long long)count);
    if (count > 0) {
        const auto item = osw_FirstSubscribedItem();
        if (item != 0) {
            printf("Published file ID: %llu\n", (unsigned long long)item);
            printf("State flags: %llu\n", (unsigned long long)osw_ISteamUGC_GetItemState(item));
        }
    }
} catch (const std::exception& error) {
    std::cerr << error.what() << '\n';
    return 1;
}
