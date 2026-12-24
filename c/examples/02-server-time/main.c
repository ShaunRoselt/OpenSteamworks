#include "opensteamworks.h"
#include <stdio.h>

int main(void) {
    void *request = osw_WebCreate(0, "");
    if (!request) return 1;
    int status = osw_WebSend(request, WEB_ISteamWebAPIUtil_GetServerInfo_v1);
    if (status == 200)
        fwrite(osw_WebData(request), 1, osw_WebSize(request), stdout);
    else
        fprintf(stderr, "HTTP %d %s\n", status, osw_WebError(request));
    osw_WebFree(request);
    return status != 200;
}
