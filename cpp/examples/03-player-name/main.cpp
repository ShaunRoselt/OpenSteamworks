#include "../../steam.h"
#include <iostream>

int main() try {
    auto session = Steam.Session.Open();
    const auto* name = Steam.Session.Friends.GetPersonaName();
    std::cout << (name ? name : Steam.Session.Error()) << '\n';
} catch (const std::exception& error) {
    std::cerr << error.what() << '\n';
    return 1;
}
