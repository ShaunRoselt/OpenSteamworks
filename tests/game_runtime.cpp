// Offline example fixture. Compile with tools/test_games.py, never link to Steam.
#include "../cpp/opensteamworks.h"
#include <steam/steam_api.h>
#include <cstdio>
#include <cstring>


namespace {
constexpr uint64_t id = 76561198000000001ULL;
const char* error = "";
void clearError() { error = ""; }
void fail(const char* message) { error = message; }
bool unlocked = false, saved = false;
char save[65536];
int32_t stored{};
int pending{};
void* event{};
uint32_t size{};
uint64_t call{};
template<class T>
uint64_t queue(T& data, uint64_t handle) {
    pending = T::k_iCallback;
    event = &data;
    size = sizeof(data);
    call = handle;
    return handle;
}
}

#include "../native/game_helpers.inc"

uint32_t osw_Version() { return 165; }
int32_t osw_Init() { return 0; }
void osw_Shutdown() { puts("Closed"); fflush(stdout); }
const char* osw_Error() { return error; }
const char* osw_ISteamFriends_GetPersonaName() { return "Zoë"; }
int32_t osw_Pipe() { return 1; }
void osw_RunFrame() {}
int32_t osw_Poll() { int result = pending; pending = 0; return result; }
void* osw_EventData() { return event; }
uint32_t osw_EventSize() { return size; }
uint64_t osw_EventCall() { return call; }
uint8_t osw_EventFailed() { return 0; }
uint32_t osw_ISteamUtils_GetAppID() { return 480; }
uint32_t osw_ISteamUserStats_GetNumAchievements() { return 8; }
uint8_t osw_ISteamUserStats_GetAchievement(const char* name, void* value) {
    *static_cast<bool*>(value) = unlocked;
    return !strcmp(name, "ACH_WIN_ONE_GAME");
}
uint8_t osw_ISteamUserStats_SetAchievement(const char* name) {
    unlocked = !strcmp(name, "ACH_WIN_ONE_GAME");
    return unlocked;
}
uint8_t osw_ISteamUserStats_StoreStats() {
    static UserStatsStored_t stats{};
    stats.m_eResult = k_EResultOK;
    stats.m_nGameID = 480;
    queue(stats, 0);
    return unlocked;
}
uint64_t osw_ISteamUserStats_FindLeaderboard(const char* name) {
    static LeaderboardFindResult_t found{};
    found.m_bLeaderboardFound = !strcmp(name, "Quickest Win");
    found.m_hSteamLeaderboard = id;
    return queue(found, id + 2);
}
int32_t osw_ISteamUserStats_GetLeaderboardEntryCount(uint64_t board) { return board == id ? 37 : -1; }
uint64_t osw_ISteamUserStats_UploadLeaderboardScore(uint64_t board, int32_t method, int32_t score, void*, int32_t) {
    static LeaderboardScoreUploaded_t result{};
    result.m_bSuccess = board == id && method == k_ELeaderboardUploadScoreMethodKeepBest && score == 1200;
    result.m_nGlobalRankNew = 12;
    return queue(result, id + 4);
}
uint64_t osw_ISteamUserStats_GetNumberOfCurrentPlayers() {
    static NumberOfCurrentPlayers_t players{};
    players.m_bSuccess = true;
    players.m_cPlayers = 123;
    return queue(players, id + 6);
}
uint8_t osw_ISteamRemoteStorage_IsCloudEnabledForAccount() { return 1; }
uint8_t osw_ISteamRemoteStorage_IsCloudEnabledForApp() { return 1; }
uint8_t osw_ISteamRemoteStorage_FileExists(const char*) { return saved; }
int32_t osw_ISteamRemoteStorage_GetFileCount() { return saved; }
int32_t osw_ISteamRemoteStorage_GetFileSize(const char*) { return stored; }
uint8_t osw_ISteamRemoteStorage_FileWrite(const char*, void* data, int32_t length) {
    memcpy(save, data, length);
    stored = length;
    saved = true;
    return true;
}
int32_t osw_ISteamRemoteStorage_FileRead(const char*, void* data, int32_t length) {
    if (length != stored) return -1;
    memcpy(data, save, length);
    return length;
}
uint64_t osw_ISteamUser_GetSteamID() { return id; }
int32_t osw_ISteamFriends_GetFriendRichPresenceKeyCount(uint64_t user) { return user == id ? 0 : -1; }
const char* osw_ISteamFriends_GetFriendRichPresence(uint64_t, const char*) { return ""; }
uint8_t osw_ISteamFriends_SetRichPresence(const char* key, const char*) { return !strcmp(key, "status"); }
uint32_t osw_ISteamUGC_GetNumSubscribedItems(uint8_t) { return 2; }
uint32_t osw_ISteamUGC_GetSubscribedItems(void* out, uint32_t limit, uint8_t) {
    if (limit != 1) return 0;
    *static_cast<PublishedFileId_t*>(out) = id;
    return 1;
}
uint32_t osw_ISteamUGC_GetItemState(uint64_t item) { return item == id ? 5 : 0; }
int32_t osw_ISteamFriends_GetFriendCount(int32_t flags) { return flags == 4 ? 1 : 0; }
uint64_t osw_ISteamFriends_GetFriendByIndex(int32_t, int32_t) { return id; }
const char* osw_ISteamFriends_GetFriendPersonaName(uint64_t user) { return user == id ? "Zoë" : ""; }
int32_t osw_ISteamApps_GetDLCCount() { return 1; }
uint8_t osw_ISteamApps_BGetDLCDataByIndex(int32_t i, void* out, void*, void*, int32_t) {
    *static_cast<AppId_t*>(out) = 42;
    return i == 0;
}
uint8_t osw_ISteamApps_BIsDlcInstalled(uint32_t app) { return app == 42; }
const char* osw_ISteamApps_GetCurrentGameLanguage() { return "german"; }
const char* osw_ISteamUtils_GetSteamUILanguage() { return "english"; }
uint8_t osw_ISteamUtils_GetCurrentBatteryPower() { return 255; }
uint8_t osw_ISteamUtils_IsSteamInBigPictureMode() { return 1; }
