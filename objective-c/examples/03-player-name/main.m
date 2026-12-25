#include "../../../cpp/steam.h"
#include <stdio.h>

int main(void) {
    if (Steam.Session.Init() != 0) {
        puts(Steam.Session.Error());
        return 1;
    }
    const char *name = Steam.Session.Friends.GetPersonaName();
    puts(name ? name : Steam.Session.Error());
    Steam.Session.Shutdown();
}
