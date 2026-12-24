#import "OpenSteamworks.h"
#include <stdio.h>
int main(int argc, char **argv) {
    if ([OSWClient version] != 165 || osw_SizeOf("SteamNetworkingIdentity") != 136) return 1;
    if (argc > 1) {
        void *r = osw_WebCreate(0, "");
        int status = osw_WebSend(r, WEB_ISteamWebAPIUtil_GetServerInfo_v1);
        osw_WebFree(r);
        if (status != 200) return 2;
    }
    puts("Objective-C OK");
}
