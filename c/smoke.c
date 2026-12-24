#include "opensteamworks.h"
#include <stdlib.h>
#include <stdio.h>
#include <string.h>

#define CHECK(test) do { if (!(test)) { fprintf(stderr, "Failed %s at %d\n", #test, __LINE__); return 1; } } while (0)

int main(int argc, char **argv) {
#ifndef OSW_WEB_ONLY
    CHECK(osw_Version() == 165);
    int size = osw_SizeOf("SteamNetworkingIdentity");
    CHECK(size >= 128);
    void *identity = calloc(1, (size_t)size);
    CHECK(identity != NULL);
    osw_SteamNetworkingIdentity_Clear(identity);
    uint64_t id = UINT64_C(76561198000000001);
    osw_SteamNetworkingIdentity_SetSteamID64(identity, id);
    CHECK(osw_SteamNetworkingIdentity_GetSteamID64(identity) == id);
    free(identity);
    CHECK(osw_ISteamUser_GetSteamID() == 0);
    CHECK(strlen(osw_Error()) > 0);
    void *sink = osw_ResponsesCreate();
    void *players = osw_ResponsesInterface(sink, 3);
    CHECK(players != NULL);
    osw_ISteamMatchmakingPlayersResponse_AddPlayerToList(players, "example", -7, 2.5f);
    CHECK(osw_ResponsesNext(sink) == 6);
    CHECK(!strcmp(osw_ResponseName(sink), "example"));
    CHECK(osw_ResponseSeconds(sink) == 2.5f);
    CHECK(osw_ResponseValue(sink) == -7);
    osw_ResponsesFree(sink);
    printf("SDK 1.65, %d-bit native ABI OK\n", (int)(sizeof(void*) * 8));
#endif
#ifndef OSW_NATIVE_ONLY
    void *bad = osw_WebCreate(0, "");
    CHECK(bad && osw_WebAdd(bad, "key", "test") == 0);
    CHECK(osw_WebSend(bad, "GET invalid") == -1);
    CHECK(osw_WebError(bad)[0]);
    osw_WebFree(bad);
    if (argc > 1 && !strcmp(argv[1], "--web")) {
        void *request = osw_WebCreate(0, "");
        CHECK(request);
        CHECK(osw_WebSend(request, WEB_ISteamWebAPIUtil_GetServerInfo_v1) == 200);
        CHECK(osw_WebSize(request) && strstr((const char *)osw_WebData(request), "servertime"));
        osw_WebFree(request);
    }
    puts("Web ABI OK");
#endif
    return 0;
}
