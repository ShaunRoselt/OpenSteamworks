// Use Valve's types only on this side of the ABI. No C++ object crosses by value.
#define OSW_BUILD
#include "../cpp/opensteamworks.h"
#include <steam/steam_api_flat.h>
#include <steam/steam_gameserver.h>
#include <steam/steamnetworkingfakeip.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>

namespace {
bool active, dedicated, held;
SteamErrMsg errorMessage = {};
CallbackMsg_t event;
void *result;
uint64_t call;
bool failed;
void clearError() { errorMessage[0] = 0; }
void fail(const char *message) {
    strncpy(errorMessage, message, sizeof(errorMessage)-1);
    errorMessage[sizeof(errorMessage)-1] = 0;
}
int start(bool server, int status) {
    if (!status) {
        active = true;
        dedicated = server;
        SteamAPI_ManualDispatch_Init();
    }
    return status;
}
void release() {
    if (held) SteamAPI_ManualDispatch_FreeLastCallback(osw_Pipe());
    held = false;
    free(result);
    result = nullptr;
    event = {};
    call = 0;
    failed = false;
}
}

uint32_t osw_Version() { return 165; }
const char *osw_Error() { return errorMessage; }
int32_t osw_Init() {
    if (active) { fail("Already initialized"); return -1; }
    clearError();
    return start(false, SteamAPI_InitFlat(&errorMessage));
}
int32_t osw_InitServer(uint32_t ip, uint16_t game, uint16_t query, int32_t mode, const char* version) {
    if (active || !version || mode < 1 || mode > 3) { fail("Already active or invalid server options"); return -1; }
    clearError();
    return start(true, SteamGameServer_InitEx(ip, game, query, (EServerMode)mode, version, &errorMessage));
}
uint8_t osw_RestartAppIfNecessary(uint32_t app) { return !active && SteamAPI_RestartAppIfNecessary(app); }
uint8_t osw_IsSteamRunning() { return SteamAPI_IsSteamRunning(); }
void osw_ReleaseCurrentThreadMemory() { SteamAPI_ReleaseCurrentThreadMemory(); }
int32_t osw_Pipe() { return !active ? 0 : dedicated ? SteamGameServer_GetHSteamPipe() : SteamAPI_GetHSteamPipe(); }
int32_t osw_UserHandle() { return !active ? 0 : dedicated ? SteamGameServer_GetHSteamUser() : SteamAPI_GetHSteamUser(); }
void osw_Shutdown() {
    if (!active) return;
    release();
    if (dedicated) SteamGameServer_Shutdown();
    else SteamAPI_Shutdown();
    active = dedicated = false;
}
void osw_RunFrame() {
    if (!active) return;
    release();
    SteamAPI_ManualDispatch_RunFrame(osw_Pipe());
}
// A successful poll retains Steam's callback memory until the next poll/frame.
// Resolve asynchronous call envelopes while the original callback is valid.
int32_t osw_Poll() {
    if (!active) return 0;
    release();
    if (!SteamAPI_ManualDispatch_GetNextCallback(osw_Pipe(), &event)) return 0;
    held = true;
    if (event.m_iCallback == SteamAPICallCompleted_t::k_iCallback &&
        event.m_cubParam == sizeof(SteamAPICallCompleted_t)) {
        SteamAPICallCompleted_t info;
        memcpy(&info, event.m_pubParam, sizeof(info));
        call = info.m_hAsyncCall;
        event.m_iCallback = info.m_iCallback;
        event.m_cubParam = 0;
        event.m_pubParam = nullptr;
        if (info.m_cubParam <= 64*1024*1024) result = calloc(1,info.m_cubParam ? info.m_cubParam : 1);
        if (!result || !SteamAPI_ManualDispatch_GetAPICallResult(osw_Pipe(), call, result,
                info.m_cubParam, info.m_iCallback, &failed)) failed = true;
        if (!failed) {
            event.m_pubParam = (uint8_t*)result;
            event.m_cubParam = info.m_cubParam;
        }
    }
    return event.m_iCallback;
}
void* osw_EventData() { return event.m_pubParam; }
uint32_t osw_EventSize() { return event.m_cubParam; }
uint64_t osw_EventCall() { return call; }
uint8_t osw_EventFailed() { return failed; }

// The public headers only forward declare these two SDK records. The field
// list comes from the SDK metadata, with no C++ methods or ownership.
struct SteamDatagramHostedAddress { int m_cbSize; char m_data[128]; };
struct SteamDatagramGameCoordinatorServerLogin {
    SteamNetworkingIdentity m_identity; SteamDatagramHostedAddress m_routing;
    AppId_t m_nAppID; RTime32 m_rtime; int m_cbAppData; char m_appData[2048];
};
#include "generated.inc"

static const Layout* findField(const char *name, const char *field) {
    if (name && field) for (const auto& l : layouts)
        if (!strcmp(name,l.name) && !strcmp(field,l.field)) return &l;
    return nullptr;
}
int32_t osw_FieldSize(const char *n, const char *p) {
    auto l=findField(n,p);
    return l ? l->size : -1;
}
int32_t osw_SizeOf(const char *n) { return osw_FieldSize(n,""); }
int32_t osw_OffsetOf(const char *n,const char *p) {
    auto l=findField(n,p);
    return l ? l->offset : -1;
}
uint64_t osw_Constant(const char *name) {
    clearError();
    if (name) for (const auto& c : constants) if (!strcmp(c.name,name)) return c.value;
    fail("Unknown constant");
    return 0;
}
#include "responses.inc"

const char* osw_GetSteamInstallPath() { return SteamAPI_GetSteamInstallPath(); }
void osw_SetTryCatchCallbacks(uint8_t enabled) { SteamAPI_SetTryCatchCallbacks(enabled!=0); }
void osw_SetMiniDumpComment(const char* comment) { if(comment) SteamAPI_SetMiniDumpComment(comment); }
void osw_WriteMiniDump(uint32_t exception,void* info,uint32_t build) { SteamAPI_WriteMiniDump(exception,info,build); }
uint8_t osw_GameServer_BSecure() { return active && dedicated && SteamGameServer_BSecure(); }
uint64_t osw_GameServer_GetSteamID() { return active && dedicated ? SteamGameServer_GetSteamID() : 0; }

#include "game_helpers.inc"
