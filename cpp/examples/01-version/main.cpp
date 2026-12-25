#include "../../steam.h"
#include <iostream>

int main() {
    std::cout << Steam.Session.Version() << '\n';
}
