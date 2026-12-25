#include "protocol.h"
#include <string.h>

int main(void) {
    void *p = osw_ProtocolOpen();
    if (!p)
        return 1;
    int success = strstr(osw_ProtocolRequest(p, "{\"method\":\"info\"}"), "\"protocol\":1") &&
                  strstr(osw_ProtocolRequest(p, "{\"method\":\"catalog\",\"service\":\"GameServerClient\"}"),
                         "\"incomingRequests\":[\"GameServerClient.QueryServerData\"]") &&
                  strstr(osw_ProtocolRequest(p, "{"), "\"ok\":false") &&
                  strstr(osw_ProtocolRequest(p, "{\"method\":\"accounts\"}"), "\"result\":[]");
    osw_ProtocolClose(p);
    return success ? 0 : 2;
}
