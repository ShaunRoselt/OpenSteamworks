#include "opensteamworks.h"
#include <stdio.h>

int main(void) {
    if (osw_Init() != 0) {
        puts(osw_Error());
        return 1;
    }
    const char *name = osw_ISteamFriends_GetPersonaName();
    puts(name ? name : osw_Error());
    osw_Shutdown();
}
