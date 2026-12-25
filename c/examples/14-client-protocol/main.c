#define OSW_PROTOCOL_ONLY
#include "../../../cpp/steam.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    void *client = Steam.Protocol.Open();
    if (!client) return EXIT_FAILURE;
    puts(Steam.Protocol.Request(client, "{\"method\":\"Steam.Protocol.Catalog\",\"service\":\"PublishedFile\"}"));
    puts(Steam.Protocol.Request(client, "{\"method\":\"Steam.Protocol.Describe\",\"operation\":\"PublishedFile.Vote\"}"));
    puts(Steam.Protocol.Request(client, "{\"method\":\"Steam.Protocol.Catalog\",\"service\":\"GameServerClient\"}"));
    const char *live = getenv("OPENSTEAMWORKS_PROTOCOL_LIVE");
    if (live && strcmp(live, "1") == 0) {
        puts(Steam.Protocol.Request(client, "{\"method\":\"Steam.Protocol.Connect\",\"mode\":\"anonymous\"}"));
        puts(Steam.Protocol.Request(client, "{\"method\":\"Steam.Protocol.App\",\"appId\":480}"));
    }
    Steam.Protocol.Close(client);
    return EXIT_SUCCESS;
}
