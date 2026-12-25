#include "../../../cpp/steam.h"
#include <stdio.h>

int main(void) {
    void *request = Steam.Web.Create(0, "");
    if (!request) return 1;
    int status = Steam.Web.Utils.GetServerInfo(request);
    if (status == 200)
        fwrite(Steam.Web.Data(request), 1, Steam.Web.Size(request), stdout);
    else
        fprintf(stderr, "HTTP %d %s\n", status, Steam.Web.Error(request));
    Steam.Web.Free(request);
    return status != 200;
}
