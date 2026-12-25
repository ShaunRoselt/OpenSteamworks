#include "../../OpenSteamworks.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    void *client = osw_ProtocolOpen();
    if (!client) return EXIT_FAILURE;
    puts(osw_ProtocolRequest(client, "{\"method\":\"catalog\",\"service\":\"PublishedFile\"}"));
    puts(osw_ProtocolRequest(client, "{\"method\":\"describe\",\"operation\":\"PublishedFile.Vote\"}"));
    puts(osw_ProtocolRequest(client, "{\"method\":\"catalog\",\"service\":\"GameServerClient\"}"));
    const char *live = getenv("OPENSTEAMWORKS_PROTOCOL_LIVE");
    if (live && strcmp(live, "1") == 0) {
        puts(osw_ProtocolRequest(client, "{\"method\":\"connect\",\"mode\":\"anonymous\"}"));
        puts(osw_ProtocolRequest(client, "{\"method\":\"app\",\"appId\":480}"));
    }
    osw_ProtocolClose(client);
    return EXIT_SUCCESS;
}
