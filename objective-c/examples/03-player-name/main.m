#import "../../OpenSteamworks.h"
#include <stdio.h>

int main(void) {
    if ([OSWClient start] != 0) {
        puts(osw_Error());
        return 1;
    }
    const char *name = [OSWClient personaName];
    puts(name ? name : osw_Error());
    [OSWClient shutdown];
}
