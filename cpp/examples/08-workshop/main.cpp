#include "../../steam.h"
#include <iostream>
#include <cstdio>

int main() try {
    auto session = Steam.Session.Open();
    const auto count = Steam.Session.Workshop.GetNumSubscribedItems(0);
    printf("Subscriptions: %llu\n", (unsigned long long)count);
    if (count > 0) {
        const auto item = Steam.Session.Workshop.FirstSubscribedItem();
        if (item != 0) {
            printf("Published file ID: %llu\n", (unsigned long long)item);
            printf("State flags: %llu\n", (unsigned long long)Steam.Session.Workshop.GetItemState(item));
        }
    }
} catch (const std::exception& error) {
    std::cerr << error.what() << '\n';
    return 1;
}
