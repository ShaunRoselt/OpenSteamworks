// Generated, included in bridge.cpp
void* osw_SteamUser_v023() { return active && !dedicated ? SteamAPI_SteamUser_v023() : nullptr; }
void* osw_SteamFriends_v018() { return active && !dedicated ? SteamAPI_SteamFriends_v018() : nullptr; }
void* osw_SteamUtils_v011() { return active && !dedicated ? SteamAPI_SteamUtils_v011() : nullptr; }
void* osw_SteamGameServerUtils_v011() { return active && dedicated ? SteamAPI_SteamGameServerUtils_v011() : nullptr; }
void* osw_SteamMatchmaking_v009() { return active && !dedicated ? SteamAPI_SteamMatchmaking_v009() : nullptr; }
void* osw_SteamMatchmakingServers_v003() { return active && !dedicated ? SteamAPI_SteamMatchmakingServers_v003() : nullptr; }
void* osw_SteamParties_v002() { return active && !dedicated ? SteamAPI_SteamParties_v002() : nullptr; }
void* osw_SteamRemoteStorage_v016() { return active && !dedicated ? SteamAPI_SteamRemoteStorage_v016() : nullptr; }
void* osw_SteamUserStats_v013() { return active && !dedicated ? SteamAPI_SteamUserStats_v013() : nullptr; }
void* osw_SteamApps_v009() { return active && !dedicated ? SteamAPI_SteamApps_v009() : nullptr; }
void* osw_SteamNetworking_v006() { return active && !dedicated ? SteamAPI_SteamNetworking_v006() : nullptr; }
void* osw_SteamGameServerNetworking_v006() { return active && dedicated ? SteamAPI_SteamGameServerNetworking_v006() : nullptr; }
void* osw_SteamScreenshots_v003() { return active && !dedicated ? SteamAPI_SteamScreenshots_v003() : nullptr; }
void* osw_SteamMusic_v001() { return active && !dedicated ? SteamAPI_SteamMusic_v001() : nullptr; }
void* osw_SteamHTTP_v003() { return active && !dedicated ? SteamAPI_SteamHTTP_v003() : nullptr; }
void* osw_SteamGameServerHTTP_v003() { return active && dedicated ? SteamAPI_SteamGameServerHTTP_v003() : nullptr; }
void* osw_SteamInput_v007() { return active && !dedicated ? SteamAPI_SteamInput_v007() : nullptr; }
void* osw_SteamController_v008() { return active && !dedicated ? SteamAPI_SteamController_v008() : nullptr; }
void* osw_SteamUGC_v021() { return active && !dedicated ? SteamAPI_SteamUGC_v021() : nullptr; }
void* osw_SteamGameServerUGC_v021() { return active && dedicated ? SteamAPI_SteamGameServerUGC_v021() : nullptr; }
void* osw_SteamHTMLSurface_v005() { return active && !dedicated ? SteamAPI_SteamHTMLSurface_v005() : nullptr; }
void* osw_SteamInventory_v003() { return active && !dedicated ? SteamAPI_SteamInventory_v003() : nullptr; }
void* osw_SteamGameServerInventory_v003() { return active && dedicated ? SteamAPI_SteamGameServerInventory_v003() : nullptr; }
void* osw_SteamTimeline_v004() { return active && !dedicated ? SteamAPI_SteamTimeline_v004() : nullptr; }
void* osw_SteamVideo_v007() { return active && !dedicated ? SteamAPI_SteamVideo_v007() : nullptr; }
void* osw_SteamParentalSettings_v001() { return active && !dedicated ? SteamAPI_SteamParentalSettings_v001() : nullptr; }
void* osw_SteamRemotePlay_v004() { return active && !dedicated ? SteamAPI_SteamRemotePlay_v004() : nullptr; }
void* osw_SteamNetworkingMessages_SteamAPI_v002() { return active && !dedicated ? SteamAPI_SteamNetworkingMessages_SteamAPI_v002() : nullptr; }
void* osw_SteamGameServerNetworkingMessages_SteamAPI_v002() { return active && dedicated ? SteamAPI_SteamGameServerNetworkingMessages_SteamAPI_v002() : nullptr; }
void* osw_SteamNetworkingSockets_SteamAPI_v013() { return active && !dedicated ? SteamAPI_SteamNetworkingSockets_SteamAPI_v013() : nullptr; }
void* osw_SteamGameServerNetworkingSockets_SteamAPI_v013() { return active && dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : nullptr; }
void* osw_SteamNetworkingUtils_SteamAPI_v004() { return active && true ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : nullptr; }
void* osw_SteamGameServer_v015() { return active && dedicated ? SteamAPI_SteamGameServer_v015() : nullptr; }
void* osw_SteamGameServerStats_v001() { return active && dedicated ? SteamAPI_SteamGameServerStats_v001() : nullptr; }
int32_t osw_ISteamClient_CreateSteamPipe(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamClient* self = dedicated ? SteamClient() : SteamClient();
    if (!self) { fail("ISteamClient unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamClient_CreateSteamPipe(self);
}
uint8_t osw_ISteamClient_BReleaseSteamPipe(int32_t a_hSteamPipe) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamClient* self = dedicated ? SteamClient() : SteamClient();
    if (!self) { fail("ISteamClient unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamClient_BReleaseSteamPipe(self, (HSteamPipe)a_hSteamPipe);
}
int32_t osw_ISteamClient_ConnectToGlobalUser(int32_t a_hSteamPipe) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamClient* self = dedicated ? SteamClient() : SteamClient();
    if (!self) { fail("ISteamClient unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamClient_ConnectToGlobalUser(self, (HSteamPipe)a_hSteamPipe);
}
int32_t osw_ISteamClient_CreateLocalUser(void* a_phSteamPipe, int32_t a_eAccountType) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamClient* self = dedicated ? SteamClient() : SteamClient();
    if (!self) { fail("ISteamClient unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamClient_CreateLocalUser(self, (HSteamPipe *)a_phSteamPipe, (EAccountType)a_eAccountType);
}
void osw_ISteamClient_ReleaseUser(int32_t a_hSteamPipe, int32_t a_hUser) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamClient* self = dedicated ? SteamClient() : SteamClient();
    if (!self) { fail("ISteamClient unavailable"); return; }
    SteamAPI_ISteamClient_ReleaseUser(self, (HSteamPipe)a_hSteamPipe, (HSteamUser)a_hUser);
}
void* osw_ISteamClient_GetISteamUser(int32_t a_hSteamUser, int32_t a_hSteamPipe, const char* a_pchVersion) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamClient* self = dedicated ? SteamClient() : SteamClient();
    if (!self) { fail("ISteamClient unavailable"); return {}; }
    return (void*)SteamAPI_ISteamClient_GetISteamUser(self, (HSteamUser)a_hSteamUser, (HSteamPipe)a_hSteamPipe, (const char *)a_pchVersion);
}
void* osw_ISteamClient_GetISteamGameServer(int32_t a_hSteamUser, int32_t a_hSteamPipe, const char* a_pchVersion) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamClient* self = dedicated ? SteamClient() : SteamClient();
    if (!self) { fail("ISteamClient unavailable"); return {}; }
    return (void*)SteamAPI_ISteamClient_GetISteamGameServer(self, (HSteamUser)a_hSteamUser, (HSteamPipe)a_hSteamPipe, (const char *)a_pchVersion);
}
void osw_ISteamClient_SetLocalIPBinding(void* a_unIP, uint16_t a_usPort) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamClient* self = dedicated ? SteamClient() : SteamClient();
    if (!self) { fail("ISteamClient unavailable"); return; }
    if (!a_unIP) { fail("Missing native storage"); return; }
    SteamAPI_ISteamClient_SetLocalIPBinding(self, *(const SteamIPAddress_t *)a_unIP, (uint16)a_usPort);
}
void* osw_ISteamClient_GetISteamFriends(int32_t a_hSteamUser, int32_t a_hSteamPipe, const char* a_pchVersion) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamClient* self = dedicated ? SteamClient() : SteamClient();
    if (!self) { fail("ISteamClient unavailable"); return {}; }
    return (void*)SteamAPI_ISteamClient_GetISteamFriends(self, (HSteamUser)a_hSteamUser, (HSteamPipe)a_hSteamPipe, (const char *)a_pchVersion);
}
void* osw_ISteamClient_GetISteamUtils(int32_t a_hSteamPipe, const char* a_pchVersion) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamClient* self = dedicated ? SteamClient() : SteamClient();
    if (!self) { fail("ISteamClient unavailable"); return {}; }
    return (void*)SteamAPI_ISteamClient_GetISteamUtils(self, (HSteamPipe)a_hSteamPipe, (const char *)a_pchVersion);
}
void* osw_ISteamClient_GetISteamMatchmaking(int32_t a_hSteamUser, int32_t a_hSteamPipe, const char* a_pchVersion) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamClient* self = dedicated ? SteamClient() : SteamClient();
    if (!self) { fail("ISteamClient unavailable"); return {}; }
    return (void*)SteamAPI_ISteamClient_GetISteamMatchmaking(self, (HSteamUser)a_hSteamUser, (HSteamPipe)a_hSteamPipe, (const char *)a_pchVersion);
}
void* osw_ISteamClient_GetISteamMatchmakingServers(int32_t a_hSteamUser, int32_t a_hSteamPipe, const char* a_pchVersion) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamClient* self = dedicated ? SteamClient() : SteamClient();
    if (!self) { fail("ISteamClient unavailable"); return {}; }
    return (void*)SteamAPI_ISteamClient_GetISteamMatchmakingServers(self, (HSteamUser)a_hSteamUser, (HSteamPipe)a_hSteamPipe, (const char *)a_pchVersion);
}
void* osw_ISteamClient_GetISteamGenericInterface(int32_t a_hSteamUser, int32_t a_hSteamPipe, const char* a_pchVersion) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamClient* self = dedicated ? SteamClient() : SteamClient();
    if (!self) { fail("ISteamClient unavailable"); return {}; }
    return (void*)SteamAPI_ISteamClient_GetISteamGenericInterface(self, (HSteamUser)a_hSteamUser, (HSteamPipe)a_hSteamPipe, (const char *)a_pchVersion);
}
void* osw_ISteamClient_GetISteamUserStats(int32_t a_hSteamUser, int32_t a_hSteamPipe, const char* a_pchVersion) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamClient* self = dedicated ? SteamClient() : SteamClient();
    if (!self) { fail("ISteamClient unavailable"); return {}; }
    return (void*)SteamAPI_ISteamClient_GetISteamUserStats(self, (HSteamUser)a_hSteamUser, (HSteamPipe)a_hSteamPipe, (const char *)a_pchVersion);
}
void* osw_ISteamClient_GetISteamGameServerStats(int32_t a_hSteamuser, int32_t a_hSteamPipe, const char* a_pchVersion) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamClient* self = dedicated ? SteamClient() : SteamClient();
    if (!self) { fail("ISteamClient unavailable"); return {}; }
    return (void*)SteamAPI_ISteamClient_GetISteamGameServerStats(self, (HSteamUser)a_hSteamuser, (HSteamPipe)a_hSteamPipe, (const char *)a_pchVersion);
}
void* osw_ISteamClient_GetISteamApps(int32_t a_hSteamUser, int32_t a_hSteamPipe, const char* a_pchVersion) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamClient* self = dedicated ? SteamClient() : SteamClient();
    if (!self) { fail("ISteamClient unavailable"); return {}; }
    return (void*)SteamAPI_ISteamClient_GetISteamApps(self, (HSteamUser)a_hSteamUser, (HSteamPipe)a_hSteamPipe, (const char *)a_pchVersion);
}
void* osw_ISteamClient_GetISteamNetworking(int32_t a_hSteamUser, int32_t a_hSteamPipe, const char* a_pchVersion) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamClient* self = dedicated ? SteamClient() : SteamClient();
    if (!self) { fail("ISteamClient unavailable"); return {}; }
    return (void*)SteamAPI_ISteamClient_GetISteamNetworking(self, (HSteamUser)a_hSteamUser, (HSteamPipe)a_hSteamPipe, (const char *)a_pchVersion);
}
void* osw_ISteamClient_GetISteamRemoteStorage(int32_t a_hSteamuser, int32_t a_hSteamPipe, const char* a_pchVersion) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamClient* self = dedicated ? SteamClient() : SteamClient();
    if (!self) { fail("ISteamClient unavailable"); return {}; }
    return (void*)SteamAPI_ISteamClient_GetISteamRemoteStorage(self, (HSteamUser)a_hSteamuser, (HSteamPipe)a_hSteamPipe, (const char *)a_pchVersion);
}
void* osw_ISteamClient_GetISteamScreenshots(int32_t a_hSteamuser, int32_t a_hSteamPipe, const char* a_pchVersion) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamClient* self = dedicated ? SteamClient() : SteamClient();
    if (!self) { fail("ISteamClient unavailable"); return {}; }
    return (void*)SteamAPI_ISteamClient_GetISteamScreenshots(self, (HSteamUser)a_hSteamuser, (HSteamPipe)a_hSteamPipe, (const char *)a_pchVersion);
}
uint32_t osw_ISteamClient_GetIPCCallCount(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamClient* self = dedicated ? SteamClient() : SteamClient();
    if (!self) { fail("ISteamClient unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamClient_GetIPCCallCount(self);
}
void osw_ISteamClient_SetWarningMessageHook(void* a_pFunction) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamClient* self = dedicated ? SteamClient() : SteamClient();
    if (!self) { fail("ISteamClient unavailable"); return; }
    SteamAPI_ISteamClient_SetWarningMessageHook(self, (SteamAPIWarningMessageHook_t)a_pFunction);
}
uint8_t osw_ISteamClient_BShutdownIfAllPipesClosed(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamClient* self = dedicated ? SteamClient() : SteamClient();
    if (!self) { fail("ISteamClient unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamClient_BShutdownIfAllPipesClosed(self);
}
void* osw_ISteamClient_GetISteamHTTP(int32_t a_hSteamuser, int32_t a_hSteamPipe, const char* a_pchVersion) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamClient* self = dedicated ? SteamClient() : SteamClient();
    if (!self) { fail("ISteamClient unavailable"); return {}; }
    return (void*)SteamAPI_ISteamClient_GetISteamHTTP(self, (HSteamUser)a_hSteamuser, (HSteamPipe)a_hSteamPipe, (const char *)a_pchVersion);
}
void* osw_ISteamClient_GetISteamController(int32_t a_hSteamUser, int32_t a_hSteamPipe, const char* a_pchVersion) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamClient* self = dedicated ? SteamClient() : SteamClient();
    if (!self) { fail("ISteamClient unavailable"); return {}; }
    return (void*)SteamAPI_ISteamClient_GetISteamController(self, (HSteamUser)a_hSteamUser, (HSteamPipe)a_hSteamPipe, (const char *)a_pchVersion);
}
void* osw_ISteamClient_GetISteamUGC(int32_t a_hSteamUser, int32_t a_hSteamPipe, const char* a_pchVersion) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamClient* self = dedicated ? SteamClient() : SteamClient();
    if (!self) { fail("ISteamClient unavailable"); return {}; }
    return (void*)SteamAPI_ISteamClient_GetISteamUGC(self, (HSteamUser)a_hSteamUser, (HSteamPipe)a_hSteamPipe, (const char *)a_pchVersion);
}
void* osw_ISteamClient_GetISteamMusic(int32_t a_hSteamuser, int32_t a_hSteamPipe, const char* a_pchVersion) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamClient* self = dedicated ? SteamClient() : SteamClient();
    if (!self) { fail("ISteamClient unavailable"); return {}; }
    return (void*)SteamAPI_ISteamClient_GetISteamMusic(self, (HSteamUser)a_hSteamuser, (HSteamPipe)a_hSteamPipe, (const char *)a_pchVersion);
}
void* osw_ISteamClient_GetISteamHTMLSurface(int32_t a_hSteamuser, int32_t a_hSteamPipe, const char* a_pchVersion) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamClient* self = dedicated ? SteamClient() : SteamClient();
    if (!self) { fail("ISteamClient unavailable"); return {}; }
    return (void*)SteamAPI_ISteamClient_GetISteamHTMLSurface(self, (HSteamUser)a_hSteamuser, (HSteamPipe)a_hSteamPipe, (const char *)a_pchVersion);
}
void* osw_ISteamClient_GetISteamInventory(int32_t a_hSteamuser, int32_t a_hSteamPipe, const char* a_pchVersion) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamClient* self = dedicated ? SteamClient() : SteamClient();
    if (!self) { fail("ISteamClient unavailable"); return {}; }
    return (void*)SteamAPI_ISteamClient_GetISteamInventory(self, (HSteamUser)a_hSteamuser, (HSteamPipe)a_hSteamPipe, (const char *)a_pchVersion);
}
void* osw_ISteamClient_GetISteamVideo(int32_t a_hSteamuser, int32_t a_hSteamPipe, const char* a_pchVersion) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamClient* self = dedicated ? SteamClient() : SteamClient();
    if (!self) { fail("ISteamClient unavailable"); return {}; }
    return (void*)SteamAPI_ISteamClient_GetISteamVideo(self, (HSteamUser)a_hSteamuser, (HSteamPipe)a_hSteamPipe, (const char *)a_pchVersion);
}
void* osw_ISteamClient_GetISteamParentalSettings(int32_t a_hSteamuser, int32_t a_hSteamPipe, const char* a_pchVersion) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamClient* self = dedicated ? SteamClient() : SteamClient();
    if (!self) { fail("ISteamClient unavailable"); return {}; }
    return (void*)SteamAPI_ISteamClient_GetISteamParentalSettings(self, (HSteamUser)a_hSteamuser, (HSteamPipe)a_hSteamPipe, (const char *)a_pchVersion);
}
void* osw_ISteamClient_GetISteamInput(int32_t a_hSteamUser, int32_t a_hSteamPipe, const char* a_pchVersion) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamClient* self = dedicated ? SteamClient() : SteamClient();
    if (!self) { fail("ISteamClient unavailable"); return {}; }
    return (void*)SteamAPI_ISteamClient_GetISteamInput(self, (HSteamUser)a_hSteamUser, (HSteamPipe)a_hSteamPipe, (const char *)a_pchVersion);
}
void* osw_ISteamClient_GetISteamParties(int32_t a_hSteamUser, int32_t a_hSteamPipe, const char* a_pchVersion) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamClient* self = dedicated ? SteamClient() : SteamClient();
    if (!self) { fail("ISteamClient unavailable"); return {}; }
    return (void*)SteamAPI_ISteamClient_GetISteamParties(self, (HSteamUser)a_hSteamUser, (HSteamPipe)a_hSteamPipe, (const char *)a_pchVersion);
}
void* osw_ISteamClient_GetISteamRemotePlay(int32_t a_hSteamUser, int32_t a_hSteamPipe, const char* a_pchVersion) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamClient* self = dedicated ? SteamClient() : SteamClient();
    if (!self) { fail("ISteamClient unavailable"); return {}; }
    return (void*)SteamAPI_ISteamClient_GetISteamRemotePlay(self, (HSteamUser)a_hSteamUser, (HSteamPipe)a_hSteamPipe, (const char *)a_pchVersion);
}
int32_t osw_ISteamUser_GetHSteamUser(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUser* self = dedicated ? nullptr : SteamAPI_SteamUser_v023();
    if (!self) { fail("ISteamUser unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamUser_GetHSteamUser(self);
}
uint8_t osw_ISteamUser_BLoggedOn(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUser* self = dedicated ? nullptr : SteamAPI_SteamUser_v023();
    if (!self) { fail("ISteamUser unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUser_BLoggedOn(self);
}
uint64_t osw_ISteamUser_GetSteamID(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUser* self = dedicated ? nullptr : SteamAPI_SteamUser_v023();
    if (!self) { fail("ISteamUser unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUser_GetSteamID(self);
}
int32_t osw_ISteamUser_InitiateGameConnection_DEPRECATED(void* a_pAuthBlob, int32_t a_cbMaxAuthBlob, uint64_t a_steamIDGameServer, uint32_t a_unIPServer, uint16_t a_usPortServer, uint8_t a_bSecure) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUser* self = dedicated ? nullptr : SteamAPI_SteamUser_v023();
    if (!self) { fail("ISteamUser unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamUser_InitiateGameConnection_DEPRECATED(self, (void *)a_pAuthBlob, (int)a_cbMaxAuthBlob, (uint64_steamid)a_steamIDGameServer, (uint32)a_unIPServer, (uint16)a_usPortServer, (bool)a_bSecure);
}
void osw_ISteamUser_TerminateGameConnection_DEPRECATED(uint32_t a_unIPServer, uint16_t a_usPortServer) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamUser* self = dedicated ? nullptr : SteamAPI_SteamUser_v023();
    if (!self) { fail("ISteamUser unavailable"); return; }
    SteamAPI_ISteamUser_TerminateGameConnection_DEPRECATED(self, (uint32)a_unIPServer, (uint16)a_usPortServer);
}
void osw_ISteamUser_TrackAppUsageEvent(uint64_t a_gameID, int32_t a_eAppUsageEvent, const char* a_pchExtraInfo) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamUser* self = dedicated ? nullptr : SteamAPI_SteamUser_v023();
    if (!self) { fail("ISteamUser unavailable"); return; }
    SteamAPI_ISteamUser_TrackAppUsageEvent(self, (uint64_gameid)a_gameID, (int)a_eAppUsageEvent, (const char *)a_pchExtraInfo);
}
uint8_t osw_ISteamUser_GetUserDataFolder(void* a_pchBuffer, int32_t a_cubBuffer) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUser* self = dedicated ? nullptr : SteamAPI_SteamUser_v023();
    if (!self) { fail("ISteamUser unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUser_GetUserDataFolder(self, (char *)a_pchBuffer, (int)a_cubBuffer);
}
void osw_ISteamUser_StartVoiceRecording(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamUser* self = dedicated ? nullptr : SteamAPI_SteamUser_v023();
    if (!self) { fail("ISteamUser unavailable"); return; }
    SteamAPI_ISteamUser_StartVoiceRecording(self);
}
void osw_ISteamUser_StopVoiceRecording(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamUser* self = dedicated ? nullptr : SteamAPI_SteamUser_v023();
    if (!self) { fail("ISteamUser unavailable"); return; }
    SteamAPI_ISteamUser_StopVoiceRecording(self);
}
int32_t osw_ISteamUser_GetAvailableVoice(void* a_pcbCompressed, void* a_pcbUncompressed_Deprecated, uint32_t a_nUncompressedVoiceDesiredSampleRate_Deprecated) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUser* self = dedicated ? nullptr : SteamAPI_SteamUser_v023();
    if (!self) { fail("ISteamUser unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamUser_GetAvailableVoice(self, (uint32 *)a_pcbCompressed, (uint32 *)a_pcbUncompressed_Deprecated, (uint32)a_nUncompressedVoiceDesiredSampleRate_Deprecated);
}
int32_t osw_ISteamUser_GetVoice(uint8_t a_bWantCompressed, void* a_pDestBuffer, uint32_t a_cbDestBufferSize, void* a_nBytesWritten, uint8_t a_bWantUncompressed_Deprecated, void* a_pUncompressedDestBuffer_Deprecated, uint32_t a_cbUncompressedDestBufferSize_Deprecated, void* a_nUncompressBytesWritten_Deprecated, uint32_t a_nUncompressedVoiceDesiredSampleRate_Deprecated) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUser* self = dedicated ? nullptr : SteamAPI_SteamUser_v023();
    if (!self) { fail("ISteamUser unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamUser_GetVoice(self, (bool)a_bWantCompressed, (void *)a_pDestBuffer, (uint32)a_cbDestBufferSize, (uint32 *)a_nBytesWritten, (bool)a_bWantUncompressed_Deprecated, (void *)a_pUncompressedDestBuffer_Deprecated, (uint32)a_cbUncompressedDestBufferSize_Deprecated, (uint32 *)a_nUncompressBytesWritten_Deprecated, (uint32)a_nUncompressedVoiceDesiredSampleRate_Deprecated);
}
int32_t osw_ISteamUser_DecompressVoice(void* a_pCompressed, uint32_t a_cbCompressed, void* a_pDestBuffer, uint32_t a_cbDestBufferSize, void* a_nBytesWritten, uint32_t a_nDesiredSampleRate) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUser* self = dedicated ? nullptr : SteamAPI_SteamUser_v023();
    if (!self) { fail("ISteamUser unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamUser_DecompressVoice(self, (const void *)a_pCompressed, (uint32)a_cbCompressed, (void *)a_pDestBuffer, (uint32)a_cbDestBufferSize, (uint32 *)a_nBytesWritten, (uint32)a_nDesiredSampleRate);
}
uint32_t osw_ISteamUser_GetVoiceOptimalSampleRate(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUser* self = dedicated ? nullptr : SteamAPI_SteamUser_v023();
    if (!self) { fail("ISteamUser unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamUser_GetVoiceOptimalSampleRate(self);
}
uint32_t osw_ISteamUser_GetAuthSessionTicket(void* a_pTicket, int32_t a_cbMaxTicket, void* a_pcbTicket, void* a_pSteamNetworkingIdentity) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUser* self = dedicated ? nullptr : SteamAPI_SteamUser_v023();
    if (!self) { fail("ISteamUser unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamUser_GetAuthSessionTicket(self, (void *)a_pTicket, (int)a_cbMaxTicket, (uint32 *)a_pcbTicket, (const SteamNetworkingIdentity *)a_pSteamNetworkingIdentity);
}
uint32_t osw_ISteamUser_GetAuthTicketForWebApi(const char* a_pchIdentity) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUser* self = dedicated ? nullptr : SteamAPI_SteamUser_v023();
    if (!self) { fail("ISteamUser unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamUser_GetAuthTicketForWebApi(self, (const char *)a_pchIdentity);
}
int32_t osw_ISteamUser_BeginAuthSession(void* a_pAuthTicket, int32_t a_cbAuthTicket, uint64_t a_steamID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUser* self = dedicated ? nullptr : SteamAPI_SteamUser_v023();
    if (!self) { fail("ISteamUser unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamUser_BeginAuthSession(self, (const void *)a_pAuthTicket, (int)a_cbAuthTicket, (uint64_steamid)a_steamID);
}
void osw_ISteamUser_EndAuthSession(uint64_t a_steamID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamUser* self = dedicated ? nullptr : SteamAPI_SteamUser_v023();
    if (!self) { fail("ISteamUser unavailable"); return; }
    SteamAPI_ISteamUser_EndAuthSession(self, (uint64_steamid)a_steamID);
}
void osw_ISteamUser_CancelAuthTicket(uint32_t a_hAuthTicket) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamUser* self = dedicated ? nullptr : SteamAPI_SteamUser_v023();
    if (!self) { fail("ISteamUser unavailable"); return; }
    SteamAPI_ISteamUser_CancelAuthTicket(self, (HAuthTicket)a_hAuthTicket);
}
int32_t osw_ISteamUser_UserHasLicenseForApp(uint64_t a_steamID, uint32_t a_appID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUser* self = dedicated ? nullptr : SteamAPI_SteamUser_v023();
    if (!self) { fail("ISteamUser unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamUser_UserHasLicenseForApp(self, (uint64_steamid)a_steamID, (AppId_t)a_appID);
}
uint8_t osw_ISteamUser_BIsBehindNAT(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUser* self = dedicated ? nullptr : SteamAPI_SteamUser_v023();
    if (!self) { fail("ISteamUser unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUser_BIsBehindNAT(self);
}
void osw_ISteamUser_AdvertiseGame(uint64_t a_steamIDGameServer, uint32_t a_unIPServer, uint16_t a_usPortServer) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamUser* self = dedicated ? nullptr : SteamAPI_SteamUser_v023();
    if (!self) { fail("ISteamUser unavailable"); return; }
    SteamAPI_ISteamUser_AdvertiseGame(self, (uint64_steamid)a_steamIDGameServer, (uint32)a_unIPServer, (uint16)a_usPortServer);
}
uint64_t osw_ISteamUser_RequestEncryptedAppTicket(void* a_pDataToInclude, int32_t a_cbDataToInclude) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUser* self = dedicated ? nullptr : SteamAPI_SteamUser_v023();
    if (!self) { fail("ISteamUser unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUser_RequestEncryptedAppTicket(self, (void *)a_pDataToInclude, (int)a_cbDataToInclude);
}
uint8_t osw_ISteamUser_GetEncryptedAppTicket(void* a_pTicket, int32_t a_cbMaxTicket, void* a_pcbTicket) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUser* self = dedicated ? nullptr : SteamAPI_SteamUser_v023();
    if (!self) { fail("ISteamUser unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUser_GetEncryptedAppTicket(self, (void *)a_pTicket, (int)a_cbMaxTicket, (uint32 *)a_pcbTicket);
}
int32_t osw_ISteamUser_GetGameBadgeLevel(int32_t a_nSeries, uint8_t a_bFoil) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUser* self = dedicated ? nullptr : SteamAPI_SteamUser_v023();
    if (!self) { fail("ISteamUser unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamUser_GetGameBadgeLevel(self, (int)a_nSeries, (bool)a_bFoil);
}
int32_t osw_ISteamUser_GetPlayerSteamLevel(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUser* self = dedicated ? nullptr : SteamAPI_SteamUser_v023();
    if (!self) { fail("ISteamUser unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamUser_GetPlayerSteamLevel(self);
}
uint64_t osw_ISteamUser_RequestStoreAuthURL(const char* a_pchRedirectURL) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUser* self = dedicated ? nullptr : SteamAPI_SteamUser_v023();
    if (!self) { fail("ISteamUser unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUser_RequestStoreAuthURL(self, (const char *)a_pchRedirectURL);
}
uint8_t osw_ISteamUser_BIsPhoneVerified(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUser* self = dedicated ? nullptr : SteamAPI_SteamUser_v023();
    if (!self) { fail("ISteamUser unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUser_BIsPhoneVerified(self);
}
uint8_t osw_ISteamUser_BIsTwoFactorEnabled(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUser* self = dedicated ? nullptr : SteamAPI_SteamUser_v023();
    if (!self) { fail("ISteamUser unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUser_BIsTwoFactorEnabled(self);
}
uint8_t osw_ISteamUser_BIsPhoneIdentifying(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUser* self = dedicated ? nullptr : SteamAPI_SteamUser_v023();
    if (!self) { fail("ISteamUser unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUser_BIsPhoneIdentifying(self);
}
uint8_t osw_ISteamUser_BIsPhoneRequiringVerification(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUser* self = dedicated ? nullptr : SteamAPI_SteamUser_v023();
    if (!self) { fail("ISteamUser unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUser_BIsPhoneRequiringVerification(self);
}
uint64_t osw_ISteamUser_GetMarketEligibility(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUser* self = dedicated ? nullptr : SteamAPI_SteamUser_v023();
    if (!self) { fail("ISteamUser unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUser_GetMarketEligibility(self);
}
uint64_t osw_ISteamUser_GetDurationControl(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUser* self = dedicated ? nullptr : SteamAPI_SteamUser_v023();
    if (!self) { fail("ISteamUser unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUser_GetDurationControl(self);
}
uint8_t osw_ISteamUser_BSetDurationControlOnlineState(int32_t a_eNewState) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUser* self = dedicated ? nullptr : SteamAPI_SteamUser_v023();
    if (!self) { fail("ISteamUser unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUser_BSetDurationControlOnlineState(self, (EDurationControlOnlineState)a_eNewState);
}
const char* osw_ISteamFriends_GetPersonaName(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (const char*)SteamAPI_ISteamFriends_GetPersonaName(self);
}
int32_t osw_ISteamFriends_GetPersonaState(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamFriends_GetPersonaState(self);
}
int32_t osw_ISteamFriends_GetFriendCount(int32_t a_iFriendFlags) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamFriends_GetFriendCount(self, (int)a_iFriendFlags);
}
uint64_t osw_ISteamFriends_GetFriendByIndex(int32_t a_iFriend, int32_t a_iFriendFlags) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamFriends_GetFriendByIndex(self, (int)a_iFriend, (int)a_iFriendFlags);
}
int32_t osw_ISteamFriends_GetFriendRelationship(uint64_t a_steamIDFriend) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamFriends_GetFriendRelationship(self, (uint64_steamid)a_steamIDFriend);
}
int32_t osw_ISteamFriends_GetFriendPersonaState(uint64_t a_steamIDFriend) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamFriends_GetFriendPersonaState(self, (uint64_steamid)a_steamIDFriend);
}
const char* osw_ISteamFriends_GetFriendPersonaName(uint64_t a_steamIDFriend) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (const char*)SteamAPI_ISteamFriends_GetFriendPersonaName(self, (uint64_steamid)a_steamIDFriend);
}
uint8_t osw_ISteamFriends_GetFriendGamePlayed(uint64_t a_steamIDFriend, void* a_pFriendGameInfo) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamFriends_GetFriendGamePlayed(self, (uint64_steamid)a_steamIDFriend, (FriendGameInfo_t *)a_pFriendGameInfo);
}
const char* osw_ISteamFriends_GetFriendPersonaNameHistory(uint64_t a_steamIDFriend, int32_t a_iPersonaName) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (const char*)SteamAPI_ISteamFriends_GetFriendPersonaNameHistory(self, (uint64_steamid)a_steamIDFriend, (int)a_iPersonaName);
}
int32_t osw_ISteamFriends_GetFriendSteamLevel(uint64_t a_steamIDFriend) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamFriends_GetFriendSteamLevel(self, (uint64_steamid)a_steamIDFriend);
}
const char* osw_ISteamFriends_GetPlayerNickname(uint64_t a_steamIDPlayer) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (const char*)SteamAPI_ISteamFriends_GetPlayerNickname(self, (uint64_steamid)a_steamIDPlayer);
}
int32_t osw_ISteamFriends_GetFriendsGroupCount(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamFriends_GetFriendsGroupCount(self);
}
int16_t osw_ISteamFriends_GetFriendsGroupIDByIndex(int32_t a_iFG) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (int16_t)SteamAPI_ISteamFriends_GetFriendsGroupIDByIndex(self, (int)a_iFG);
}
const char* osw_ISteamFriends_GetFriendsGroupName(int16_t a_friendsGroupID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (const char*)SteamAPI_ISteamFriends_GetFriendsGroupName(self, (FriendsGroupID_t)a_friendsGroupID);
}
int32_t osw_ISteamFriends_GetFriendsGroupMembersCount(int16_t a_friendsGroupID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamFriends_GetFriendsGroupMembersCount(self, (FriendsGroupID_t)a_friendsGroupID);
}
void osw_ISteamFriends_GetFriendsGroupMembersList(int16_t a_friendsGroupID, void* a_pOutSteamIDMembers, int32_t a_nMembersCount) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return; }
    SteamAPI_ISteamFriends_GetFriendsGroupMembersList(self, (FriendsGroupID_t)a_friendsGroupID, (CSteamID *)a_pOutSteamIDMembers, (int)a_nMembersCount);
}
uint8_t osw_ISteamFriends_HasFriend(uint64_t a_steamIDFriend, int32_t a_iFriendFlags) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamFriends_HasFriend(self, (uint64_steamid)a_steamIDFriend, (int)a_iFriendFlags);
}
int32_t osw_ISteamFriends_GetClanCount(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamFriends_GetClanCount(self);
}
uint64_t osw_ISteamFriends_GetClanByIndex(int32_t a_iClan) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamFriends_GetClanByIndex(self, (int)a_iClan);
}
const char* osw_ISteamFriends_GetClanName(uint64_t a_steamIDClan) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (const char*)SteamAPI_ISteamFriends_GetClanName(self, (uint64_steamid)a_steamIDClan);
}
const char* osw_ISteamFriends_GetClanTag(uint64_t a_steamIDClan) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (const char*)SteamAPI_ISteamFriends_GetClanTag(self, (uint64_steamid)a_steamIDClan);
}
uint8_t osw_ISteamFriends_GetClanActivityCounts(uint64_t a_steamIDClan, void* a_pnOnline, void* a_pnInGame, void* a_pnChatting) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamFriends_GetClanActivityCounts(self, (uint64_steamid)a_steamIDClan, (int *)a_pnOnline, (int *)a_pnInGame, (int *)a_pnChatting);
}
uint64_t osw_ISteamFriends_DownloadClanActivityCounts(void* a_psteamIDClans, int32_t a_cClansToRequest) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamFriends_DownloadClanActivityCounts(self, (CSteamID *)a_psteamIDClans, (int)a_cClansToRequest);
}
int32_t osw_ISteamFriends_GetFriendCountFromSource(uint64_t a_steamIDSource) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamFriends_GetFriendCountFromSource(self, (uint64_steamid)a_steamIDSource);
}
uint64_t osw_ISteamFriends_GetFriendFromSourceByIndex(uint64_t a_steamIDSource, int32_t a_iFriend) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamFriends_GetFriendFromSourceByIndex(self, (uint64_steamid)a_steamIDSource, (int)a_iFriend);
}
uint8_t osw_ISteamFriends_IsUserInSource(uint64_t a_steamIDUser, uint64_t a_steamIDSource) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamFriends_IsUserInSource(self, (uint64_steamid)a_steamIDUser, (uint64_steamid)a_steamIDSource);
}
void osw_ISteamFriends_SetInGameVoiceSpeaking(uint64_t a_steamIDUser, uint8_t a_bSpeaking) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return; }
    SteamAPI_ISteamFriends_SetInGameVoiceSpeaking(self, (uint64_steamid)a_steamIDUser, (bool)a_bSpeaking);
}
void osw_ISteamFriends_ActivateGameOverlay(const char* a_pchDialog) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return; }
    SteamAPI_ISteamFriends_ActivateGameOverlay(self, (const char *)a_pchDialog);
}
void osw_ISteamFriends_ActivateGameOverlayToUser(const char* a_pchDialog, uint64_t a_steamID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return; }
    SteamAPI_ISteamFriends_ActivateGameOverlayToUser(self, (const char *)a_pchDialog, (uint64_steamid)a_steamID);
}
void osw_ISteamFriends_ActivateGameOverlayToWebPage(const char* a_pchURL, int32_t a_eMode) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return; }
    SteamAPI_ISteamFriends_ActivateGameOverlayToWebPage(self, (const char *)a_pchURL, (EActivateGameOverlayToWebPageMode)a_eMode);
}
void osw_ISteamFriends_ActivateGameOverlayToStore(uint32_t a_nAppID, int32_t a_eFlag) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return; }
    SteamAPI_ISteamFriends_ActivateGameOverlayToStore(self, (AppId_t)a_nAppID, (EOverlayToStoreFlag)a_eFlag);
}
void osw_ISteamFriends_SetPlayedWith(uint64_t a_steamIDUserPlayedWith) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return; }
    SteamAPI_ISteamFriends_SetPlayedWith(self, (uint64_steamid)a_steamIDUserPlayedWith);
}
void osw_ISteamFriends_ActivateGameOverlayInviteDialog(uint64_t a_steamIDLobby) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return; }
    SteamAPI_ISteamFriends_ActivateGameOverlayInviteDialog(self, (uint64_steamid)a_steamIDLobby);
}
int32_t osw_ISteamFriends_GetSmallFriendAvatar(uint64_t a_steamIDFriend) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamFriends_GetSmallFriendAvatar(self, (uint64_steamid)a_steamIDFriend);
}
int32_t osw_ISteamFriends_GetMediumFriendAvatar(uint64_t a_steamIDFriend) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamFriends_GetMediumFriendAvatar(self, (uint64_steamid)a_steamIDFriend);
}
int32_t osw_ISteamFriends_GetLargeFriendAvatar(uint64_t a_steamIDFriend) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamFriends_GetLargeFriendAvatar(self, (uint64_steamid)a_steamIDFriend);
}
uint8_t osw_ISteamFriends_RequestUserInformation(uint64_t a_steamIDUser, uint8_t a_bRequireNameOnly) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamFriends_RequestUserInformation(self, (uint64_steamid)a_steamIDUser, (bool)a_bRequireNameOnly);
}
uint64_t osw_ISteamFriends_RequestClanOfficerList(uint64_t a_steamIDClan) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamFriends_RequestClanOfficerList(self, (uint64_steamid)a_steamIDClan);
}
uint64_t osw_ISteamFriends_GetClanOwner(uint64_t a_steamIDClan) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamFriends_GetClanOwner(self, (uint64_steamid)a_steamIDClan);
}
int32_t osw_ISteamFriends_GetClanOfficerCount(uint64_t a_steamIDClan) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamFriends_GetClanOfficerCount(self, (uint64_steamid)a_steamIDClan);
}
uint64_t osw_ISteamFriends_GetClanOfficerByIndex(uint64_t a_steamIDClan, int32_t a_iOfficer) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamFriends_GetClanOfficerByIndex(self, (uint64_steamid)a_steamIDClan, (int)a_iOfficer);
}
uint8_t osw_ISteamFriends_SetRichPresence(const char* a_pchKey, const char* a_pchValue) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamFriends_SetRichPresence(self, (const char *)a_pchKey, (const char *)a_pchValue);
}
void osw_ISteamFriends_ClearRichPresence(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return; }
    SteamAPI_ISteamFriends_ClearRichPresence(self);
}
const char* osw_ISteamFriends_GetFriendRichPresence(uint64_t a_steamIDFriend, const char* a_pchKey) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (const char*)SteamAPI_ISteamFriends_GetFriendRichPresence(self, (uint64_steamid)a_steamIDFriend, (const char *)a_pchKey);
}
int32_t osw_ISteamFriends_GetFriendRichPresenceKeyCount(uint64_t a_steamIDFriend) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamFriends_GetFriendRichPresenceKeyCount(self, (uint64_steamid)a_steamIDFriend);
}
const char* osw_ISteamFriends_GetFriendRichPresenceKeyByIndex(uint64_t a_steamIDFriend, int32_t a_iKey) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (const char*)SteamAPI_ISteamFriends_GetFriendRichPresenceKeyByIndex(self, (uint64_steamid)a_steamIDFriend, (int)a_iKey);
}
void osw_ISteamFriends_RequestFriendRichPresence(uint64_t a_steamIDFriend) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return; }
    SteamAPI_ISteamFriends_RequestFriendRichPresence(self, (uint64_steamid)a_steamIDFriend);
}
uint8_t osw_ISteamFriends_InviteUserToGame(uint64_t a_steamIDFriend, const char* a_pchConnectString) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamFriends_InviteUserToGame(self, (uint64_steamid)a_steamIDFriend, (const char *)a_pchConnectString);
}
int32_t osw_ISteamFriends_GetCoplayFriendCount(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamFriends_GetCoplayFriendCount(self);
}
uint64_t osw_ISteamFriends_GetCoplayFriend(int32_t a_iCoplayFriend) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamFriends_GetCoplayFriend(self, (int)a_iCoplayFriend);
}
int32_t osw_ISteamFriends_GetFriendCoplayTime(uint64_t a_steamIDFriend) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamFriends_GetFriendCoplayTime(self, (uint64_steamid)a_steamIDFriend);
}
uint32_t osw_ISteamFriends_GetFriendCoplayGame(uint64_t a_steamIDFriend) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamFriends_GetFriendCoplayGame(self, (uint64_steamid)a_steamIDFriend);
}
uint64_t osw_ISteamFriends_JoinClanChatRoom(uint64_t a_steamIDClan) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamFriends_JoinClanChatRoom(self, (uint64_steamid)a_steamIDClan);
}
uint8_t osw_ISteamFriends_LeaveClanChatRoom(uint64_t a_steamIDClan) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamFriends_LeaveClanChatRoom(self, (uint64_steamid)a_steamIDClan);
}
int32_t osw_ISteamFriends_GetClanChatMemberCount(uint64_t a_steamIDClan) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamFriends_GetClanChatMemberCount(self, (uint64_steamid)a_steamIDClan);
}
uint64_t osw_ISteamFriends_GetChatMemberByIndex(uint64_t a_steamIDClan, int32_t a_iUser) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamFriends_GetChatMemberByIndex(self, (uint64_steamid)a_steamIDClan, (int)a_iUser);
}
uint8_t osw_ISteamFriends_SendClanChatMessage(uint64_t a_steamIDClanChat, const char* a_pchText) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamFriends_SendClanChatMessage(self, (uint64_steamid)a_steamIDClanChat, (const char *)a_pchText);
}
int32_t osw_ISteamFriends_GetClanChatMessage(uint64_t a_steamIDClanChat, int32_t a_iMessage, void* a_prgchText, int32_t a_cchTextMax, void* a_peChatEntryType, void* a_psteamidChatter) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamFriends_GetClanChatMessage(self, (uint64_steamid)a_steamIDClanChat, (int)a_iMessage, (void *)a_prgchText, (int)a_cchTextMax, (EChatEntryType *)a_peChatEntryType, (CSteamID *)a_psteamidChatter);
}
uint8_t osw_ISteamFriends_IsClanChatAdmin(uint64_t a_steamIDClanChat, uint64_t a_steamIDUser) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamFriends_IsClanChatAdmin(self, (uint64_steamid)a_steamIDClanChat, (uint64_steamid)a_steamIDUser);
}
uint8_t osw_ISteamFriends_IsClanChatWindowOpenInSteam(uint64_t a_steamIDClanChat) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamFriends_IsClanChatWindowOpenInSteam(self, (uint64_steamid)a_steamIDClanChat);
}
uint8_t osw_ISteamFriends_OpenClanChatWindowInSteam(uint64_t a_steamIDClanChat) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamFriends_OpenClanChatWindowInSteam(self, (uint64_steamid)a_steamIDClanChat);
}
uint8_t osw_ISteamFriends_CloseClanChatWindowInSteam(uint64_t a_steamIDClanChat) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamFriends_CloseClanChatWindowInSteam(self, (uint64_steamid)a_steamIDClanChat);
}
uint8_t osw_ISteamFriends_SetListenForFriendsMessages(uint8_t a_bInterceptEnabled) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamFriends_SetListenForFriendsMessages(self, (bool)a_bInterceptEnabled);
}
uint8_t osw_ISteamFriends_ReplyToFriendMessage(uint64_t a_steamIDFriend, const char* a_pchMsgToSend) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamFriends_ReplyToFriendMessage(self, (uint64_steamid)a_steamIDFriend, (const char *)a_pchMsgToSend);
}
int32_t osw_ISteamFriends_GetFriendMessage(uint64_t a_steamIDFriend, int32_t a_iMessageID, void* a_pvData, int32_t a_cubData, void* a_peChatEntryType) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamFriends_GetFriendMessage(self, (uint64_steamid)a_steamIDFriend, (int)a_iMessageID, (void *)a_pvData, (int)a_cubData, (EChatEntryType *)a_peChatEntryType);
}
uint64_t osw_ISteamFriends_GetFollowerCount(uint64_t a_steamID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamFriends_GetFollowerCount(self, (uint64_steamid)a_steamID);
}
uint64_t osw_ISteamFriends_IsFollowing(uint64_t a_steamID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamFriends_IsFollowing(self, (uint64_steamid)a_steamID);
}
uint64_t osw_ISteamFriends_EnumerateFollowingList(uint32_t a_unStartIndex) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamFriends_EnumerateFollowingList(self, (uint32)a_unStartIndex);
}
uint8_t osw_ISteamFriends_IsClanPublic(uint64_t a_steamIDClan) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamFriends_IsClanPublic(self, (uint64_steamid)a_steamIDClan);
}
uint8_t osw_ISteamFriends_IsClanOfficialGameGroup(uint64_t a_steamIDClan) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamFriends_IsClanOfficialGameGroup(self, (uint64_steamid)a_steamIDClan);
}
int32_t osw_ISteamFriends_GetNumChatsWithUnreadPriorityMessages(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamFriends_GetNumChatsWithUnreadPriorityMessages(self);
}
void osw_ISteamFriends_ActivateGameOverlayRemotePlayTogetherInviteDialog(uint64_t a_steamIDLobby) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return; }
    SteamAPI_ISteamFriends_ActivateGameOverlayRemotePlayTogetherInviteDialog(self, (uint64_steamid)a_steamIDLobby);
}
uint8_t osw_ISteamFriends_RegisterProtocolInOverlayBrowser(const char* a_pchProtocol) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamFriends_RegisterProtocolInOverlayBrowser(self, (const char *)a_pchProtocol);
}
void osw_ISteamFriends_ActivateGameOverlayInviteDialogConnectString(const char* a_pchConnectString) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return; }
    SteamAPI_ISteamFriends_ActivateGameOverlayInviteDialogConnectString(self, (const char *)a_pchConnectString);
}
uint64_t osw_ISteamFriends_RequestEquippedProfileItems(uint64_t a_steamID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamFriends_RequestEquippedProfileItems(self, (uint64_steamid)a_steamID);
}
uint8_t osw_ISteamFriends_BHasEquippedProfileItem(uint64_t a_steamID, int32_t a_itemType) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamFriends_BHasEquippedProfileItem(self, (uint64_steamid)a_steamID, (ECommunityProfileItemType)a_itemType);
}
const char* osw_ISteamFriends_GetProfileItemPropertyString(uint64_t a_steamID, int32_t a_itemType, int32_t a_prop) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (const char*)SteamAPI_ISteamFriends_GetProfileItemPropertyString(self, (uint64_steamid)a_steamID, (ECommunityProfileItemType)a_itemType, (ECommunityProfileItemProperty)a_prop);
}
uint32_t osw_ISteamFriends_GetProfileItemPropertyUint(uint64_t a_steamID, int32_t a_itemType, int32_t a_prop) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamFriends* self = dedicated ? nullptr : SteamAPI_SteamFriends_v018();
    if (!self) { fail("ISteamFriends unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamFriends_GetProfileItemPropertyUint(self, (uint64_steamid)a_steamID, (ECommunityProfileItemType)a_itemType, (ECommunityProfileItemProperty)a_prop);
}
uint32_t osw_ISteamUtils_GetSecondsSinceAppActive(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUtils* self = dedicated ? SteamAPI_SteamGameServerUtils_v011() : SteamAPI_SteamUtils_v011();
    if (!self) { fail("ISteamUtils unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamUtils_GetSecondsSinceAppActive(self);
}
uint32_t osw_ISteamUtils_GetSecondsSinceComputerActive(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUtils* self = dedicated ? SteamAPI_SteamGameServerUtils_v011() : SteamAPI_SteamUtils_v011();
    if (!self) { fail("ISteamUtils unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamUtils_GetSecondsSinceComputerActive(self);
}
int32_t osw_ISteamUtils_GetConnectedUniverse(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUtils* self = dedicated ? SteamAPI_SteamGameServerUtils_v011() : SteamAPI_SteamUtils_v011();
    if (!self) { fail("ISteamUtils unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamUtils_GetConnectedUniverse(self);
}
uint32_t osw_ISteamUtils_GetServerRealTime(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUtils* self = dedicated ? SteamAPI_SteamGameServerUtils_v011() : SteamAPI_SteamUtils_v011();
    if (!self) { fail("ISteamUtils unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamUtils_GetServerRealTime(self);
}
const char* osw_ISteamUtils_GetIPCountry(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUtils* self = dedicated ? SteamAPI_SteamGameServerUtils_v011() : SteamAPI_SteamUtils_v011();
    if (!self) { fail("ISteamUtils unavailable"); return {}; }
    return (const char*)SteamAPI_ISteamUtils_GetIPCountry(self);
}
uint8_t osw_ISteamUtils_GetImageSize(int32_t a_iImage, void* a_pnWidth, void* a_pnHeight) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUtils* self = dedicated ? SteamAPI_SteamGameServerUtils_v011() : SteamAPI_SteamUtils_v011();
    if (!self) { fail("ISteamUtils unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUtils_GetImageSize(self, (int)a_iImage, (uint32 *)a_pnWidth, (uint32 *)a_pnHeight);
}
uint8_t osw_ISteamUtils_GetImageRGBA(int32_t a_iImage, void* a_pubDest, int32_t a_nDestBufferSize) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUtils* self = dedicated ? SteamAPI_SteamGameServerUtils_v011() : SteamAPI_SteamUtils_v011();
    if (!self) { fail("ISteamUtils unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUtils_GetImageRGBA(self, (int)a_iImage, (uint8 *)a_pubDest, (int)a_nDestBufferSize);
}
uint8_t osw_ISteamUtils_GetCurrentBatteryPower(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUtils* self = dedicated ? SteamAPI_SteamGameServerUtils_v011() : SteamAPI_SteamUtils_v011();
    if (!self) { fail("ISteamUtils unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUtils_GetCurrentBatteryPower(self);
}
uint32_t osw_ISteamUtils_GetAppID(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUtils* self = dedicated ? SteamAPI_SteamGameServerUtils_v011() : SteamAPI_SteamUtils_v011();
    if (!self) { fail("ISteamUtils unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamUtils_GetAppID(self);
}
void osw_ISteamUtils_SetOverlayNotificationPosition(int32_t a_eNotificationPosition) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamUtils* self = dedicated ? SteamAPI_SteamGameServerUtils_v011() : SteamAPI_SteamUtils_v011();
    if (!self) { fail("ISteamUtils unavailable"); return; }
    SteamAPI_ISteamUtils_SetOverlayNotificationPosition(self, (ENotificationPosition)a_eNotificationPosition);
}
uint8_t osw_ISteamUtils_IsAPICallCompleted(uint64_t a_hSteamAPICall, void* a_pbFailed) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUtils* self = dedicated ? SteamAPI_SteamGameServerUtils_v011() : SteamAPI_SteamUtils_v011();
    if (!self) { fail("ISteamUtils unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUtils_IsAPICallCompleted(self, (SteamAPICall_t)a_hSteamAPICall, (bool *)a_pbFailed);
}
int32_t osw_ISteamUtils_GetAPICallFailureReason(uint64_t a_hSteamAPICall) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUtils* self = dedicated ? SteamAPI_SteamGameServerUtils_v011() : SteamAPI_SteamUtils_v011();
    if (!self) { fail("ISteamUtils unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamUtils_GetAPICallFailureReason(self, (SteamAPICall_t)a_hSteamAPICall);
}
uint8_t osw_ISteamUtils_GetAPICallResult(uint64_t a_hSteamAPICall, void* a_pCallback, int32_t a_cubCallback, int32_t a_iCallbackExpected, void* a_pbFailed) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUtils* self = dedicated ? SteamAPI_SteamGameServerUtils_v011() : SteamAPI_SteamUtils_v011();
    if (!self) { fail("ISteamUtils unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUtils_GetAPICallResult(self, (SteamAPICall_t)a_hSteamAPICall, (void *)a_pCallback, (int)a_cubCallback, (int)a_iCallbackExpected, (bool *)a_pbFailed);
}
uint32_t osw_ISteamUtils_GetIPCCallCount(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUtils* self = dedicated ? SteamAPI_SteamGameServerUtils_v011() : SteamAPI_SteamUtils_v011();
    if (!self) { fail("ISteamUtils unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamUtils_GetIPCCallCount(self);
}
void osw_ISteamUtils_SetWarningMessageHook(void* a_pFunction) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamUtils* self = dedicated ? SteamAPI_SteamGameServerUtils_v011() : SteamAPI_SteamUtils_v011();
    if (!self) { fail("ISteamUtils unavailable"); return; }
    SteamAPI_ISteamUtils_SetWarningMessageHook(self, (SteamAPIWarningMessageHook_t)a_pFunction);
}
uint8_t osw_ISteamUtils_IsOverlayEnabled(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUtils* self = dedicated ? SteamAPI_SteamGameServerUtils_v011() : SteamAPI_SteamUtils_v011();
    if (!self) { fail("ISteamUtils unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUtils_IsOverlayEnabled(self);
}
uint8_t osw_ISteamUtils_BOverlayNeedsPresent(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUtils* self = dedicated ? SteamAPI_SteamGameServerUtils_v011() : SteamAPI_SteamUtils_v011();
    if (!self) { fail("ISteamUtils unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUtils_BOverlayNeedsPresent(self);
}
uint64_t osw_ISteamUtils_CheckFileSignature(const char* a_szFileName) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUtils* self = dedicated ? SteamAPI_SteamGameServerUtils_v011() : SteamAPI_SteamUtils_v011();
    if (!self) { fail("ISteamUtils unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUtils_CheckFileSignature(self, (const char *)a_szFileName);
}
uint8_t osw_ISteamUtils_ShowGamepadTextInput(int32_t a_eInputMode, int32_t a_eLineInputMode, const char* a_pchDescription, uint32_t a_unCharMax, const char* a_pchExistingText) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUtils* self = dedicated ? SteamAPI_SteamGameServerUtils_v011() : SteamAPI_SteamUtils_v011();
    if (!self) { fail("ISteamUtils unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUtils_ShowGamepadTextInput(self, (EGamepadTextInputMode)a_eInputMode, (EGamepadTextInputLineMode)a_eLineInputMode, (const char *)a_pchDescription, (uint32)a_unCharMax, (const char *)a_pchExistingText);
}
uint32_t osw_ISteamUtils_GetEnteredGamepadTextLength(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUtils* self = dedicated ? SteamAPI_SteamGameServerUtils_v011() : SteamAPI_SteamUtils_v011();
    if (!self) { fail("ISteamUtils unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamUtils_GetEnteredGamepadTextLength(self);
}
uint8_t osw_ISteamUtils_GetEnteredGamepadTextInput(void* a_pchText, uint32_t a_cchText) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUtils* self = dedicated ? SteamAPI_SteamGameServerUtils_v011() : SteamAPI_SteamUtils_v011();
    if (!self) { fail("ISteamUtils unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUtils_GetEnteredGamepadTextInput(self, (char *)a_pchText, (uint32)a_cchText);
}
const char* osw_ISteamUtils_GetSteamUILanguage(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUtils* self = dedicated ? SteamAPI_SteamGameServerUtils_v011() : SteamAPI_SteamUtils_v011();
    if (!self) { fail("ISteamUtils unavailable"); return {}; }
    return (const char*)SteamAPI_ISteamUtils_GetSteamUILanguage(self);
}
uint8_t osw_ISteamUtils_IsSteamRunningInVR(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUtils* self = dedicated ? SteamAPI_SteamGameServerUtils_v011() : SteamAPI_SteamUtils_v011();
    if (!self) { fail("ISteamUtils unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUtils_IsSteamRunningInVR(self);
}
void osw_ISteamUtils_SetOverlayNotificationInset(int32_t a_nHorizontalInset, int32_t a_nVerticalInset) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamUtils* self = dedicated ? SteamAPI_SteamGameServerUtils_v011() : SteamAPI_SteamUtils_v011();
    if (!self) { fail("ISteamUtils unavailable"); return; }
    SteamAPI_ISteamUtils_SetOverlayNotificationInset(self, (int)a_nHorizontalInset, (int)a_nVerticalInset);
}
uint8_t osw_ISteamUtils_IsSteamInBigPictureMode(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUtils* self = dedicated ? SteamAPI_SteamGameServerUtils_v011() : SteamAPI_SteamUtils_v011();
    if (!self) { fail("ISteamUtils unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUtils_IsSteamInBigPictureMode(self);
}
void osw_ISteamUtils_StartVRDashboard(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamUtils* self = dedicated ? SteamAPI_SteamGameServerUtils_v011() : SteamAPI_SteamUtils_v011();
    if (!self) { fail("ISteamUtils unavailable"); return; }
    SteamAPI_ISteamUtils_StartVRDashboard(self);
}
uint8_t osw_ISteamUtils_IsVRHeadsetStreamingEnabled(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUtils* self = dedicated ? SteamAPI_SteamGameServerUtils_v011() : SteamAPI_SteamUtils_v011();
    if (!self) { fail("ISteamUtils unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUtils_IsVRHeadsetStreamingEnabled(self);
}
void osw_ISteamUtils_SetVRHeadsetStreamingEnabled(uint8_t a_bEnabled) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamUtils* self = dedicated ? SteamAPI_SteamGameServerUtils_v011() : SteamAPI_SteamUtils_v011();
    if (!self) { fail("ISteamUtils unavailable"); return; }
    SteamAPI_ISteamUtils_SetVRHeadsetStreamingEnabled(self, (bool)a_bEnabled);
}
uint8_t osw_ISteamUtils_IsSteamChinaLauncher(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUtils* self = dedicated ? SteamAPI_SteamGameServerUtils_v011() : SteamAPI_SteamUtils_v011();
    if (!self) { fail("ISteamUtils unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUtils_IsSteamChinaLauncher(self);
}
uint8_t osw_ISteamUtils_InitFilterText(uint32_t a_unFilterOptions) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUtils* self = dedicated ? SteamAPI_SteamGameServerUtils_v011() : SteamAPI_SteamUtils_v011();
    if (!self) { fail("ISteamUtils unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUtils_InitFilterText(self, (uint32)a_unFilterOptions);
}
int32_t osw_ISteamUtils_FilterText(int32_t a_eContext, uint64_t a_sourceSteamID, const char* a_pchInputMessage, void* a_pchOutFilteredText, uint32_t a_nByteSizeOutFilteredText) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUtils* self = dedicated ? SteamAPI_SteamGameServerUtils_v011() : SteamAPI_SteamUtils_v011();
    if (!self) { fail("ISteamUtils unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamUtils_FilterText(self, (ETextFilteringContext)a_eContext, (uint64_steamid)a_sourceSteamID, (const char *)a_pchInputMessage, (char *)a_pchOutFilteredText, (uint32)a_nByteSizeOutFilteredText);
}
int32_t osw_ISteamUtils_GetIPv6ConnectivityState(int32_t a_eProtocol) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUtils* self = dedicated ? SteamAPI_SteamGameServerUtils_v011() : SteamAPI_SteamUtils_v011();
    if (!self) { fail("ISteamUtils unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamUtils_GetIPv6ConnectivityState(self, (ESteamIPv6ConnectivityProtocol)a_eProtocol);
}
uint8_t osw_ISteamUtils_ShowFloatingGamepadTextInput(int32_t a_eKeyboardMode, int32_t a_nTextFieldXPosition, int32_t a_nTextFieldYPosition, int32_t a_nTextFieldWidth, int32_t a_nTextFieldHeight) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUtils* self = dedicated ? SteamAPI_SteamGameServerUtils_v011() : SteamAPI_SteamUtils_v011();
    if (!self) { fail("ISteamUtils unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUtils_ShowFloatingGamepadTextInput(self, (EFloatingGamepadTextInputMode)a_eKeyboardMode, (int)a_nTextFieldXPosition, (int)a_nTextFieldYPosition, (int)a_nTextFieldWidth, (int)a_nTextFieldHeight);
}
void osw_ISteamUtils_SetGameLauncherMode(uint8_t a_bLauncherMode) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamUtils* self = dedicated ? SteamAPI_SteamGameServerUtils_v011() : SteamAPI_SteamUtils_v011();
    if (!self) { fail("ISteamUtils unavailable"); return; }
    SteamAPI_ISteamUtils_SetGameLauncherMode(self, (bool)a_bLauncherMode);
}
uint8_t osw_ISteamUtils_DismissFloatingGamepadTextInput(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUtils* self = dedicated ? SteamAPI_SteamGameServerUtils_v011() : SteamAPI_SteamUtils_v011();
    if (!self) { fail("ISteamUtils unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUtils_DismissFloatingGamepadTextInput(self);
}
uint8_t osw_ISteamUtils_DismissGamepadTextInput(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUtils* self = dedicated ? SteamAPI_SteamGameServerUtils_v011() : SteamAPI_SteamUtils_v011();
    if (!self) { fail("ISteamUtils unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUtils_DismissGamepadTextInput(self);
}
int32_t osw_ISteamUtils_IsRunningOnSteamHardware(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUtils* self = dedicated ? SteamAPI_SteamGameServerUtils_v011() : SteamAPI_SteamUtils_v011();
    if (!self) { fail("ISteamUtils unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamUtils_IsRunningOnSteamHardware(self);
}
int32_t osw_ISteamUtils_GetSteamHardwareDefaultConfig(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUtils* self = dedicated ? SteamAPI_SteamGameServerUtils_v011() : SteamAPI_SteamUtils_v011();
    if (!self) { fail("ISteamUtils unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamUtils_GetSteamHardwareDefaultConfig(self);
}
uint8_t osw_ISteamUtils_IsRunningUnderProton(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUtils* self = dedicated ? SteamAPI_SteamGameServerUtils_v011() : SteamAPI_SteamUtils_v011();
    if (!self) { fail("ISteamUtils unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUtils_IsRunningUnderProton(self);
}
int32_t osw_ISteamMatchmaking_GetFavoriteGameCount(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmaking* self = dedicated ? nullptr : SteamAPI_SteamMatchmaking_v009();
    if (!self) { fail("ISteamMatchmaking unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamMatchmaking_GetFavoriteGameCount(self);
}
uint8_t osw_ISteamMatchmaking_GetFavoriteGame(int32_t a_iGame, void* a_pnAppID, void* a_pnIP, void* a_pnConnPort, void* a_pnQueryPort, void* a_punFlags, void* a_pRTime32LastPlayedOnServer) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmaking* self = dedicated ? nullptr : SteamAPI_SteamMatchmaking_v009();
    if (!self) { fail("ISteamMatchmaking unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamMatchmaking_GetFavoriteGame(self, (int)a_iGame, (AppId_t *)a_pnAppID, (uint32 *)a_pnIP, (uint16 *)a_pnConnPort, (uint16 *)a_pnQueryPort, (uint32 *)a_punFlags, (uint32 *)a_pRTime32LastPlayedOnServer);
}
int32_t osw_ISteamMatchmaking_AddFavoriteGame(uint32_t a_nAppID, uint32_t a_nIP, uint16_t a_nConnPort, uint16_t a_nQueryPort, uint32_t a_unFlags, uint32_t a_rTime32LastPlayedOnServer) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmaking* self = dedicated ? nullptr : SteamAPI_SteamMatchmaking_v009();
    if (!self) { fail("ISteamMatchmaking unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamMatchmaking_AddFavoriteGame(self, (AppId_t)a_nAppID, (uint32)a_nIP, (uint16)a_nConnPort, (uint16)a_nQueryPort, (uint32)a_unFlags, (uint32)a_rTime32LastPlayedOnServer);
}
uint8_t osw_ISteamMatchmaking_RemoveFavoriteGame(uint32_t a_nAppID, uint32_t a_nIP, uint16_t a_nConnPort, uint16_t a_nQueryPort, uint32_t a_unFlags) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmaking* self = dedicated ? nullptr : SteamAPI_SteamMatchmaking_v009();
    if (!self) { fail("ISteamMatchmaking unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamMatchmaking_RemoveFavoriteGame(self, (AppId_t)a_nAppID, (uint32)a_nIP, (uint16)a_nConnPort, (uint16)a_nQueryPort, (uint32)a_unFlags);
}
uint64_t osw_ISteamMatchmaking_RequestLobbyList(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmaking* self = dedicated ? nullptr : SteamAPI_SteamMatchmaking_v009();
    if (!self) { fail("ISteamMatchmaking unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamMatchmaking_RequestLobbyList(self);
}
void osw_ISteamMatchmaking_AddRequestLobbyListStringFilter(const char* a_pchKeyToMatch, const char* a_pchValueToMatch, int32_t a_eComparisonType) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamMatchmaking* self = dedicated ? nullptr : SteamAPI_SteamMatchmaking_v009();
    if (!self) { fail("ISteamMatchmaking unavailable"); return; }
    SteamAPI_ISteamMatchmaking_AddRequestLobbyListStringFilter(self, (const char *)a_pchKeyToMatch, (const char *)a_pchValueToMatch, (ELobbyComparison)a_eComparisonType);
}
void osw_ISteamMatchmaking_AddRequestLobbyListNumericalFilter(const char* a_pchKeyToMatch, int32_t a_nValueToMatch, int32_t a_eComparisonType) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamMatchmaking* self = dedicated ? nullptr : SteamAPI_SteamMatchmaking_v009();
    if (!self) { fail("ISteamMatchmaking unavailable"); return; }
    SteamAPI_ISteamMatchmaking_AddRequestLobbyListNumericalFilter(self, (const char *)a_pchKeyToMatch, (int)a_nValueToMatch, (ELobbyComparison)a_eComparisonType);
}
void osw_ISteamMatchmaking_AddRequestLobbyListNearValueFilter(const char* a_pchKeyToMatch, int32_t a_nValueToBeCloseTo) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamMatchmaking* self = dedicated ? nullptr : SteamAPI_SteamMatchmaking_v009();
    if (!self) { fail("ISteamMatchmaking unavailable"); return; }
    SteamAPI_ISteamMatchmaking_AddRequestLobbyListNearValueFilter(self, (const char *)a_pchKeyToMatch, (int)a_nValueToBeCloseTo);
}
void osw_ISteamMatchmaking_AddRequestLobbyListFilterSlotsAvailable(int32_t a_nSlotsAvailable) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamMatchmaking* self = dedicated ? nullptr : SteamAPI_SteamMatchmaking_v009();
    if (!self) { fail("ISteamMatchmaking unavailable"); return; }
    SteamAPI_ISteamMatchmaking_AddRequestLobbyListFilterSlotsAvailable(self, (int)a_nSlotsAvailable);
}
void osw_ISteamMatchmaking_AddRequestLobbyListDistanceFilter(int32_t a_eLobbyDistanceFilter) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamMatchmaking* self = dedicated ? nullptr : SteamAPI_SteamMatchmaking_v009();
    if (!self) { fail("ISteamMatchmaking unavailable"); return; }
    SteamAPI_ISteamMatchmaking_AddRequestLobbyListDistanceFilter(self, (ELobbyDistanceFilter)a_eLobbyDistanceFilter);
}
void osw_ISteamMatchmaking_AddRequestLobbyListResultCountFilter(int32_t a_cMaxResults) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamMatchmaking* self = dedicated ? nullptr : SteamAPI_SteamMatchmaking_v009();
    if (!self) { fail("ISteamMatchmaking unavailable"); return; }
    SteamAPI_ISteamMatchmaking_AddRequestLobbyListResultCountFilter(self, (int)a_cMaxResults);
}
void osw_ISteamMatchmaking_AddRequestLobbyListCompatibleMembersFilter(uint64_t a_steamIDLobby) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamMatchmaking* self = dedicated ? nullptr : SteamAPI_SteamMatchmaking_v009();
    if (!self) { fail("ISteamMatchmaking unavailable"); return; }
    SteamAPI_ISteamMatchmaking_AddRequestLobbyListCompatibleMembersFilter(self, (uint64_steamid)a_steamIDLobby);
}
uint64_t osw_ISteamMatchmaking_GetLobbyByIndex(int32_t a_iLobby) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmaking* self = dedicated ? nullptr : SteamAPI_SteamMatchmaking_v009();
    if (!self) { fail("ISteamMatchmaking unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamMatchmaking_GetLobbyByIndex(self, (int)a_iLobby);
}
uint64_t osw_ISteamMatchmaking_CreateLobby(int32_t a_eLobbyType, int32_t a_cMaxMembers) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmaking* self = dedicated ? nullptr : SteamAPI_SteamMatchmaking_v009();
    if (!self) { fail("ISteamMatchmaking unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamMatchmaking_CreateLobby(self, (ELobbyType)a_eLobbyType, (int)a_cMaxMembers);
}
uint64_t osw_ISteamMatchmaking_JoinLobby(uint64_t a_steamIDLobby) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmaking* self = dedicated ? nullptr : SteamAPI_SteamMatchmaking_v009();
    if (!self) { fail("ISteamMatchmaking unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamMatchmaking_JoinLobby(self, (uint64_steamid)a_steamIDLobby);
}
void osw_ISteamMatchmaking_LeaveLobby(uint64_t a_steamIDLobby) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamMatchmaking* self = dedicated ? nullptr : SteamAPI_SteamMatchmaking_v009();
    if (!self) { fail("ISteamMatchmaking unavailable"); return; }
    SteamAPI_ISteamMatchmaking_LeaveLobby(self, (uint64_steamid)a_steamIDLobby);
}
uint8_t osw_ISteamMatchmaking_InviteUserToLobby(uint64_t a_steamIDLobby, uint64_t a_steamIDInvitee) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmaking* self = dedicated ? nullptr : SteamAPI_SteamMatchmaking_v009();
    if (!self) { fail("ISteamMatchmaking unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamMatchmaking_InviteUserToLobby(self, (uint64_steamid)a_steamIDLobby, (uint64_steamid)a_steamIDInvitee);
}
int32_t osw_ISteamMatchmaking_GetNumLobbyMembers(uint64_t a_steamIDLobby) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmaking* self = dedicated ? nullptr : SteamAPI_SteamMatchmaking_v009();
    if (!self) { fail("ISteamMatchmaking unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamMatchmaking_GetNumLobbyMembers(self, (uint64_steamid)a_steamIDLobby);
}
uint64_t osw_ISteamMatchmaking_GetLobbyMemberByIndex(uint64_t a_steamIDLobby, int32_t a_iMember) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmaking* self = dedicated ? nullptr : SteamAPI_SteamMatchmaking_v009();
    if (!self) { fail("ISteamMatchmaking unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamMatchmaking_GetLobbyMemberByIndex(self, (uint64_steamid)a_steamIDLobby, (int)a_iMember);
}
const char* osw_ISteamMatchmaking_GetLobbyData(uint64_t a_steamIDLobby, const char* a_pchKey) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmaking* self = dedicated ? nullptr : SteamAPI_SteamMatchmaking_v009();
    if (!self) { fail("ISteamMatchmaking unavailable"); return {}; }
    return (const char*)SteamAPI_ISteamMatchmaking_GetLobbyData(self, (uint64_steamid)a_steamIDLobby, (const char *)a_pchKey);
}
uint8_t osw_ISteamMatchmaking_SetLobbyData(uint64_t a_steamIDLobby, const char* a_pchKey, const char* a_pchValue) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmaking* self = dedicated ? nullptr : SteamAPI_SteamMatchmaking_v009();
    if (!self) { fail("ISteamMatchmaking unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamMatchmaking_SetLobbyData(self, (uint64_steamid)a_steamIDLobby, (const char *)a_pchKey, (const char *)a_pchValue);
}
int32_t osw_ISteamMatchmaking_GetLobbyDataCount(uint64_t a_steamIDLobby) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmaking* self = dedicated ? nullptr : SteamAPI_SteamMatchmaking_v009();
    if (!self) { fail("ISteamMatchmaking unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamMatchmaking_GetLobbyDataCount(self, (uint64_steamid)a_steamIDLobby);
}
uint8_t osw_ISteamMatchmaking_GetLobbyDataByIndex(uint64_t a_steamIDLobby, int32_t a_iLobbyData, void* a_pchKey, int32_t a_cchKeyBufferSize, void* a_pchValue, int32_t a_cchValueBufferSize) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmaking* self = dedicated ? nullptr : SteamAPI_SteamMatchmaking_v009();
    if (!self) { fail("ISteamMatchmaking unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamMatchmaking_GetLobbyDataByIndex(self, (uint64_steamid)a_steamIDLobby, (int)a_iLobbyData, (char *)a_pchKey, (int)a_cchKeyBufferSize, (char *)a_pchValue, (int)a_cchValueBufferSize);
}
uint8_t osw_ISteamMatchmaking_DeleteLobbyData(uint64_t a_steamIDLobby, const char* a_pchKey) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmaking* self = dedicated ? nullptr : SteamAPI_SteamMatchmaking_v009();
    if (!self) { fail("ISteamMatchmaking unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamMatchmaking_DeleteLobbyData(self, (uint64_steamid)a_steamIDLobby, (const char *)a_pchKey);
}
const char* osw_ISteamMatchmaking_GetLobbyMemberData(uint64_t a_steamIDLobby, uint64_t a_steamIDUser, const char* a_pchKey) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmaking* self = dedicated ? nullptr : SteamAPI_SteamMatchmaking_v009();
    if (!self) { fail("ISteamMatchmaking unavailable"); return {}; }
    return (const char*)SteamAPI_ISteamMatchmaking_GetLobbyMemberData(self, (uint64_steamid)a_steamIDLobby, (uint64_steamid)a_steamIDUser, (const char *)a_pchKey);
}
void osw_ISteamMatchmaking_SetLobbyMemberData(uint64_t a_steamIDLobby, const char* a_pchKey, const char* a_pchValue) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamMatchmaking* self = dedicated ? nullptr : SteamAPI_SteamMatchmaking_v009();
    if (!self) { fail("ISteamMatchmaking unavailable"); return; }
    SteamAPI_ISteamMatchmaking_SetLobbyMemberData(self, (uint64_steamid)a_steamIDLobby, (const char *)a_pchKey, (const char *)a_pchValue);
}
uint8_t osw_ISteamMatchmaking_SendLobbyChatMsg(uint64_t a_steamIDLobby, void* a_pvMsgBody, int32_t a_cubMsgBody) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmaking* self = dedicated ? nullptr : SteamAPI_SteamMatchmaking_v009();
    if (!self) { fail("ISteamMatchmaking unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamMatchmaking_SendLobbyChatMsg(self, (uint64_steamid)a_steamIDLobby, (const void *)a_pvMsgBody, (int)a_cubMsgBody);
}
int32_t osw_ISteamMatchmaking_GetLobbyChatEntry(uint64_t a_steamIDLobby, int32_t a_iChatID, void* a_pSteamIDUser, void* a_pvData, int32_t a_cubData, void* a_peChatEntryType) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmaking* self = dedicated ? nullptr : SteamAPI_SteamMatchmaking_v009();
    if (!self) { fail("ISteamMatchmaking unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamMatchmaking_GetLobbyChatEntry(self, (uint64_steamid)a_steamIDLobby, (int)a_iChatID, (CSteamID *)a_pSteamIDUser, (void *)a_pvData, (int)a_cubData, (EChatEntryType *)a_peChatEntryType);
}
uint8_t osw_ISteamMatchmaking_RequestLobbyData(uint64_t a_steamIDLobby) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmaking* self = dedicated ? nullptr : SteamAPI_SteamMatchmaking_v009();
    if (!self) { fail("ISteamMatchmaking unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamMatchmaking_RequestLobbyData(self, (uint64_steamid)a_steamIDLobby);
}
void osw_ISteamMatchmaking_SetLobbyGameServer(uint64_t a_steamIDLobby, uint32_t a_unGameServerIP, uint16_t a_unGameServerPort, uint64_t a_steamIDGameServer) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamMatchmaking* self = dedicated ? nullptr : SteamAPI_SteamMatchmaking_v009();
    if (!self) { fail("ISteamMatchmaking unavailable"); return; }
    SteamAPI_ISteamMatchmaking_SetLobbyGameServer(self, (uint64_steamid)a_steamIDLobby, (uint32)a_unGameServerIP, (uint16)a_unGameServerPort, (uint64_steamid)a_steamIDGameServer);
}
uint8_t osw_ISteamMatchmaking_GetLobbyGameServer(uint64_t a_steamIDLobby, void* a_punGameServerIP, void* a_punGameServerPort, void* a_psteamIDGameServer) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmaking* self = dedicated ? nullptr : SteamAPI_SteamMatchmaking_v009();
    if (!self) { fail("ISteamMatchmaking unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamMatchmaking_GetLobbyGameServer(self, (uint64_steamid)a_steamIDLobby, (uint32 *)a_punGameServerIP, (uint16 *)a_punGameServerPort, (CSteamID *)a_psteamIDGameServer);
}
uint8_t osw_ISteamMatchmaking_SetLobbyMemberLimit(uint64_t a_steamIDLobby, int32_t a_cMaxMembers) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmaking* self = dedicated ? nullptr : SteamAPI_SteamMatchmaking_v009();
    if (!self) { fail("ISteamMatchmaking unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamMatchmaking_SetLobbyMemberLimit(self, (uint64_steamid)a_steamIDLobby, (int)a_cMaxMembers);
}
int32_t osw_ISteamMatchmaking_GetLobbyMemberLimit(uint64_t a_steamIDLobby) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmaking* self = dedicated ? nullptr : SteamAPI_SteamMatchmaking_v009();
    if (!self) { fail("ISteamMatchmaking unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamMatchmaking_GetLobbyMemberLimit(self, (uint64_steamid)a_steamIDLobby);
}
uint8_t osw_ISteamMatchmaking_SetLobbyType(uint64_t a_steamIDLobby, int32_t a_eLobbyType) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmaking* self = dedicated ? nullptr : SteamAPI_SteamMatchmaking_v009();
    if (!self) { fail("ISteamMatchmaking unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamMatchmaking_SetLobbyType(self, (uint64_steamid)a_steamIDLobby, (ELobbyType)a_eLobbyType);
}
uint8_t osw_ISteamMatchmaking_SetLobbyJoinable(uint64_t a_steamIDLobby, uint8_t a_bLobbyJoinable) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmaking* self = dedicated ? nullptr : SteamAPI_SteamMatchmaking_v009();
    if (!self) { fail("ISteamMatchmaking unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamMatchmaking_SetLobbyJoinable(self, (uint64_steamid)a_steamIDLobby, (bool)a_bLobbyJoinable);
}
uint64_t osw_ISteamMatchmaking_GetLobbyOwner(uint64_t a_steamIDLobby) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmaking* self = dedicated ? nullptr : SteamAPI_SteamMatchmaking_v009();
    if (!self) { fail("ISteamMatchmaking unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamMatchmaking_GetLobbyOwner(self, (uint64_steamid)a_steamIDLobby);
}
uint8_t osw_ISteamMatchmaking_SetLobbyOwner(uint64_t a_steamIDLobby, uint64_t a_steamIDNewOwner) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmaking* self = dedicated ? nullptr : SteamAPI_SteamMatchmaking_v009();
    if (!self) { fail("ISteamMatchmaking unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamMatchmaking_SetLobbyOwner(self, (uint64_steamid)a_steamIDLobby, (uint64_steamid)a_steamIDNewOwner);
}
uint8_t osw_ISteamMatchmaking_SetLinkedLobby(uint64_t a_steamIDLobby, uint64_t a_steamIDLobbyDependent) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmaking* self = dedicated ? nullptr : SteamAPI_SteamMatchmaking_v009();
    if (!self) { fail("ISteamMatchmaking unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamMatchmaking_SetLinkedLobby(self, (uint64_steamid)a_steamIDLobby, (uint64_steamid)a_steamIDLobbyDependent);
}
void osw_ISteamMatchmakingServerListResponse_ServerResponded(void* a_self, void* a_hRequest, int32_t a_iServer) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_ISteamMatchmakingServerListResponse_ServerResponded((ISteamMatchmakingServerListResponse*)a_self, (HServerListRequest)a_hRequest, (int)a_iServer);
}
void osw_ISteamMatchmakingServerListResponse_ServerFailedToRespond(void* a_self, void* a_hRequest, int32_t a_iServer) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_ISteamMatchmakingServerListResponse_ServerFailedToRespond((ISteamMatchmakingServerListResponse*)a_self, (HServerListRequest)a_hRequest, (int)a_iServer);
}
void osw_ISteamMatchmakingServerListResponse_RefreshComplete(void* a_self, void* a_hRequest, int32_t a_response) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_ISteamMatchmakingServerListResponse_RefreshComplete((ISteamMatchmakingServerListResponse*)a_self, (HServerListRequest)a_hRequest, (EMatchMakingServerResponse)a_response);
}
void osw_ISteamMatchmakingPingResponse_ServerResponded(void* a_self, void* a_server) {
    clearError();
    if (!a_self || !a_server) { fail("Missing native storage"); return; }
    SteamAPI_ISteamMatchmakingPingResponse_ServerResponded((ISteamMatchmakingPingResponse*)a_self, *(gameserveritem_t *)a_server);
}
void osw_ISteamMatchmakingPingResponse_ServerFailedToRespond(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_ISteamMatchmakingPingResponse_ServerFailedToRespond((ISteamMatchmakingPingResponse*)a_self);
}
void osw_ISteamMatchmakingPlayersResponse_AddPlayerToList(void* a_self, const char* a_pchName, int32_t a_nScore, float a_flTimePlayed) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_ISteamMatchmakingPlayersResponse_AddPlayerToList((ISteamMatchmakingPlayersResponse*)a_self, (const char *)a_pchName, (int)a_nScore, (float)a_flTimePlayed);
}
void osw_ISteamMatchmakingPlayersResponse_PlayersFailedToRespond(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_ISteamMatchmakingPlayersResponse_PlayersFailedToRespond((ISteamMatchmakingPlayersResponse*)a_self);
}
void osw_ISteamMatchmakingPlayersResponse_PlayersRefreshComplete(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_ISteamMatchmakingPlayersResponse_PlayersRefreshComplete((ISteamMatchmakingPlayersResponse*)a_self);
}
void osw_ISteamMatchmakingRulesResponse_RulesResponded(void* a_self, const char* a_pchRule, const char* a_pchValue) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_ISteamMatchmakingRulesResponse_RulesResponded((ISteamMatchmakingRulesResponse*)a_self, (const char *)a_pchRule, (const char *)a_pchValue);
}
void osw_ISteamMatchmakingRulesResponse_RulesFailedToRespond(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_ISteamMatchmakingRulesResponse_RulesFailedToRespond((ISteamMatchmakingRulesResponse*)a_self);
}
void osw_ISteamMatchmakingRulesResponse_RulesRefreshComplete(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_ISteamMatchmakingRulesResponse_RulesRefreshComplete((ISteamMatchmakingRulesResponse*)a_self);
}
void osw_ISteamMatchmakingServerFriendsResponse_AddFriendToList(void* a_self, uint64_t a_steamID, const char* a_pchName, uint8_t a_bCurrentlyConnected) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_ISteamMatchmakingServerFriendsResponse_AddFriendToList((ISteamMatchmakingServerFriendsResponse*)a_self, (uint64_steamid)a_steamID, (const char *)a_pchName, (bool)a_bCurrentlyConnected);
}
void osw_ISteamMatchmakingServerFriendsResponse_FriendsFailedToRespond(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_ISteamMatchmakingServerFriendsResponse_FriendsFailedToRespond((ISteamMatchmakingServerFriendsResponse*)a_self);
}
void osw_ISteamMatchmakingServerFriendsResponse_FriendsRefreshComplete(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_ISteamMatchmakingServerFriendsResponse_FriendsRefreshComplete((ISteamMatchmakingServerFriendsResponse*)a_self);
}
void* osw_ISteamMatchmakingServers_RequestInternetServerList(uint32_t a_iApp, void* a_ppchFilters, uint32_t a_nFilters, void* a_pRequestServersResponse) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmakingServers* self = dedicated ? nullptr : SteamAPI_SteamMatchmakingServers_v003();
    if (!self) { fail("ISteamMatchmakingServers unavailable"); return {}; }
    return (void*)SteamAPI_ISteamMatchmakingServers_RequestInternetServerList(self, (AppId_t)a_iApp, (MatchMakingKeyValuePair_t **)a_ppchFilters, (uint32)a_nFilters, (ISteamMatchmakingServerListResponse *)a_pRequestServersResponse);
}
void* osw_ISteamMatchmakingServers_RequestLANServerList(uint32_t a_iApp, void* a_pRequestServersResponse) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmakingServers* self = dedicated ? nullptr : SteamAPI_SteamMatchmakingServers_v003();
    if (!self) { fail("ISteamMatchmakingServers unavailable"); return {}; }
    return (void*)SteamAPI_ISteamMatchmakingServers_RequestLANServerList(self, (AppId_t)a_iApp, (ISteamMatchmakingServerListResponse *)a_pRequestServersResponse);
}
void* osw_ISteamMatchmakingServers_RequestFriendsServerList(uint32_t a_iApp, void* a_ppchFilters, uint32_t a_nFilters, void* a_pRequestServersResponse) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmakingServers* self = dedicated ? nullptr : SteamAPI_SteamMatchmakingServers_v003();
    if (!self) { fail("ISteamMatchmakingServers unavailable"); return {}; }
    return (void*)SteamAPI_ISteamMatchmakingServers_RequestFriendsServerList(self, (AppId_t)a_iApp, (MatchMakingKeyValuePair_t **)a_ppchFilters, (uint32)a_nFilters, (ISteamMatchmakingServerListResponse *)a_pRequestServersResponse);
}
void* osw_ISteamMatchmakingServers_RequestFavoritesServerList(uint32_t a_iApp, void* a_ppchFilters, uint32_t a_nFilters, void* a_pRequestServersResponse) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmakingServers* self = dedicated ? nullptr : SteamAPI_SteamMatchmakingServers_v003();
    if (!self) { fail("ISteamMatchmakingServers unavailable"); return {}; }
    return (void*)SteamAPI_ISteamMatchmakingServers_RequestFavoritesServerList(self, (AppId_t)a_iApp, (MatchMakingKeyValuePair_t **)a_ppchFilters, (uint32)a_nFilters, (ISteamMatchmakingServerListResponse *)a_pRequestServersResponse);
}
void* osw_ISteamMatchmakingServers_RequestHistoryServerList(uint32_t a_iApp, void* a_ppchFilters, uint32_t a_nFilters, void* a_pRequestServersResponse) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmakingServers* self = dedicated ? nullptr : SteamAPI_SteamMatchmakingServers_v003();
    if (!self) { fail("ISteamMatchmakingServers unavailable"); return {}; }
    return (void*)SteamAPI_ISteamMatchmakingServers_RequestHistoryServerList(self, (AppId_t)a_iApp, (MatchMakingKeyValuePair_t **)a_ppchFilters, (uint32)a_nFilters, (ISteamMatchmakingServerListResponse *)a_pRequestServersResponse);
}
void* osw_ISteamMatchmakingServers_RequestSpectatorServerList(uint32_t a_iApp, void* a_ppchFilters, uint32_t a_nFilters, void* a_pRequestServersResponse) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmakingServers* self = dedicated ? nullptr : SteamAPI_SteamMatchmakingServers_v003();
    if (!self) { fail("ISteamMatchmakingServers unavailable"); return {}; }
    return (void*)SteamAPI_ISteamMatchmakingServers_RequestSpectatorServerList(self, (AppId_t)a_iApp, (MatchMakingKeyValuePair_t **)a_ppchFilters, (uint32)a_nFilters, (ISteamMatchmakingServerListResponse *)a_pRequestServersResponse);
}
void osw_ISteamMatchmakingServers_ReleaseRequest(void* a_hServerListRequest) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamMatchmakingServers* self = dedicated ? nullptr : SteamAPI_SteamMatchmakingServers_v003();
    if (!self) { fail("ISteamMatchmakingServers unavailable"); return; }
    SteamAPI_ISteamMatchmakingServers_ReleaseRequest(self, (HServerListRequest)a_hServerListRequest);
}
void* osw_ISteamMatchmakingServers_GetServerDetails(void* a_hRequest, int32_t a_iServer) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmakingServers* self = dedicated ? nullptr : SteamAPI_SteamMatchmakingServers_v003();
    if (!self) { fail("ISteamMatchmakingServers unavailable"); return {}; }
    return (void*)SteamAPI_ISteamMatchmakingServers_GetServerDetails(self, (HServerListRequest)a_hRequest, (int)a_iServer);
}
void osw_ISteamMatchmakingServers_CancelQuery(void* a_hRequest) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamMatchmakingServers* self = dedicated ? nullptr : SteamAPI_SteamMatchmakingServers_v003();
    if (!self) { fail("ISteamMatchmakingServers unavailable"); return; }
    SteamAPI_ISteamMatchmakingServers_CancelQuery(self, (HServerListRequest)a_hRequest);
}
void osw_ISteamMatchmakingServers_RefreshQuery(void* a_hRequest) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamMatchmakingServers* self = dedicated ? nullptr : SteamAPI_SteamMatchmakingServers_v003();
    if (!self) { fail("ISteamMatchmakingServers unavailable"); return; }
    SteamAPI_ISteamMatchmakingServers_RefreshQuery(self, (HServerListRequest)a_hRequest);
}
uint8_t osw_ISteamMatchmakingServers_IsRefreshing(void* a_hRequest) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmakingServers* self = dedicated ? nullptr : SteamAPI_SteamMatchmakingServers_v003();
    if (!self) { fail("ISteamMatchmakingServers unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamMatchmakingServers_IsRefreshing(self, (HServerListRequest)a_hRequest);
}
int32_t osw_ISteamMatchmakingServers_GetServerCount(void* a_hRequest) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmakingServers* self = dedicated ? nullptr : SteamAPI_SteamMatchmakingServers_v003();
    if (!self) { fail("ISteamMatchmakingServers unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamMatchmakingServers_GetServerCount(self, (HServerListRequest)a_hRequest);
}
void osw_ISteamMatchmakingServers_RefreshServer(void* a_hRequest, int32_t a_iServer) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamMatchmakingServers* self = dedicated ? nullptr : SteamAPI_SteamMatchmakingServers_v003();
    if (!self) { fail("ISteamMatchmakingServers unavailable"); return; }
    SteamAPI_ISteamMatchmakingServers_RefreshServer(self, (HServerListRequest)a_hRequest, (int)a_iServer);
}
int32_t osw_ISteamMatchmakingServers_PingServer(uint32_t a_unIP, uint16_t a_usPort, void* a_pRequestServersResponse) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmakingServers* self = dedicated ? nullptr : SteamAPI_SteamMatchmakingServers_v003();
    if (!self) { fail("ISteamMatchmakingServers unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamMatchmakingServers_PingServer(self, (uint32)a_unIP, (uint16)a_usPort, (ISteamMatchmakingPingResponse *)a_pRequestServersResponse);
}
int32_t osw_ISteamMatchmakingServers_PlayerDetails(uint32_t a_unIP, uint16_t a_usPort, void* a_pRequestServersResponse) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmakingServers* self = dedicated ? nullptr : SteamAPI_SteamMatchmakingServers_v003();
    if (!self) { fail("ISteamMatchmakingServers unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamMatchmakingServers_PlayerDetails(self, (uint32)a_unIP, (uint16)a_usPort, (ISteamMatchmakingPlayersResponse *)a_pRequestServersResponse);
}
int32_t osw_ISteamMatchmakingServers_ServerRules(uint32_t a_unIP, uint16_t a_usPort, void* a_pRequestServersResponse) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmakingServers* self = dedicated ? nullptr : SteamAPI_SteamMatchmakingServers_v003();
    if (!self) { fail("ISteamMatchmakingServers unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamMatchmakingServers_ServerRules(self, (uint32)a_unIP, (uint16)a_usPort, (ISteamMatchmakingRulesResponse *)a_pRequestServersResponse);
}
int32_t osw_ISteamMatchmakingServers_ServerFriends(uint32_t a_unIP, uint16_t a_usPort, void* a_pRequestServersResponse) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMatchmakingServers* self = dedicated ? nullptr : SteamAPI_SteamMatchmakingServers_v003();
    if (!self) { fail("ISteamMatchmakingServers unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamMatchmakingServers_ServerFriends(self, (uint32)a_unIP, (uint16)a_usPort, (ISteamMatchmakingServerFriendsResponse *)a_pRequestServersResponse);
}
void osw_ISteamMatchmakingServers_CancelServerQuery(int32_t a_hServerQuery) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamMatchmakingServers* self = dedicated ? nullptr : SteamAPI_SteamMatchmakingServers_v003();
    if (!self) { fail("ISteamMatchmakingServers unavailable"); return; }
    SteamAPI_ISteamMatchmakingServers_CancelServerQuery(self, (HServerQuery)a_hServerQuery);
}
uint32_t osw_ISteamParties_GetNumActiveBeacons(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamParties* self = dedicated ? nullptr : SteamAPI_SteamParties_v002();
    if (!self) { fail("ISteamParties unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamParties_GetNumActiveBeacons(self);
}
uint64_t osw_ISteamParties_GetBeaconByIndex(uint32_t a_unIndex) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamParties* self = dedicated ? nullptr : SteamAPI_SteamParties_v002();
    if (!self) { fail("ISteamParties unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamParties_GetBeaconByIndex(self, (uint32)a_unIndex);
}
uint8_t osw_ISteamParties_GetBeaconDetails(uint64_t a_ulBeaconID, void* a_pSteamIDBeaconOwner, void* a_pLocation, void* a_pchMetadata, int32_t a_cchMetadata) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamParties* self = dedicated ? nullptr : SteamAPI_SteamParties_v002();
    if (!self) { fail("ISteamParties unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamParties_GetBeaconDetails(self, (PartyBeaconID_t)a_ulBeaconID, (CSteamID *)a_pSteamIDBeaconOwner, (SteamPartyBeaconLocation_t *)a_pLocation, (char *)a_pchMetadata, (int)a_cchMetadata);
}
uint64_t osw_ISteamParties_JoinParty(uint64_t a_ulBeaconID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamParties* self = dedicated ? nullptr : SteamAPI_SteamParties_v002();
    if (!self) { fail("ISteamParties unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamParties_JoinParty(self, (PartyBeaconID_t)a_ulBeaconID);
}
uint8_t osw_ISteamParties_GetNumAvailableBeaconLocations(void* a_puNumLocations) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamParties* self = dedicated ? nullptr : SteamAPI_SteamParties_v002();
    if (!self) { fail("ISteamParties unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamParties_GetNumAvailableBeaconLocations(self, (uint32 *)a_puNumLocations);
}
uint8_t osw_ISteamParties_GetAvailableBeaconLocations(void* a_pLocationList, uint32_t a_uMaxNumLocations) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamParties* self = dedicated ? nullptr : SteamAPI_SteamParties_v002();
    if (!self) { fail("ISteamParties unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamParties_GetAvailableBeaconLocations(self, (SteamPartyBeaconLocation_t *)a_pLocationList, (uint32)a_uMaxNumLocations);
}
uint64_t osw_ISteamParties_CreateBeacon(uint32_t a_unOpenSlots, void* a_pBeaconLocation, const char* a_pchConnectString, const char* a_pchMetadata) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamParties* self = dedicated ? nullptr : SteamAPI_SteamParties_v002();
    if (!self) { fail("ISteamParties unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamParties_CreateBeacon(self, (uint32)a_unOpenSlots, (SteamPartyBeaconLocation_t *)a_pBeaconLocation, (const char *)a_pchConnectString, (const char *)a_pchMetadata);
}
void osw_ISteamParties_OnReservationCompleted(uint64_t a_ulBeacon, uint64_t a_steamIDUser) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamParties* self = dedicated ? nullptr : SteamAPI_SteamParties_v002();
    if (!self) { fail("ISteamParties unavailable"); return; }
    SteamAPI_ISteamParties_OnReservationCompleted(self, (PartyBeaconID_t)a_ulBeacon, (uint64_steamid)a_steamIDUser);
}
void osw_ISteamParties_CancelReservation(uint64_t a_ulBeacon, uint64_t a_steamIDUser) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamParties* self = dedicated ? nullptr : SteamAPI_SteamParties_v002();
    if (!self) { fail("ISteamParties unavailable"); return; }
    SteamAPI_ISteamParties_CancelReservation(self, (PartyBeaconID_t)a_ulBeacon, (uint64_steamid)a_steamIDUser);
}
uint64_t osw_ISteamParties_ChangeNumOpenSlots(uint64_t a_ulBeacon, uint32_t a_unOpenSlots) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamParties* self = dedicated ? nullptr : SteamAPI_SteamParties_v002();
    if (!self) { fail("ISteamParties unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamParties_ChangeNumOpenSlots(self, (PartyBeaconID_t)a_ulBeacon, (uint32)a_unOpenSlots);
}
uint8_t osw_ISteamParties_DestroyBeacon(uint64_t a_ulBeacon) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamParties* self = dedicated ? nullptr : SteamAPI_SteamParties_v002();
    if (!self) { fail("ISteamParties unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamParties_DestroyBeacon(self, (PartyBeaconID_t)a_ulBeacon);
}
uint8_t osw_ISteamParties_GetBeaconLocationData(void* a_BeaconLocation, int32_t a_eData, void* a_pchDataStringOut, int32_t a_cchDataStringOut) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamParties* self = dedicated ? nullptr : SteamAPI_SteamParties_v002();
    if (!self) { fail("ISteamParties unavailable"); return {}; }
    if (!a_BeaconLocation) { fail("Missing native storage"); return {}; }
    return (uint8_t)SteamAPI_ISteamParties_GetBeaconLocationData(self, *(SteamPartyBeaconLocation_t*)a_BeaconLocation, (ESteamPartyBeaconLocationData)a_eData, (char *)a_pchDataStringOut, (int)a_cchDataStringOut);
}
uint8_t osw_ISteamRemoteStorage_FileWrite(const char* a_pchFile, void* a_pvData, int32_t a_cubData) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamRemoteStorage_FileWrite(self, (const char *)a_pchFile, (const void *)a_pvData, (int32)a_cubData);
}
int32_t osw_ISteamRemoteStorage_FileRead(const char* a_pchFile, void* a_pvData, int32_t a_cubDataToRead) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamRemoteStorage_FileRead(self, (const char *)a_pchFile, (void *)a_pvData, (int32)a_cubDataToRead);
}
uint64_t osw_ISteamRemoteStorage_FileWriteAsync(const char* a_pchFile, void* a_pvData, uint32_t a_cubData) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamRemoteStorage_FileWriteAsync(self, (const char *)a_pchFile, (const void *)a_pvData, (uint32)a_cubData);
}
uint64_t osw_ISteamRemoteStorage_FileReadAsync(const char* a_pchFile, uint32_t a_nOffset, uint32_t a_cubToRead) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamRemoteStorage_FileReadAsync(self, (const char *)a_pchFile, (uint32)a_nOffset, (uint32)a_cubToRead);
}
uint8_t osw_ISteamRemoteStorage_FileReadAsyncComplete(uint64_t a_hReadCall, void* a_pvBuffer, uint32_t a_cubToRead) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamRemoteStorage_FileReadAsyncComplete(self, (SteamAPICall_t)a_hReadCall, (void *)a_pvBuffer, (uint32)a_cubToRead);
}
uint8_t osw_ISteamRemoteStorage_FileForget(const char* a_pchFile) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamRemoteStorage_FileForget(self, (const char *)a_pchFile);
}
uint8_t osw_ISteamRemoteStorage_FileDelete(const char* a_pchFile) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamRemoteStorage_FileDelete(self, (const char *)a_pchFile);
}
uint64_t osw_ISteamRemoteStorage_FileShare(const char* a_pchFile) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamRemoteStorage_FileShare(self, (const char *)a_pchFile);
}
uint8_t osw_ISteamRemoteStorage_SetSyncPlatforms(const char* a_pchFile, int32_t a_eRemoteStoragePlatform) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamRemoteStorage_SetSyncPlatforms(self, (const char *)a_pchFile, (ERemoteStoragePlatform)a_eRemoteStoragePlatform);
}
uint64_t osw_ISteamRemoteStorage_FileWriteStreamOpen(const char* a_pchFile) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamRemoteStorage_FileWriteStreamOpen(self, (const char *)a_pchFile);
}
uint8_t osw_ISteamRemoteStorage_FileWriteStreamWriteChunk(uint64_t a_writeHandle, void* a_pvData, int32_t a_cubData) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamRemoteStorage_FileWriteStreamWriteChunk(self, (UGCFileWriteStreamHandle_t)a_writeHandle, (const void *)a_pvData, (int32)a_cubData);
}
uint8_t osw_ISteamRemoteStorage_FileWriteStreamClose(uint64_t a_writeHandle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamRemoteStorage_FileWriteStreamClose(self, (UGCFileWriteStreamHandle_t)a_writeHandle);
}
uint8_t osw_ISteamRemoteStorage_FileWriteStreamCancel(uint64_t a_writeHandle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamRemoteStorage_FileWriteStreamCancel(self, (UGCFileWriteStreamHandle_t)a_writeHandle);
}
uint8_t osw_ISteamRemoteStorage_FileExists(const char* a_pchFile) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamRemoteStorage_FileExists(self, (const char *)a_pchFile);
}
uint8_t osw_ISteamRemoteStorage_FilePersisted(const char* a_pchFile) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamRemoteStorage_FilePersisted(self, (const char *)a_pchFile);
}
int32_t osw_ISteamRemoteStorage_GetFileSize(const char* a_pchFile) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamRemoteStorage_GetFileSize(self, (const char *)a_pchFile);
}
int64_t osw_ISteamRemoteStorage_GetFileTimestamp(const char* a_pchFile) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (int64_t)SteamAPI_ISteamRemoteStorage_GetFileTimestamp(self, (const char *)a_pchFile);
}
int32_t osw_ISteamRemoteStorage_GetSyncPlatforms(const char* a_pchFile) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamRemoteStorage_GetSyncPlatforms(self, (const char *)a_pchFile);
}
int32_t osw_ISteamRemoteStorage_GetFileCount(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamRemoteStorage_GetFileCount(self);
}
const char* osw_ISteamRemoteStorage_GetFileNameAndSize(int32_t a_iFile, void* a_pnFileSizeInBytes) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (const char*)SteamAPI_ISteamRemoteStorage_GetFileNameAndSize(self, (int)a_iFile, (int32 *)a_pnFileSizeInBytes);
}
uint8_t osw_ISteamRemoteStorage_GetQuota(void* a_pnTotalBytes, void* a_puAvailableBytes) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamRemoteStorage_GetQuota(self, (uint64 *)a_pnTotalBytes, (uint64 *)a_puAvailableBytes);
}
uint8_t osw_ISteamRemoteStorage_IsCloudEnabledForAccount(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamRemoteStorage_IsCloudEnabledForAccount(self);
}
uint8_t osw_ISteamRemoteStorage_IsCloudEnabledForApp(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamRemoteStorage_IsCloudEnabledForApp(self);
}
void osw_ISteamRemoteStorage_SetCloudEnabledForApp(uint8_t a_bEnabled) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return; }
    SteamAPI_ISteamRemoteStorage_SetCloudEnabledForApp(self, (bool)a_bEnabled);
}
uint64_t osw_ISteamRemoteStorage_UGCDownload(uint64_t a_hContent, uint32_t a_unPriority) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamRemoteStorage_UGCDownload(self, (UGCHandle_t)a_hContent, (uint32)a_unPriority);
}
uint8_t osw_ISteamRemoteStorage_GetUGCDownloadProgress(uint64_t a_hContent, void* a_pnBytesDownloaded, void* a_pnBytesExpected) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamRemoteStorage_GetUGCDownloadProgress(self, (UGCHandle_t)a_hContent, (int32 *)a_pnBytesDownloaded, (int32 *)a_pnBytesExpected);
}
uint8_t osw_ISteamRemoteStorage_GetUGCDetails(uint64_t a_hContent, void* a_pnAppID, void* a_ppchName, void* a_pnFileSizeInBytes, void* a_pSteamIDOwner) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamRemoteStorage_GetUGCDetails(self, (UGCHandle_t)a_hContent, (AppId_t *)a_pnAppID, (char **)a_ppchName, (int32 *)a_pnFileSizeInBytes, (CSteamID *)a_pSteamIDOwner);
}
int32_t osw_ISteamRemoteStorage_UGCRead(uint64_t a_hContent, void* a_pvData, int32_t a_cubDataToRead, uint32_t a_cOffset, int32_t a_eAction) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamRemoteStorage_UGCRead(self, (UGCHandle_t)a_hContent, (void *)a_pvData, (int32)a_cubDataToRead, (uint32)a_cOffset, (EUGCReadAction)a_eAction);
}
int32_t osw_ISteamRemoteStorage_GetCachedUGCCount(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamRemoteStorage_GetCachedUGCCount(self);
}
uint64_t osw_ISteamRemoteStorage_GetCachedUGCHandle(int32_t a_iCachedContent) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamRemoteStorage_GetCachedUGCHandle(self, (int32)a_iCachedContent);
}
uint64_t osw_ISteamRemoteStorage_PublishWorkshopFile(const char* a_pchFile, const char* a_pchPreviewFile, uint32_t a_nConsumerAppId, const char* a_pchTitle, const char* a_pchDescription, int32_t a_eVisibility, void* a_pTags, int32_t a_eWorkshopFileType) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamRemoteStorage_PublishWorkshopFile(self, (const char *)a_pchFile, (const char *)a_pchPreviewFile, (AppId_t)a_nConsumerAppId, (const char *)a_pchTitle, (const char *)a_pchDescription, (ERemoteStoragePublishedFileVisibility)a_eVisibility, (SteamParamStringArray_t *)a_pTags, (EWorkshopFileType)a_eWorkshopFileType);
}
uint64_t osw_ISteamRemoteStorage_CreatePublishedFileUpdateRequest(uint64_t a_unPublishedFileId) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamRemoteStorage_CreatePublishedFileUpdateRequest(self, (PublishedFileId_t)a_unPublishedFileId);
}
uint8_t osw_ISteamRemoteStorage_UpdatePublishedFileFile(uint64_t a_updateHandle, const char* a_pchFile) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamRemoteStorage_UpdatePublishedFileFile(self, (PublishedFileUpdateHandle_t)a_updateHandle, (const char *)a_pchFile);
}
uint8_t osw_ISteamRemoteStorage_UpdatePublishedFilePreviewFile(uint64_t a_updateHandle, const char* a_pchPreviewFile) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamRemoteStorage_UpdatePublishedFilePreviewFile(self, (PublishedFileUpdateHandle_t)a_updateHandle, (const char *)a_pchPreviewFile);
}
uint8_t osw_ISteamRemoteStorage_UpdatePublishedFileTitle(uint64_t a_updateHandle, const char* a_pchTitle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamRemoteStorage_UpdatePublishedFileTitle(self, (PublishedFileUpdateHandle_t)a_updateHandle, (const char *)a_pchTitle);
}
uint8_t osw_ISteamRemoteStorage_UpdatePublishedFileDescription(uint64_t a_updateHandle, const char* a_pchDescription) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamRemoteStorage_UpdatePublishedFileDescription(self, (PublishedFileUpdateHandle_t)a_updateHandle, (const char *)a_pchDescription);
}
uint8_t osw_ISteamRemoteStorage_UpdatePublishedFileVisibility(uint64_t a_updateHandle, int32_t a_eVisibility) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamRemoteStorage_UpdatePublishedFileVisibility(self, (PublishedFileUpdateHandle_t)a_updateHandle, (ERemoteStoragePublishedFileVisibility)a_eVisibility);
}
uint8_t osw_ISteamRemoteStorage_UpdatePublishedFileTags(uint64_t a_updateHandle, void* a_pTags) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamRemoteStorage_UpdatePublishedFileTags(self, (PublishedFileUpdateHandle_t)a_updateHandle, (SteamParamStringArray_t *)a_pTags);
}
uint64_t osw_ISteamRemoteStorage_CommitPublishedFileUpdate(uint64_t a_updateHandle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamRemoteStorage_CommitPublishedFileUpdate(self, (PublishedFileUpdateHandle_t)a_updateHandle);
}
uint64_t osw_ISteamRemoteStorage_GetPublishedFileDetails(uint64_t a_unPublishedFileId, uint32_t a_unMaxSecondsOld) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamRemoteStorage_GetPublishedFileDetails(self, (PublishedFileId_t)a_unPublishedFileId, (uint32)a_unMaxSecondsOld);
}
uint64_t osw_ISteamRemoteStorage_DeletePublishedFile(uint64_t a_unPublishedFileId) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamRemoteStorage_DeletePublishedFile(self, (PublishedFileId_t)a_unPublishedFileId);
}
uint64_t osw_ISteamRemoteStorage_EnumerateUserPublishedFiles(uint32_t a_unStartIndex) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamRemoteStorage_EnumerateUserPublishedFiles(self, (uint32)a_unStartIndex);
}
uint64_t osw_ISteamRemoteStorage_SubscribePublishedFile(uint64_t a_unPublishedFileId) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamRemoteStorage_SubscribePublishedFile(self, (PublishedFileId_t)a_unPublishedFileId);
}
uint64_t osw_ISteamRemoteStorage_EnumerateUserSubscribedFiles(uint32_t a_unStartIndex) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamRemoteStorage_EnumerateUserSubscribedFiles(self, (uint32)a_unStartIndex);
}
uint64_t osw_ISteamRemoteStorage_UnsubscribePublishedFile(uint64_t a_unPublishedFileId) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamRemoteStorage_UnsubscribePublishedFile(self, (PublishedFileId_t)a_unPublishedFileId);
}
uint8_t osw_ISteamRemoteStorage_UpdatePublishedFileSetChangeDescription(uint64_t a_updateHandle, const char* a_pchChangeDescription) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamRemoteStorage_UpdatePublishedFileSetChangeDescription(self, (PublishedFileUpdateHandle_t)a_updateHandle, (const char *)a_pchChangeDescription);
}
uint64_t osw_ISteamRemoteStorage_GetPublishedItemVoteDetails(uint64_t a_unPublishedFileId) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamRemoteStorage_GetPublishedItemVoteDetails(self, (PublishedFileId_t)a_unPublishedFileId);
}
uint64_t osw_ISteamRemoteStorage_UpdateUserPublishedItemVote(uint64_t a_unPublishedFileId, uint8_t a_bVoteUp) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamRemoteStorage_UpdateUserPublishedItemVote(self, (PublishedFileId_t)a_unPublishedFileId, (bool)a_bVoteUp);
}
uint64_t osw_ISteamRemoteStorage_GetUserPublishedItemVoteDetails(uint64_t a_unPublishedFileId) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamRemoteStorage_GetUserPublishedItemVoteDetails(self, (PublishedFileId_t)a_unPublishedFileId);
}
uint64_t osw_ISteamRemoteStorage_EnumerateUserSharedWorkshopFiles(uint64_t a_steamId, uint32_t a_unStartIndex, void* a_pRequiredTags, void* a_pExcludedTags) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamRemoteStorage_EnumerateUserSharedWorkshopFiles(self, (uint64_steamid)a_steamId, (uint32)a_unStartIndex, (SteamParamStringArray_t *)a_pRequiredTags, (SteamParamStringArray_t *)a_pExcludedTags);
}
uint64_t osw_ISteamRemoteStorage_PublishVideo(int32_t a_eVideoProvider, const char* a_pchVideoAccount, const char* a_pchVideoIdentifier, const char* a_pchPreviewFile, uint32_t a_nConsumerAppId, const char* a_pchTitle, const char* a_pchDescription, int32_t a_eVisibility, void* a_pTags) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamRemoteStorage_PublishVideo(self, (EWorkshopVideoProvider)a_eVideoProvider, (const char *)a_pchVideoAccount, (const char *)a_pchVideoIdentifier, (const char *)a_pchPreviewFile, (AppId_t)a_nConsumerAppId, (const char *)a_pchTitle, (const char *)a_pchDescription, (ERemoteStoragePublishedFileVisibility)a_eVisibility, (SteamParamStringArray_t *)a_pTags);
}
uint64_t osw_ISteamRemoteStorage_SetUserPublishedFileAction(uint64_t a_unPublishedFileId, int32_t a_eAction) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamRemoteStorage_SetUserPublishedFileAction(self, (PublishedFileId_t)a_unPublishedFileId, (EWorkshopFileAction)a_eAction);
}
uint64_t osw_ISteamRemoteStorage_EnumeratePublishedFilesByUserAction(int32_t a_eAction, uint32_t a_unStartIndex) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamRemoteStorage_EnumeratePublishedFilesByUserAction(self, (EWorkshopFileAction)a_eAction, (uint32)a_unStartIndex);
}
uint64_t osw_ISteamRemoteStorage_EnumeratePublishedWorkshopFiles(int32_t a_eEnumerationType, uint32_t a_unStartIndex, uint32_t a_unCount, uint32_t a_unDays, void* a_pTags, void* a_pUserTags) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamRemoteStorage_EnumeratePublishedWorkshopFiles(self, (EWorkshopEnumerationType)a_eEnumerationType, (uint32)a_unStartIndex, (uint32)a_unCount, (uint32)a_unDays, (SteamParamStringArray_t *)a_pTags, (SteamParamStringArray_t *)a_pUserTags);
}
uint64_t osw_ISteamRemoteStorage_UGCDownloadToLocation(uint64_t a_hContent, const char* a_pchLocation, uint32_t a_unPriority) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamRemoteStorage_UGCDownloadToLocation(self, (UGCHandle_t)a_hContent, (const char *)a_pchLocation, (uint32)a_unPriority);
}
int32_t osw_ISteamRemoteStorage_GetLocalFileChangeCount(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamRemoteStorage_GetLocalFileChangeCount(self);
}
const char* osw_ISteamRemoteStorage_GetLocalFileChange(int32_t a_iFile, void* a_pEChangeType, void* a_pEFilePathType) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (const char*)SteamAPI_ISteamRemoteStorage_GetLocalFileChange(self, (int)a_iFile, (ERemoteStorageLocalFileChange *)a_pEChangeType, (ERemoteStorageFilePathType *)a_pEFilePathType);
}
uint8_t osw_ISteamRemoteStorage_BeginFileWriteBatch(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamRemoteStorage_BeginFileWriteBatch(self);
}
uint8_t osw_ISteamRemoteStorage_EndFileWriteBatch(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemoteStorage* self = dedicated ? nullptr : SteamAPI_SteamRemoteStorage_v016();
    if (!self) { fail("ISteamRemoteStorage unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamRemoteStorage_EndFileWriteBatch(self);
}
uint8_t osw_ISteamUserStats_GetStatInt32(const char* a_pchName, void* a_pData) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUserStats_GetStatInt32(self, (const char *)a_pchName, (int32 *)a_pData);
}
uint8_t osw_ISteamUserStats_GetStatFloat(const char* a_pchName, void* a_pData) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUserStats_GetStatFloat(self, (const char *)a_pchName, (float *)a_pData);
}
uint8_t osw_ISteamUserStats_SetStatInt32(const char* a_pchName, int32_t a_nData) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUserStats_SetStatInt32(self, (const char *)a_pchName, (int32)a_nData);
}
uint8_t osw_ISteamUserStats_SetStatFloat(const char* a_pchName, float a_fData) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUserStats_SetStatFloat(self, (const char *)a_pchName, (float)a_fData);
}
uint8_t osw_ISteamUserStats_UpdateAvgRateStat(const char* a_pchName, float a_flCountThisSession, double a_dSessionLength) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUserStats_UpdateAvgRateStat(self, (const char *)a_pchName, (float)a_flCountThisSession, (double)a_dSessionLength);
}
uint8_t osw_ISteamUserStats_GetAchievement(const char* a_pchName, void* a_pbAchieved) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUserStats_GetAchievement(self, (const char *)a_pchName, (bool *)a_pbAchieved);
}
uint8_t osw_ISteamUserStats_SetAchievement(const char* a_pchName) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUserStats_SetAchievement(self, (const char *)a_pchName);
}
uint8_t osw_ISteamUserStats_ClearAchievement(const char* a_pchName) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUserStats_ClearAchievement(self, (const char *)a_pchName);
}
uint8_t osw_ISteamUserStats_GetAchievementAndUnlockTime(const char* a_pchName, void* a_pbAchieved, void* a_punUnlockTime) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUserStats_GetAchievementAndUnlockTime(self, (const char *)a_pchName, (bool *)a_pbAchieved, (uint32 *)a_punUnlockTime);
}
uint8_t osw_ISteamUserStats_StoreStats(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUserStats_StoreStats(self);
}
int32_t osw_ISteamUserStats_GetAchievementIcon(const char* a_pchName) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamUserStats_GetAchievementIcon(self, (const char *)a_pchName);
}
const char* osw_ISteamUserStats_GetAchievementDisplayAttribute(const char* a_pchName, const char* a_pchKey) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (const char*)SteamAPI_ISteamUserStats_GetAchievementDisplayAttribute(self, (const char *)a_pchName, (const char *)a_pchKey);
}
uint8_t osw_ISteamUserStats_IndicateAchievementProgress(const char* a_pchName, uint32_t a_nCurProgress, uint32_t a_nMaxProgress) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUserStats_IndicateAchievementProgress(self, (const char *)a_pchName, (uint32)a_nCurProgress, (uint32)a_nMaxProgress);
}
uint32_t osw_ISteamUserStats_GetNumAchievements(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamUserStats_GetNumAchievements(self);
}
const char* osw_ISteamUserStats_GetAchievementName(uint32_t a_iAchievement) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (const char*)SteamAPI_ISteamUserStats_GetAchievementName(self, (uint32)a_iAchievement);
}
uint64_t osw_ISteamUserStats_RequestUserStats(uint64_t a_steamIDUser) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUserStats_RequestUserStats(self, (uint64_steamid)a_steamIDUser);
}
uint8_t osw_ISteamUserStats_GetUserStatInt32(uint64_t a_steamIDUser, const char* a_pchName, void* a_pData) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUserStats_GetUserStatInt32(self, (uint64_steamid)a_steamIDUser, (const char *)a_pchName, (int32 *)a_pData);
}
uint8_t osw_ISteamUserStats_GetUserStatFloat(uint64_t a_steamIDUser, const char* a_pchName, void* a_pData) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUserStats_GetUserStatFloat(self, (uint64_steamid)a_steamIDUser, (const char *)a_pchName, (float *)a_pData);
}
uint8_t osw_ISteamUserStats_GetUserAchievement(uint64_t a_steamIDUser, const char* a_pchName, void* a_pbAchieved) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUserStats_GetUserAchievement(self, (uint64_steamid)a_steamIDUser, (const char *)a_pchName, (bool *)a_pbAchieved);
}
uint8_t osw_ISteamUserStats_GetUserAchievementAndUnlockTime(uint64_t a_steamIDUser, const char* a_pchName, void* a_pbAchieved, void* a_punUnlockTime) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUserStats_GetUserAchievementAndUnlockTime(self, (uint64_steamid)a_steamIDUser, (const char *)a_pchName, (bool *)a_pbAchieved, (uint32 *)a_punUnlockTime);
}
uint8_t osw_ISteamUserStats_ResetAllStats(uint8_t a_bAchievementsToo) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUserStats_ResetAllStats(self, (bool)a_bAchievementsToo);
}
uint64_t osw_ISteamUserStats_FindOrCreateLeaderboard(const char* a_pchLeaderboardName, int32_t a_eLeaderboardSortMethod, int32_t a_eLeaderboardDisplayType) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUserStats_FindOrCreateLeaderboard(self, (const char *)a_pchLeaderboardName, (ELeaderboardSortMethod)a_eLeaderboardSortMethod, (ELeaderboardDisplayType)a_eLeaderboardDisplayType);
}
uint64_t osw_ISteamUserStats_FindLeaderboard(const char* a_pchLeaderboardName) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUserStats_FindLeaderboard(self, (const char *)a_pchLeaderboardName);
}
const char* osw_ISteamUserStats_GetLeaderboardName(uint64_t a_hSteamLeaderboard) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (const char*)SteamAPI_ISteamUserStats_GetLeaderboardName(self, (SteamLeaderboard_t)a_hSteamLeaderboard);
}
int32_t osw_ISteamUserStats_GetLeaderboardEntryCount(uint64_t a_hSteamLeaderboard) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamUserStats_GetLeaderboardEntryCount(self, (SteamLeaderboard_t)a_hSteamLeaderboard);
}
int32_t osw_ISteamUserStats_GetLeaderboardSortMethod(uint64_t a_hSteamLeaderboard) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamUserStats_GetLeaderboardSortMethod(self, (SteamLeaderboard_t)a_hSteamLeaderboard);
}
int32_t osw_ISteamUserStats_GetLeaderboardDisplayType(uint64_t a_hSteamLeaderboard) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamUserStats_GetLeaderboardDisplayType(self, (SteamLeaderboard_t)a_hSteamLeaderboard);
}
uint64_t osw_ISteamUserStats_DownloadLeaderboardEntries(uint64_t a_hSteamLeaderboard, int32_t a_eLeaderboardDataRequest, int32_t a_nRangeStart, int32_t a_nRangeEnd) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUserStats_DownloadLeaderboardEntries(self, (SteamLeaderboard_t)a_hSteamLeaderboard, (ELeaderboardDataRequest)a_eLeaderboardDataRequest, (int)a_nRangeStart, (int)a_nRangeEnd);
}
uint64_t osw_ISteamUserStats_DownloadLeaderboardEntriesForUsers(uint64_t a_hSteamLeaderboard, void* a_prgUsers, int32_t a_cUsers) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUserStats_DownloadLeaderboardEntriesForUsers(self, (SteamLeaderboard_t)a_hSteamLeaderboard, (CSteamID *)a_prgUsers, (int)a_cUsers);
}
uint8_t osw_ISteamUserStats_GetDownloadedLeaderboardEntry(uint64_t a_hSteamLeaderboardEntries, int32_t a_index, void* a_pLeaderboardEntry, void* a_pDetails, int32_t a_cDetailsMax) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUserStats_GetDownloadedLeaderboardEntry(self, (SteamLeaderboardEntries_t)a_hSteamLeaderboardEntries, (int)a_index, (LeaderboardEntry_t *)a_pLeaderboardEntry, (int32 *)a_pDetails, (int)a_cDetailsMax);
}
uint64_t osw_ISteamUserStats_UploadLeaderboardScore(uint64_t a_hSteamLeaderboard, int32_t a_eLeaderboardUploadScoreMethod, int32_t a_nScore, void* a_pScoreDetails, int32_t a_cScoreDetailsCount) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUserStats_UploadLeaderboardScore(self, (SteamLeaderboard_t)a_hSteamLeaderboard, (ELeaderboardUploadScoreMethod)a_eLeaderboardUploadScoreMethod, (int32)a_nScore, (const int32 *)a_pScoreDetails, (int)a_cScoreDetailsCount);
}
uint64_t osw_ISteamUserStats_AttachLeaderboardUGC(uint64_t a_hSteamLeaderboard, uint64_t a_hUGC) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUserStats_AttachLeaderboardUGC(self, (SteamLeaderboard_t)a_hSteamLeaderboard, (UGCHandle_t)a_hUGC);
}
uint64_t osw_ISteamUserStats_GetNumberOfCurrentPlayers(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUserStats_GetNumberOfCurrentPlayers(self);
}
uint64_t osw_ISteamUserStats_RequestGlobalAchievementPercentages(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUserStats_RequestGlobalAchievementPercentages(self);
}
int32_t osw_ISteamUserStats_GetMostAchievedAchievementInfo(void* a_pchName, uint32_t a_unNameBufLen, void* a_pflPercent, void* a_pbAchieved) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamUserStats_GetMostAchievedAchievementInfo(self, (char *)a_pchName, (uint32)a_unNameBufLen, (float *)a_pflPercent, (bool *)a_pbAchieved);
}
int32_t osw_ISteamUserStats_GetNextMostAchievedAchievementInfo(int32_t a_iIteratorPrevious, void* a_pchName, uint32_t a_unNameBufLen, void* a_pflPercent, void* a_pbAchieved) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamUserStats_GetNextMostAchievedAchievementInfo(self, (int)a_iIteratorPrevious, (char *)a_pchName, (uint32)a_unNameBufLen, (float *)a_pflPercent, (bool *)a_pbAchieved);
}
uint8_t osw_ISteamUserStats_GetAchievementAchievedPercent(const char* a_pchName, void* a_pflPercent) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUserStats_GetAchievementAchievedPercent(self, (const char *)a_pchName, (float *)a_pflPercent);
}
uint64_t osw_ISteamUserStats_RequestGlobalStats(int32_t a_nHistoryDays) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUserStats_RequestGlobalStats(self, (int)a_nHistoryDays);
}
uint8_t osw_ISteamUserStats_GetGlobalStatInt64(const char* a_pchStatName, void* a_pData) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUserStats_GetGlobalStatInt64(self, (const char *)a_pchStatName, (int64 *)a_pData);
}
uint8_t osw_ISteamUserStats_GetGlobalStatDouble(const char* a_pchStatName, void* a_pData) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUserStats_GetGlobalStatDouble(self, (const char *)a_pchStatName, (double *)a_pData);
}
int32_t osw_ISteamUserStats_GetGlobalStatHistoryInt64(const char* a_pchStatName, void* a_pData, uint32_t a_cubData) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamUserStats_GetGlobalStatHistoryInt64(self, (const char *)a_pchStatName, (int64 *)a_pData, (uint32)a_cubData);
}
int32_t osw_ISteamUserStats_GetGlobalStatHistoryDouble(const char* a_pchStatName, void* a_pData, uint32_t a_cubData) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamUserStats_GetGlobalStatHistoryDouble(self, (const char *)a_pchStatName, (double *)a_pData, (uint32)a_cubData);
}
uint8_t osw_ISteamUserStats_GetAchievementProgressLimitsInt32(const char* a_pchName, void* a_pnMinProgress, void* a_pnMaxProgress) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUserStats_GetAchievementProgressLimitsInt32(self, (const char *)a_pchName, (int32 *)a_pnMinProgress, (int32 *)a_pnMaxProgress);
}
uint8_t osw_ISteamUserStats_GetAchievementProgressLimitsFloat(const char* a_pchName, void* a_pfMinProgress, void* a_pfMaxProgress) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUserStats* self = dedicated ? nullptr : SteamAPI_SteamUserStats_v013();
    if (!self) { fail("ISteamUserStats unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUserStats_GetAchievementProgressLimitsFloat(self, (const char *)a_pchName, (float *)a_pfMinProgress, (float *)a_pfMaxProgress);
}
uint8_t osw_ISteamApps_BIsSubscribed(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamApps* self = dedicated ? nullptr : SteamAPI_SteamApps_v009();
    if (!self) { fail("ISteamApps unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamApps_BIsSubscribed(self);
}
uint8_t osw_ISteamApps_BIsLowViolence(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamApps* self = dedicated ? nullptr : SteamAPI_SteamApps_v009();
    if (!self) { fail("ISteamApps unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamApps_BIsLowViolence(self);
}
uint8_t osw_ISteamApps_BIsCybercafe(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamApps* self = dedicated ? nullptr : SteamAPI_SteamApps_v009();
    if (!self) { fail("ISteamApps unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamApps_BIsCybercafe(self);
}
uint8_t osw_ISteamApps_BIsVACBanned(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamApps* self = dedicated ? nullptr : SteamAPI_SteamApps_v009();
    if (!self) { fail("ISteamApps unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamApps_BIsVACBanned(self);
}
const char* osw_ISteamApps_GetCurrentGameLanguage(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamApps* self = dedicated ? nullptr : SteamAPI_SteamApps_v009();
    if (!self) { fail("ISteamApps unavailable"); return {}; }
    return (const char*)SteamAPI_ISteamApps_GetCurrentGameLanguage(self);
}
const char* osw_ISteamApps_GetAvailableGameLanguages(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamApps* self = dedicated ? nullptr : SteamAPI_SteamApps_v009();
    if (!self) { fail("ISteamApps unavailable"); return {}; }
    return (const char*)SteamAPI_ISteamApps_GetAvailableGameLanguages(self);
}
uint8_t osw_ISteamApps_BIsSubscribedApp(uint32_t a_appID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamApps* self = dedicated ? nullptr : SteamAPI_SteamApps_v009();
    if (!self) { fail("ISteamApps unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamApps_BIsSubscribedApp(self, (AppId_t)a_appID);
}
uint8_t osw_ISteamApps_BIsDlcInstalled(uint32_t a_appID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamApps* self = dedicated ? nullptr : SteamAPI_SteamApps_v009();
    if (!self) { fail("ISteamApps unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamApps_BIsDlcInstalled(self, (AppId_t)a_appID);
}
uint32_t osw_ISteamApps_GetEarliestPurchaseUnixTime(uint32_t a_nAppID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamApps* self = dedicated ? nullptr : SteamAPI_SteamApps_v009();
    if (!self) { fail("ISteamApps unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamApps_GetEarliestPurchaseUnixTime(self, (AppId_t)a_nAppID);
}
uint8_t osw_ISteamApps_BIsSubscribedFromFreeWeekend(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamApps* self = dedicated ? nullptr : SteamAPI_SteamApps_v009();
    if (!self) { fail("ISteamApps unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamApps_BIsSubscribedFromFreeWeekend(self);
}
int32_t osw_ISteamApps_GetDLCCount(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamApps* self = dedicated ? nullptr : SteamAPI_SteamApps_v009();
    if (!self) { fail("ISteamApps unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamApps_GetDLCCount(self);
}
uint8_t osw_ISteamApps_BGetDLCDataByIndex(int32_t a_iDLC, void* a_pAppID, void* a_pbAvailable, void* a_pchName, int32_t a_cchNameBufferSize) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamApps* self = dedicated ? nullptr : SteamAPI_SteamApps_v009();
    if (!self) { fail("ISteamApps unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamApps_BGetDLCDataByIndex(self, (int)a_iDLC, (AppId_t *)a_pAppID, (bool *)a_pbAvailable, (char *)a_pchName, (int)a_cchNameBufferSize);
}
void osw_ISteamApps_InstallDLC(uint32_t a_nAppID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamApps* self = dedicated ? nullptr : SteamAPI_SteamApps_v009();
    if (!self) { fail("ISteamApps unavailable"); return; }
    SteamAPI_ISteamApps_InstallDLC(self, (AppId_t)a_nAppID);
}
void osw_ISteamApps_UninstallDLC(uint32_t a_nAppID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamApps* self = dedicated ? nullptr : SteamAPI_SteamApps_v009();
    if (!self) { fail("ISteamApps unavailable"); return; }
    SteamAPI_ISteamApps_UninstallDLC(self, (AppId_t)a_nAppID);
}
void osw_ISteamApps_RequestAppProofOfPurchaseKey(uint32_t a_nAppID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamApps* self = dedicated ? nullptr : SteamAPI_SteamApps_v009();
    if (!self) { fail("ISteamApps unavailable"); return; }
    SteamAPI_ISteamApps_RequestAppProofOfPurchaseKey(self, (AppId_t)a_nAppID);
}
uint8_t osw_ISteamApps_GetCurrentBetaName(void* a_pchName, int32_t a_cchNameBufferSize) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamApps* self = dedicated ? nullptr : SteamAPI_SteamApps_v009();
    if (!self) { fail("ISteamApps unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamApps_GetCurrentBetaName(self, (char *)a_pchName, (int)a_cchNameBufferSize);
}
uint8_t osw_ISteamApps_MarkContentCorrupt(uint8_t a_bMissingFilesOnly) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamApps* self = dedicated ? nullptr : SteamAPI_SteamApps_v009();
    if (!self) { fail("ISteamApps unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamApps_MarkContentCorrupt(self, (bool)a_bMissingFilesOnly);
}
uint32_t osw_ISteamApps_GetInstalledDepots(uint32_t a_appID, void* a_pvecDepots, uint32_t a_cMaxDepots) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamApps* self = dedicated ? nullptr : SteamAPI_SteamApps_v009();
    if (!self) { fail("ISteamApps unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamApps_GetInstalledDepots(self, (AppId_t)a_appID, (DepotId_t *)a_pvecDepots, (uint32)a_cMaxDepots);
}
uint32_t osw_ISteamApps_GetAppInstallDir(uint32_t a_appID, void* a_pchFolder, uint32_t a_cchFolderBufferSize) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamApps* self = dedicated ? nullptr : SteamAPI_SteamApps_v009();
    if (!self) { fail("ISteamApps unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamApps_GetAppInstallDir(self, (AppId_t)a_appID, (char *)a_pchFolder, (uint32)a_cchFolderBufferSize);
}
uint8_t osw_ISteamApps_BIsAppInstalled(uint32_t a_appID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamApps* self = dedicated ? nullptr : SteamAPI_SteamApps_v009();
    if (!self) { fail("ISteamApps unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamApps_BIsAppInstalled(self, (AppId_t)a_appID);
}
uint64_t osw_ISteamApps_GetAppOwner(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamApps* self = dedicated ? nullptr : SteamAPI_SteamApps_v009();
    if (!self) { fail("ISteamApps unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamApps_GetAppOwner(self);
}
const char* osw_ISteamApps_GetLaunchQueryParam(const char* a_pchKey) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamApps* self = dedicated ? nullptr : SteamAPI_SteamApps_v009();
    if (!self) { fail("ISteamApps unavailable"); return {}; }
    return (const char*)SteamAPI_ISteamApps_GetLaunchQueryParam(self, (const char *)a_pchKey);
}
uint8_t osw_ISteamApps_GetDlcDownloadProgress(uint32_t a_nAppID, void* a_punBytesDownloaded, void* a_punBytesTotal) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamApps* self = dedicated ? nullptr : SteamAPI_SteamApps_v009();
    if (!self) { fail("ISteamApps unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamApps_GetDlcDownloadProgress(self, (AppId_t)a_nAppID, (uint64 *)a_punBytesDownloaded, (uint64 *)a_punBytesTotal);
}
int32_t osw_ISteamApps_GetAppBuildId(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamApps* self = dedicated ? nullptr : SteamAPI_SteamApps_v009();
    if (!self) { fail("ISteamApps unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamApps_GetAppBuildId(self);
}
void osw_ISteamApps_RequestAllProofOfPurchaseKeys(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamApps* self = dedicated ? nullptr : SteamAPI_SteamApps_v009();
    if (!self) { fail("ISteamApps unavailable"); return; }
    SteamAPI_ISteamApps_RequestAllProofOfPurchaseKeys(self);
}
uint64_t osw_ISteamApps_GetFileDetails(const char* a_pszFileName) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamApps* self = dedicated ? nullptr : SteamAPI_SteamApps_v009();
    if (!self) { fail("ISteamApps unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamApps_GetFileDetails(self, (const char *)a_pszFileName);
}
int32_t osw_ISteamApps_GetLaunchCommandLine(void* a_pszCommandLine, int32_t a_cubCommandLine) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamApps* self = dedicated ? nullptr : SteamAPI_SteamApps_v009();
    if (!self) { fail("ISteamApps unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamApps_GetLaunchCommandLine(self, (char *)a_pszCommandLine, (int)a_cubCommandLine);
}
uint8_t osw_ISteamApps_BIsSubscribedFromFamilySharing(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamApps* self = dedicated ? nullptr : SteamAPI_SteamApps_v009();
    if (!self) { fail("ISteamApps unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamApps_BIsSubscribedFromFamilySharing(self);
}
uint8_t osw_ISteamApps_BIsTimedTrial(void* a_punSecondsAllowed, void* a_punSecondsPlayed) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamApps* self = dedicated ? nullptr : SteamAPI_SteamApps_v009();
    if (!self) { fail("ISteamApps unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamApps_BIsTimedTrial(self, (uint32 *)a_punSecondsAllowed, (uint32 *)a_punSecondsPlayed);
}
uint8_t osw_ISteamApps_SetDlcContext(uint32_t a_nAppID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamApps* self = dedicated ? nullptr : SteamAPI_SteamApps_v009();
    if (!self) { fail("ISteamApps unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamApps_SetDlcContext(self, (AppId_t)a_nAppID);
}
int32_t osw_ISteamApps_GetNumBetas(void* a_pnAvailable, void* a_pnPrivate) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamApps* self = dedicated ? nullptr : SteamAPI_SteamApps_v009();
    if (!self) { fail("ISteamApps unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamApps_GetNumBetas(self, (int *)a_pnAvailable, (int *)a_pnPrivate);
}
uint8_t osw_ISteamApps_GetBetaInfo(int32_t a_iBetaIndex, void* a_punFlags, void* a_punBuildID, void* a_pchBetaName, int32_t a_cchBetaName, void* a_pchDescription, int32_t a_cchDescription, void* a_punLastUpdated) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamApps* self = dedicated ? nullptr : SteamAPI_SteamApps_v009();
    if (!self) { fail("ISteamApps unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamApps_GetBetaInfo(self, (int)a_iBetaIndex, (uint32 *)a_punFlags, (uint32 *)a_punBuildID, (char *)a_pchBetaName, (int)a_cchBetaName, (char *)a_pchDescription, (int)a_cchDescription, (uint32 *)a_punLastUpdated);
}
uint8_t osw_ISteamApps_SetActiveBeta(const char* a_pchBetaName) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamApps* self = dedicated ? nullptr : SteamAPI_SteamApps_v009();
    if (!self) { fail("ISteamApps unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamApps_SetActiveBeta(self, (const char *)a_pchBetaName);
}
void osw_ISteamApps_SetGamePerformanceSetting(int32_t a_setting) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamApps* self = dedicated ? nullptr : SteamAPI_SteamApps_v009();
    if (!self) { fail("ISteamApps unavailable"); return; }
    SteamAPI_ISteamApps_SetGamePerformanceSetting(self, (EGamePerformanceSetting)a_setting);
}
void osw_ISteamApps_SetGameRenderResolution(uint32_t a_unWidth, uint32_t a_unHeight) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamApps* self = dedicated ? nullptr : SteamAPI_SteamApps_v009();
    if (!self) { fail("ISteamApps unavailable"); return; }
    SteamAPI_ISteamApps_SetGameRenderResolution(self, (uint32)a_unWidth, (uint32)a_unHeight);
}
uint8_t osw_ISteamNetworking_SendP2PPacket(uint64_t a_steamIDRemote, void* a_pubData, uint32_t a_cubData, int32_t a_eP2PSendType, int32_t a_nChannel) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworking* self = dedicated ? SteamAPI_SteamGameServerNetworking_v006() : SteamAPI_SteamNetworking_v006();
    if (!self) { fail("ISteamNetworking unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworking_SendP2PPacket(self, (uint64_steamid)a_steamIDRemote, (const void *)a_pubData, (uint32)a_cubData, (EP2PSend)a_eP2PSendType, (int)a_nChannel);
}
uint8_t osw_ISteamNetworking_IsP2PPacketAvailable(void* a_pcubMsgSize, int32_t a_nChannel) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworking* self = dedicated ? SteamAPI_SteamGameServerNetworking_v006() : SteamAPI_SteamNetworking_v006();
    if (!self) { fail("ISteamNetworking unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworking_IsP2PPacketAvailable(self, (uint32 *)a_pcubMsgSize, (int)a_nChannel);
}
uint8_t osw_ISteamNetworking_ReadP2PPacket(void* a_pubDest, uint32_t a_cubDest, void* a_pcubMsgSize, void* a_psteamIDRemote, int32_t a_nChannel) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworking* self = dedicated ? SteamAPI_SteamGameServerNetworking_v006() : SteamAPI_SteamNetworking_v006();
    if (!self) { fail("ISteamNetworking unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworking_ReadP2PPacket(self, (void *)a_pubDest, (uint32)a_cubDest, (uint32 *)a_pcubMsgSize, (CSteamID *)a_psteamIDRemote, (int)a_nChannel);
}
uint8_t osw_ISteamNetworking_AcceptP2PSessionWithUser(uint64_t a_steamIDRemote) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworking* self = dedicated ? SteamAPI_SteamGameServerNetworking_v006() : SteamAPI_SteamNetworking_v006();
    if (!self) { fail("ISteamNetworking unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworking_AcceptP2PSessionWithUser(self, (uint64_steamid)a_steamIDRemote);
}
uint8_t osw_ISteamNetworking_CloseP2PSessionWithUser(uint64_t a_steamIDRemote) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworking* self = dedicated ? SteamAPI_SteamGameServerNetworking_v006() : SteamAPI_SteamNetworking_v006();
    if (!self) { fail("ISteamNetworking unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworking_CloseP2PSessionWithUser(self, (uint64_steamid)a_steamIDRemote);
}
uint8_t osw_ISteamNetworking_CloseP2PChannelWithUser(uint64_t a_steamIDRemote, int32_t a_nChannel) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworking* self = dedicated ? SteamAPI_SteamGameServerNetworking_v006() : SteamAPI_SteamNetworking_v006();
    if (!self) { fail("ISteamNetworking unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworking_CloseP2PChannelWithUser(self, (uint64_steamid)a_steamIDRemote, (int)a_nChannel);
}
uint8_t osw_ISteamNetworking_GetP2PSessionState(uint64_t a_steamIDRemote, void* a_pConnectionState) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworking* self = dedicated ? SteamAPI_SteamGameServerNetworking_v006() : SteamAPI_SteamNetworking_v006();
    if (!self) { fail("ISteamNetworking unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworking_GetP2PSessionState(self, (uint64_steamid)a_steamIDRemote, (P2PSessionState_t *)a_pConnectionState);
}
uint8_t osw_ISteamNetworking_AllowP2PPacketRelay(uint8_t a_bAllow) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworking* self = dedicated ? SteamAPI_SteamGameServerNetworking_v006() : SteamAPI_SteamNetworking_v006();
    if (!self) { fail("ISteamNetworking unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworking_AllowP2PPacketRelay(self, (bool)a_bAllow);
}
uint32_t osw_ISteamNetworking_CreateListenSocket(int32_t a_nVirtualP2PPort, void* a_nIP, uint16_t a_nPort, uint8_t a_bAllowUseOfPacketRelay) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworking* self = dedicated ? SteamAPI_SteamGameServerNetworking_v006() : SteamAPI_SteamNetworking_v006();
    if (!self) { fail("ISteamNetworking unavailable"); return {}; }
    if (!a_nIP) { fail("Missing native storage"); return {}; }
    return (uint32_t)SteamAPI_ISteamNetworking_CreateListenSocket(self, (int)a_nVirtualP2PPort, *(SteamIPAddress_t*)a_nIP, (uint16)a_nPort, (bool)a_bAllowUseOfPacketRelay);
}
uint32_t osw_ISteamNetworking_CreateP2PConnectionSocket(uint64_t a_steamIDTarget, int32_t a_nVirtualPort, int32_t a_nTimeoutSec, uint8_t a_bAllowUseOfPacketRelay) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworking* self = dedicated ? SteamAPI_SteamGameServerNetworking_v006() : SteamAPI_SteamNetworking_v006();
    if (!self) { fail("ISteamNetworking unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamNetworking_CreateP2PConnectionSocket(self, (uint64_steamid)a_steamIDTarget, (int)a_nVirtualPort, (int)a_nTimeoutSec, (bool)a_bAllowUseOfPacketRelay);
}
uint32_t osw_ISteamNetworking_CreateConnectionSocket(void* a_nIP, uint16_t a_nPort, int32_t a_nTimeoutSec) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworking* self = dedicated ? SteamAPI_SteamGameServerNetworking_v006() : SteamAPI_SteamNetworking_v006();
    if (!self) { fail("ISteamNetworking unavailable"); return {}; }
    if (!a_nIP) { fail("Missing native storage"); return {}; }
    return (uint32_t)SteamAPI_ISteamNetworking_CreateConnectionSocket(self, *(SteamIPAddress_t*)a_nIP, (uint16)a_nPort, (int)a_nTimeoutSec);
}
uint8_t osw_ISteamNetworking_DestroySocket(uint32_t a_hSocket, uint8_t a_bNotifyRemoteEnd) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworking* self = dedicated ? SteamAPI_SteamGameServerNetworking_v006() : SteamAPI_SteamNetworking_v006();
    if (!self) { fail("ISteamNetworking unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworking_DestroySocket(self, (SNetSocket_t)a_hSocket, (bool)a_bNotifyRemoteEnd);
}
uint8_t osw_ISteamNetworking_DestroyListenSocket(uint32_t a_hSocket, uint8_t a_bNotifyRemoteEnd) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworking* self = dedicated ? SteamAPI_SteamGameServerNetworking_v006() : SteamAPI_SteamNetworking_v006();
    if (!self) { fail("ISteamNetworking unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworking_DestroyListenSocket(self, (SNetListenSocket_t)a_hSocket, (bool)a_bNotifyRemoteEnd);
}
uint8_t osw_ISteamNetworking_SendDataOnSocket(uint32_t a_hSocket, void* a_pubData, uint32_t a_cubData, uint8_t a_bReliable) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworking* self = dedicated ? SteamAPI_SteamGameServerNetworking_v006() : SteamAPI_SteamNetworking_v006();
    if (!self) { fail("ISteamNetworking unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworking_SendDataOnSocket(self, (SNetSocket_t)a_hSocket, (void *)a_pubData, (uint32)a_cubData, (bool)a_bReliable);
}
uint8_t osw_ISteamNetworking_IsDataAvailableOnSocket(uint32_t a_hSocket, void* a_pcubMsgSize) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworking* self = dedicated ? SteamAPI_SteamGameServerNetworking_v006() : SteamAPI_SteamNetworking_v006();
    if (!self) { fail("ISteamNetworking unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworking_IsDataAvailableOnSocket(self, (SNetSocket_t)a_hSocket, (uint32 *)a_pcubMsgSize);
}
uint8_t osw_ISteamNetworking_RetrieveDataFromSocket(uint32_t a_hSocket, void* a_pubDest, uint32_t a_cubDest, void* a_pcubMsgSize) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworking* self = dedicated ? SteamAPI_SteamGameServerNetworking_v006() : SteamAPI_SteamNetworking_v006();
    if (!self) { fail("ISteamNetworking unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworking_RetrieveDataFromSocket(self, (SNetSocket_t)a_hSocket, (void *)a_pubDest, (uint32)a_cubDest, (uint32 *)a_pcubMsgSize);
}
uint8_t osw_ISteamNetworking_IsDataAvailable(uint32_t a_hListenSocket, void* a_pcubMsgSize, void* a_phSocket) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworking* self = dedicated ? SteamAPI_SteamGameServerNetworking_v006() : SteamAPI_SteamNetworking_v006();
    if (!self) { fail("ISteamNetworking unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworking_IsDataAvailable(self, (SNetListenSocket_t)a_hListenSocket, (uint32 *)a_pcubMsgSize, (SNetSocket_t *)a_phSocket);
}
uint8_t osw_ISteamNetworking_RetrieveData(uint32_t a_hListenSocket, void* a_pubDest, uint32_t a_cubDest, void* a_pcubMsgSize, void* a_phSocket) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworking* self = dedicated ? SteamAPI_SteamGameServerNetworking_v006() : SteamAPI_SteamNetworking_v006();
    if (!self) { fail("ISteamNetworking unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworking_RetrieveData(self, (SNetListenSocket_t)a_hListenSocket, (void *)a_pubDest, (uint32)a_cubDest, (uint32 *)a_pcubMsgSize, (SNetSocket_t *)a_phSocket);
}
uint8_t osw_ISteamNetworking_GetSocketInfo(uint32_t a_hSocket, void* a_pSteamIDRemote, void* a_peSocketStatus, void* a_punIPRemote, void* a_punPortRemote) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworking* self = dedicated ? SteamAPI_SteamGameServerNetworking_v006() : SteamAPI_SteamNetworking_v006();
    if (!self) { fail("ISteamNetworking unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworking_GetSocketInfo(self, (SNetSocket_t)a_hSocket, (CSteamID *)a_pSteamIDRemote, (int *)a_peSocketStatus, (SteamIPAddress_t *)a_punIPRemote, (uint16 *)a_punPortRemote);
}
uint8_t osw_ISteamNetworking_GetListenSocketInfo(uint32_t a_hListenSocket, void* a_pnIP, void* a_pnPort) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworking* self = dedicated ? SteamAPI_SteamGameServerNetworking_v006() : SteamAPI_SteamNetworking_v006();
    if (!self) { fail("ISteamNetworking unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworking_GetListenSocketInfo(self, (SNetListenSocket_t)a_hListenSocket, (SteamIPAddress_t *)a_pnIP, (uint16 *)a_pnPort);
}
int32_t osw_ISteamNetworking_GetSocketConnectionType(uint32_t a_hSocket) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworking* self = dedicated ? SteamAPI_SteamGameServerNetworking_v006() : SteamAPI_SteamNetworking_v006();
    if (!self) { fail("ISteamNetworking unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamNetworking_GetSocketConnectionType(self, (SNetSocket_t)a_hSocket);
}
int32_t osw_ISteamNetworking_GetMaxPacketSize(uint32_t a_hSocket) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworking* self = dedicated ? SteamAPI_SteamGameServerNetworking_v006() : SteamAPI_SteamNetworking_v006();
    if (!self) { fail("ISteamNetworking unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamNetworking_GetMaxPacketSize(self, (SNetSocket_t)a_hSocket);
}
uint32_t osw_ISteamScreenshots_WriteScreenshot(void* a_pubRGB, uint32_t a_cubRGB, int32_t a_nWidth, int32_t a_nHeight) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamScreenshots* self = dedicated ? nullptr : SteamAPI_SteamScreenshots_v003();
    if (!self) { fail("ISteamScreenshots unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamScreenshots_WriteScreenshot(self, (void *)a_pubRGB, (uint32)a_cubRGB, (int)a_nWidth, (int)a_nHeight);
}
uint32_t osw_ISteamScreenshots_AddScreenshotToLibrary(const char* a_pchFilename, const char* a_pchThumbnailFilename, int32_t a_nWidth, int32_t a_nHeight) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamScreenshots* self = dedicated ? nullptr : SteamAPI_SteamScreenshots_v003();
    if (!self) { fail("ISteamScreenshots unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamScreenshots_AddScreenshotToLibrary(self, (const char *)a_pchFilename, (const char *)a_pchThumbnailFilename, (int)a_nWidth, (int)a_nHeight);
}
void osw_ISteamScreenshots_TriggerScreenshot(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamScreenshots* self = dedicated ? nullptr : SteamAPI_SteamScreenshots_v003();
    if (!self) { fail("ISteamScreenshots unavailable"); return; }
    SteamAPI_ISteamScreenshots_TriggerScreenshot(self);
}
void osw_ISteamScreenshots_HookScreenshots(uint8_t a_bHook) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamScreenshots* self = dedicated ? nullptr : SteamAPI_SteamScreenshots_v003();
    if (!self) { fail("ISteamScreenshots unavailable"); return; }
    SteamAPI_ISteamScreenshots_HookScreenshots(self, (bool)a_bHook);
}
uint8_t osw_ISteamScreenshots_SetLocation(uint32_t a_hScreenshot, const char* a_pchLocation) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamScreenshots* self = dedicated ? nullptr : SteamAPI_SteamScreenshots_v003();
    if (!self) { fail("ISteamScreenshots unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamScreenshots_SetLocation(self, (ScreenshotHandle)a_hScreenshot, (const char *)a_pchLocation);
}
uint8_t osw_ISteamScreenshots_TagUser(uint32_t a_hScreenshot, uint64_t a_steamID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamScreenshots* self = dedicated ? nullptr : SteamAPI_SteamScreenshots_v003();
    if (!self) { fail("ISteamScreenshots unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamScreenshots_TagUser(self, (ScreenshotHandle)a_hScreenshot, (uint64_steamid)a_steamID);
}
uint8_t osw_ISteamScreenshots_TagPublishedFile(uint32_t a_hScreenshot, uint64_t a_unPublishedFileID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamScreenshots* self = dedicated ? nullptr : SteamAPI_SteamScreenshots_v003();
    if (!self) { fail("ISteamScreenshots unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamScreenshots_TagPublishedFile(self, (ScreenshotHandle)a_hScreenshot, (PublishedFileId_t)a_unPublishedFileID);
}
uint8_t osw_ISteamScreenshots_IsScreenshotsHooked(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamScreenshots* self = dedicated ? nullptr : SteamAPI_SteamScreenshots_v003();
    if (!self) { fail("ISteamScreenshots unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamScreenshots_IsScreenshotsHooked(self);
}
uint32_t osw_ISteamScreenshots_AddVRScreenshotToLibrary(int32_t a_eType, const char* a_pchFilename, const char* a_pchVRFilename) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamScreenshots* self = dedicated ? nullptr : SteamAPI_SteamScreenshots_v003();
    if (!self) { fail("ISteamScreenshots unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamScreenshots_AddVRScreenshotToLibrary(self, (EVRScreenshotType)a_eType, (const char *)a_pchFilename, (const char *)a_pchVRFilename);
}
uint8_t osw_ISteamMusic_BIsEnabled(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMusic* self = dedicated ? nullptr : SteamAPI_SteamMusic_v001();
    if (!self) { fail("ISteamMusic unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamMusic_BIsEnabled(self);
}
uint8_t osw_ISteamMusic_BIsPlaying(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMusic* self = dedicated ? nullptr : SteamAPI_SteamMusic_v001();
    if (!self) { fail("ISteamMusic unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamMusic_BIsPlaying(self);
}
int32_t osw_ISteamMusic_GetPlaybackStatus(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMusic* self = dedicated ? nullptr : SteamAPI_SteamMusic_v001();
    if (!self) { fail("ISteamMusic unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamMusic_GetPlaybackStatus(self);
}
void osw_ISteamMusic_Play(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamMusic* self = dedicated ? nullptr : SteamAPI_SteamMusic_v001();
    if (!self) { fail("ISteamMusic unavailable"); return; }
    SteamAPI_ISteamMusic_Play(self);
}
void osw_ISteamMusic_Pause(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamMusic* self = dedicated ? nullptr : SteamAPI_SteamMusic_v001();
    if (!self) { fail("ISteamMusic unavailable"); return; }
    SteamAPI_ISteamMusic_Pause(self);
}
void osw_ISteamMusic_PlayPrevious(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamMusic* self = dedicated ? nullptr : SteamAPI_SteamMusic_v001();
    if (!self) { fail("ISteamMusic unavailable"); return; }
    SteamAPI_ISteamMusic_PlayPrevious(self);
}
void osw_ISteamMusic_PlayNext(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamMusic* self = dedicated ? nullptr : SteamAPI_SteamMusic_v001();
    if (!self) { fail("ISteamMusic unavailable"); return; }
    SteamAPI_ISteamMusic_PlayNext(self);
}
void osw_ISteamMusic_SetVolume(float a_flVolume) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamMusic* self = dedicated ? nullptr : SteamAPI_SteamMusic_v001();
    if (!self) { fail("ISteamMusic unavailable"); return; }
    SteamAPI_ISteamMusic_SetVolume(self, (float)a_flVolume);
}
float osw_ISteamMusic_GetVolume(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamMusic* self = dedicated ? nullptr : SteamAPI_SteamMusic_v001();
    if (!self) { fail("ISteamMusic unavailable"); return {}; }
    return (float)SteamAPI_ISteamMusic_GetVolume(self);
}
uint32_t osw_ISteamHTTP_CreateHTTPRequest(int32_t a_eHTTPRequestMethod, const char* a_pchAbsoluteURL) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamHTTP* self = dedicated ? SteamAPI_SteamGameServerHTTP_v003() : SteamAPI_SteamHTTP_v003();
    if (!self) { fail("ISteamHTTP unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamHTTP_CreateHTTPRequest(self, (EHTTPMethod)a_eHTTPRequestMethod, (const char *)a_pchAbsoluteURL);
}
uint8_t osw_ISteamHTTP_SetHTTPRequestContextValue(uint32_t a_hRequest, uint64_t a_ulContextValue) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamHTTP* self = dedicated ? SteamAPI_SteamGameServerHTTP_v003() : SteamAPI_SteamHTTP_v003();
    if (!self) { fail("ISteamHTTP unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamHTTP_SetHTTPRequestContextValue(self, (HTTPRequestHandle)a_hRequest, (uint64)a_ulContextValue);
}
uint8_t osw_ISteamHTTP_SetHTTPRequestNetworkActivityTimeout(uint32_t a_hRequest, uint32_t a_unTimeoutSeconds) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamHTTP* self = dedicated ? SteamAPI_SteamGameServerHTTP_v003() : SteamAPI_SteamHTTP_v003();
    if (!self) { fail("ISteamHTTP unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamHTTP_SetHTTPRequestNetworkActivityTimeout(self, (HTTPRequestHandle)a_hRequest, (uint32)a_unTimeoutSeconds);
}
uint8_t osw_ISteamHTTP_SetHTTPRequestHeaderValue(uint32_t a_hRequest, const char* a_pchHeaderName, const char* a_pchHeaderValue) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamHTTP* self = dedicated ? SteamAPI_SteamGameServerHTTP_v003() : SteamAPI_SteamHTTP_v003();
    if (!self) { fail("ISteamHTTP unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamHTTP_SetHTTPRequestHeaderValue(self, (HTTPRequestHandle)a_hRequest, (const char *)a_pchHeaderName, (const char *)a_pchHeaderValue);
}
uint8_t osw_ISteamHTTP_SetHTTPRequestGetOrPostParameter(uint32_t a_hRequest, const char* a_pchParamName, const char* a_pchParamValue) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamHTTP* self = dedicated ? SteamAPI_SteamGameServerHTTP_v003() : SteamAPI_SteamHTTP_v003();
    if (!self) { fail("ISteamHTTP unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamHTTP_SetHTTPRequestGetOrPostParameter(self, (HTTPRequestHandle)a_hRequest, (const char *)a_pchParamName, (const char *)a_pchParamValue);
}
uint8_t osw_ISteamHTTP_SendHTTPRequest(uint32_t a_hRequest, void* a_pCallHandle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamHTTP* self = dedicated ? SteamAPI_SteamGameServerHTTP_v003() : SteamAPI_SteamHTTP_v003();
    if (!self) { fail("ISteamHTTP unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamHTTP_SendHTTPRequest(self, (HTTPRequestHandle)a_hRequest, (SteamAPICall_t *)a_pCallHandle);
}
uint8_t osw_ISteamHTTP_SendHTTPRequestAndStreamResponse(uint32_t a_hRequest, void* a_pCallHandle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamHTTP* self = dedicated ? SteamAPI_SteamGameServerHTTP_v003() : SteamAPI_SteamHTTP_v003();
    if (!self) { fail("ISteamHTTP unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamHTTP_SendHTTPRequestAndStreamResponse(self, (HTTPRequestHandle)a_hRequest, (SteamAPICall_t *)a_pCallHandle);
}
uint8_t osw_ISteamHTTP_DeferHTTPRequest(uint32_t a_hRequest) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamHTTP* self = dedicated ? SteamAPI_SteamGameServerHTTP_v003() : SteamAPI_SteamHTTP_v003();
    if (!self) { fail("ISteamHTTP unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamHTTP_DeferHTTPRequest(self, (HTTPRequestHandle)a_hRequest);
}
uint8_t osw_ISteamHTTP_PrioritizeHTTPRequest(uint32_t a_hRequest) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamHTTP* self = dedicated ? SteamAPI_SteamGameServerHTTP_v003() : SteamAPI_SteamHTTP_v003();
    if (!self) { fail("ISteamHTTP unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamHTTP_PrioritizeHTTPRequest(self, (HTTPRequestHandle)a_hRequest);
}
uint8_t osw_ISteamHTTP_GetHTTPResponseHeaderSize(uint32_t a_hRequest, const char* a_pchHeaderName, void* a_unResponseHeaderSize) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamHTTP* self = dedicated ? SteamAPI_SteamGameServerHTTP_v003() : SteamAPI_SteamHTTP_v003();
    if (!self) { fail("ISteamHTTP unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamHTTP_GetHTTPResponseHeaderSize(self, (HTTPRequestHandle)a_hRequest, (const char *)a_pchHeaderName, (uint32 *)a_unResponseHeaderSize);
}
uint8_t osw_ISteamHTTP_GetHTTPResponseHeaderValue(uint32_t a_hRequest, const char* a_pchHeaderName, void* a_pHeaderValueBuffer, uint32_t a_unBufferSize) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamHTTP* self = dedicated ? SteamAPI_SteamGameServerHTTP_v003() : SteamAPI_SteamHTTP_v003();
    if (!self) { fail("ISteamHTTP unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamHTTP_GetHTTPResponseHeaderValue(self, (HTTPRequestHandle)a_hRequest, (const char *)a_pchHeaderName, (uint8 *)a_pHeaderValueBuffer, (uint32)a_unBufferSize);
}
uint8_t osw_ISteamHTTP_GetHTTPResponseBodySize(uint32_t a_hRequest, void* a_unBodySize) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamHTTP* self = dedicated ? SteamAPI_SteamGameServerHTTP_v003() : SteamAPI_SteamHTTP_v003();
    if (!self) { fail("ISteamHTTP unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamHTTP_GetHTTPResponseBodySize(self, (HTTPRequestHandle)a_hRequest, (uint32 *)a_unBodySize);
}
uint8_t osw_ISteamHTTP_GetHTTPResponseBodyData(uint32_t a_hRequest, void* a_pBodyDataBuffer, uint32_t a_unBufferSize) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamHTTP* self = dedicated ? SteamAPI_SteamGameServerHTTP_v003() : SteamAPI_SteamHTTP_v003();
    if (!self) { fail("ISteamHTTP unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamHTTP_GetHTTPResponseBodyData(self, (HTTPRequestHandle)a_hRequest, (uint8 *)a_pBodyDataBuffer, (uint32)a_unBufferSize);
}
uint8_t osw_ISteamHTTP_GetHTTPStreamingResponseBodyData(uint32_t a_hRequest, uint32_t a_cOffset, void* a_pBodyDataBuffer, uint32_t a_unBufferSize) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamHTTP* self = dedicated ? SteamAPI_SteamGameServerHTTP_v003() : SteamAPI_SteamHTTP_v003();
    if (!self) { fail("ISteamHTTP unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamHTTP_GetHTTPStreamingResponseBodyData(self, (HTTPRequestHandle)a_hRequest, (uint32)a_cOffset, (uint8 *)a_pBodyDataBuffer, (uint32)a_unBufferSize);
}
uint8_t osw_ISteamHTTP_ReleaseHTTPRequest(uint32_t a_hRequest) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamHTTP* self = dedicated ? SteamAPI_SteamGameServerHTTP_v003() : SteamAPI_SteamHTTP_v003();
    if (!self) { fail("ISteamHTTP unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamHTTP_ReleaseHTTPRequest(self, (HTTPRequestHandle)a_hRequest);
}
uint8_t osw_ISteamHTTP_GetHTTPDownloadProgressPct(uint32_t a_hRequest, void* a_pflPercentOut) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamHTTP* self = dedicated ? SteamAPI_SteamGameServerHTTP_v003() : SteamAPI_SteamHTTP_v003();
    if (!self) { fail("ISteamHTTP unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamHTTP_GetHTTPDownloadProgressPct(self, (HTTPRequestHandle)a_hRequest, (float *)a_pflPercentOut);
}
uint8_t osw_ISteamHTTP_SetHTTPRequestRawPostBody(uint32_t a_hRequest, const char* a_pchContentType, void* a_pubBody, uint32_t a_unBodyLen) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamHTTP* self = dedicated ? SteamAPI_SteamGameServerHTTP_v003() : SteamAPI_SteamHTTP_v003();
    if (!self) { fail("ISteamHTTP unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamHTTP_SetHTTPRequestRawPostBody(self, (HTTPRequestHandle)a_hRequest, (const char *)a_pchContentType, (uint8 *)a_pubBody, (uint32)a_unBodyLen);
}
uint32_t osw_ISteamHTTP_CreateCookieContainer(uint8_t a_bAllowResponsesToModify) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamHTTP* self = dedicated ? SteamAPI_SteamGameServerHTTP_v003() : SteamAPI_SteamHTTP_v003();
    if (!self) { fail("ISteamHTTP unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamHTTP_CreateCookieContainer(self, (bool)a_bAllowResponsesToModify);
}
uint8_t osw_ISteamHTTP_ReleaseCookieContainer(uint32_t a_hCookieContainer) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamHTTP* self = dedicated ? SteamAPI_SteamGameServerHTTP_v003() : SteamAPI_SteamHTTP_v003();
    if (!self) { fail("ISteamHTTP unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamHTTP_ReleaseCookieContainer(self, (HTTPCookieContainerHandle)a_hCookieContainer);
}
uint8_t osw_ISteamHTTP_SetCookie(uint32_t a_hCookieContainer, const char* a_pchHost, const char* a_pchUrl, const char* a_pchCookie) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamHTTP* self = dedicated ? SteamAPI_SteamGameServerHTTP_v003() : SteamAPI_SteamHTTP_v003();
    if (!self) { fail("ISteamHTTP unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamHTTP_SetCookie(self, (HTTPCookieContainerHandle)a_hCookieContainer, (const char *)a_pchHost, (const char *)a_pchUrl, (const char *)a_pchCookie);
}
uint8_t osw_ISteamHTTP_SetHTTPRequestCookieContainer(uint32_t a_hRequest, uint32_t a_hCookieContainer) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamHTTP* self = dedicated ? SteamAPI_SteamGameServerHTTP_v003() : SteamAPI_SteamHTTP_v003();
    if (!self) { fail("ISteamHTTP unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamHTTP_SetHTTPRequestCookieContainer(self, (HTTPRequestHandle)a_hRequest, (HTTPCookieContainerHandle)a_hCookieContainer);
}
uint8_t osw_ISteamHTTP_SetHTTPRequestUserAgentInfo(uint32_t a_hRequest, const char* a_pchUserAgentInfo) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamHTTP* self = dedicated ? SteamAPI_SteamGameServerHTTP_v003() : SteamAPI_SteamHTTP_v003();
    if (!self) { fail("ISteamHTTP unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamHTTP_SetHTTPRequestUserAgentInfo(self, (HTTPRequestHandle)a_hRequest, (const char *)a_pchUserAgentInfo);
}
uint8_t osw_ISteamHTTP_SetHTTPRequestRequiresVerifiedCertificate(uint32_t a_hRequest, uint8_t a_bRequireVerifiedCertificate) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamHTTP* self = dedicated ? SteamAPI_SteamGameServerHTTP_v003() : SteamAPI_SteamHTTP_v003();
    if (!self) { fail("ISteamHTTP unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamHTTP_SetHTTPRequestRequiresVerifiedCertificate(self, (HTTPRequestHandle)a_hRequest, (bool)a_bRequireVerifiedCertificate);
}
uint8_t osw_ISteamHTTP_SetHTTPRequestAbsoluteTimeoutMS(uint32_t a_hRequest, uint32_t a_unMilliseconds) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamHTTP* self = dedicated ? SteamAPI_SteamGameServerHTTP_v003() : SteamAPI_SteamHTTP_v003();
    if (!self) { fail("ISteamHTTP unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamHTTP_SetHTTPRequestAbsoluteTimeoutMS(self, (HTTPRequestHandle)a_hRequest, (uint32)a_unMilliseconds);
}
uint8_t osw_ISteamHTTP_GetHTTPRequestWasTimedOut(uint32_t a_hRequest, void* a_pbWasTimedOut) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamHTTP* self = dedicated ? SteamAPI_SteamGameServerHTTP_v003() : SteamAPI_SteamHTTP_v003();
    if (!self) { fail("ISteamHTTP unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamHTTP_GetHTTPRequestWasTimedOut(self, (HTTPRequestHandle)a_hRequest, (bool *)a_pbWasTimedOut);
}
uint8_t osw_ISteamInput_Init(uint8_t a_bExplicitlyCallRunFrame) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamInput_Init(self, (bool)a_bExplicitlyCallRunFrame);
}
uint8_t osw_ISteamInput_Shutdown(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamInput_Shutdown(self);
}
uint8_t osw_ISteamInput_SetInputActionManifestFilePath(const char* a_pchInputActionManifestAbsolutePath) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamInput_SetInputActionManifestFilePath(self, (const char *)a_pchInputActionManifestAbsolutePath);
}
void osw_ISteamInput_RunFrame(uint8_t a_bReservedValue) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return; }
    SteamAPI_ISteamInput_RunFrame(self, (bool)a_bReservedValue);
}
uint8_t osw_ISteamInput_BWaitForData(uint8_t a_bWaitForever, uint32_t a_unTimeout) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamInput_BWaitForData(self, (bool)a_bWaitForever, (uint32)a_unTimeout);
}
uint8_t osw_ISteamInput_BNewDataAvailable(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamInput_BNewDataAvailable(self);
}
int32_t osw_ISteamInput_GetConnectedControllers(void* a_handlesOut) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamInput_GetConnectedControllers(self, (InputHandle_t *)a_handlesOut);
}
void osw_ISteamInput_EnableDeviceCallbacks(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return; }
    SteamAPI_ISteamInput_EnableDeviceCallbacks(self);
}
void osw_ISteamInput_EnableActionEventCallbacks(void* a_pCallback) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return; }
    SteamAPI_ISteamInput_EnableActionEventCallbacks(self, (SteamInputActionEventCallbackPointer)a_pCallback);
}
uint64_t osw_ISteamInput_GetActionSetHandle(const char* a_pszActionSetName) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamInput_GetActionSetHandle(self, (const char *)a_pszActionSetName);
}
void osw_ISteamInput_ActivateActionSet(uint64_t a_inputHandle, uint64_t a_actionSetHandle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return; }
    SteamAPI_ISteamInput_ActivateActionSet(self, (InputHandle_t)a_inputHandle, (InputActionSetHandle_t)a_actionSetHandle);
}
uint64_t osw_ISteamInput_GetCurrentActionSet(uint64_t a_inputHandle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamInput_GetCurrentActionSet(self, (InputHandle_t)a_inputHandle);
}
void osw_ISteamInput_ActivateActionSetLayer(uint64_t a_inputHandle, uint64_t a_actionSetLayerHandle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return; }
    SteamAPI_ISteamInput_ActivateActionSetLayer(self, (InputHandle_t)a_inputHandle, (InputActionSetHandle_t)a_actionSetLayerHandle);
}
void osw_ISteamInput_DeactivateActionSetLayer(uint64_t a_inputHandle, uint64_t a_actionSetLayerHandle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return; }
    SteamAPI_ISteamInput_DeactivateActionSetLayer(self, (InputHandle_t)a_inputHandle, (InputActionSetHandle_t)a_actionSetLayerHandle);
}
void osw_ISteamInput_DeactivateAllActionSetLayers(uint64_t a_inputHandle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return; }
    SteamAPI_ISteamInput_DeactivateAllActionSetLayers(self, (InputHandle_t)a_inputHandle);
}
int32_t osw_ISteamInput_GetActiveActionSetLayers(uint64_t a_inputHandle, void* a_handlesOut) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamInput_GetActiveActionSetLayers(self, (InputHandle_t)a_inputHandle, (InputActionSetHandle_t *)a_handlesOut);
}
uint64_t osw_ISteamInput_GetDigitalActionHandle(const char* a_pszActionName) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamInput_GetDigitalActionHandle(self, (const char *)a_pszActionName);
}
void osw_ISteamInput_GetDigitalActionData(uint64_t a_inputHandle, uint64_t a_digitalActionHandle, void* a_outValue) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return; }
    if (!a_outValue) { fail("Missing native storage"); return; }
    auto value = SteamAPI_ISteamInput_GetDigitalActionData(self, (InputHandle_t)a_inputHandle, (InputDigitalActionHandle_t)a_digitalActionHandle);
    memcpy(a_outValue, &value, sizeof(value));
}
int32_t osw_ISteamInput_GetDigitalActionOrigins(uint64_t a_inputHandle, uint64_t a_actionSetHandle, uint64_t a_digitalActionHandle, void* a_originsOut) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamInput_GetDigitalActionOrigins(self, (InputHandle_t)a_inputHandle, (InputActionSetHandle_t)a_actionSetHandle, (InputDigitalActionHandle_t)a_digitalActionHandle, (EInputActionOrigin *)a_originsOut);
}
const char* osw_ISteamInput_GetStringForDigitalActionName(uint64_t a_eActionHandle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return {}; }
    return (const char*)SteamAPI_ISteamInput_GetStringForDigitalActionName(self, (InputDigitalActionHandle_t)a_eActionHandle);
}
uint64_t osw_ISteamInput_GetAnalogActionHandle(const char* a_pszActionName) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamInput_GetAnalogActionHandle(self, (const char *)a_pszActionName);
}
void osw_ISteamInput_GetAnalogActionData(uint64_t a_inputHandle, uint64_t a_analogActionHandle, void* a_outValue) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return; }
    if (!a_outValue) { fail("Missing native storage"); return; }
    auto value = SteamAPI_ISteamInput_GetAnalogActionData(self, (InputHandle_t)a_inputHandle, (InputAnalogActionHandle_t)a_analogActionHandle);
    memcpy(a_outValue, &value, sizeof(value));
}
int32_t osw_ISteamInput_GetAnalogActionOrigins(uint64_t a_inputHandle, uint64_t a_actionSetHandle, uint64_t a_analogActionHandle, void* a_originsOut) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamInput_GetAnalogActionOrigins(self, (InputHandle_t)a_inputHandle, (InputActionSetHandle_t)a_actionSetHandle, (InputAnalogActionHandle_t)a_analogActionHandle, (EInputActionOrigin *)a_originsOut);
}
const char* osw_ISteamInput_GetGlyphPNGForActionOrigin(int32_t a_eOrigin, int32_t a_eSize, uint32_t a_unFlags) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return {}; }
    return (const char*)SteamAPI_ISteamInput_GetGlyphPNGForActionOrigin(self, (EInputActionOrigin)a_eOrigin, (ESteamInputGlyphSize)a_eSize, (uint32)a_unFlags);
}
const char* osw_ISteamInput_GetGlyphSVGForActionOrigin(int32_t a_eOrigin, uint32_t a_unFlags) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return {}; }
    return (const char*)SteamAPI_ISteamInput_GetGlyphSVGForActionOrigin(self, (EInputActionOrigin)a_eOrigin, (uint32)a_unFlags);
}
const char* osw_ISteamInput_GetGlyphForActionOrigin_Legacy(int32_t a_eOrigin) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return {}; }
    return (const char*)SteamAPI_ISteamInput_GetGlyphForActionOrigin_Legacy(self, (EInputActionOrigin)a_eOrigin);
}
const char* osw_ISteamInput_GetStringForActionOrigin(int32_t a_eOrigin) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return {}; }
    return (const char*)SteamAPI_ISteamInput_GetStringForActionOrigin(self, (EInputActionOrigin)a_eOrigin);
}
const char* osw_ISteamInput_GetStringForAnalogActionName(uint64_t a_eActionHandle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return {}; }
    return (const char*)SteamAPI_ISteamInput_GetStringForAnalogActionName(self, (InputAnalogActionHandle_t)a_eActionHandle);
}
void osw_ISteamInput_StopAnalogActionMomentum(uint64_t a_inputHandle, uint64_t a_eAction) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return; }
    SteamAPI_ISteamInput_StopAnalogActionMomentum(self, (InputHandle_t)a_inputHandle, (InputAnalogActionHandle_t)a_eAction);
}
void osw_ISteamInput_GetMotionData(uint64_t a_inputHandle, void* a_outValue) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return; }
    if (!a_outValue) { fail("Missing native storage"); return; }
    auto value = SteamAPI_ISteamInput_GetMotionData(self, (InputHandle_t)a_inputHandle);
    memcpy(a_outValue, &value, sizeof(value));
}
void osw_ISteamInput_TriggerVibration(uint64_t a_inputHandle, uint16_t a_usLeftSpeed, uint16_t a_usRightSpeed) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return; }
    SteamAPI_ISteamInput_TriggerVibration(self, (InputHandle_t)a_inputHandle, (unsigned short)a_usLeftSpeed, (unsigned short)a_usRightSpeed);
}
void osw_ISteamInput_TriggerVibrationExtended(uint64_t a_inputHandle, uint16_t a_usLeftSpeed, uint16_t a_usRightSpeed, uint16_t a_usLeftTriggerSpeed, uint16_t a_usRightTriggerSpeed) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return; }
    SteamAPI_ISteamInput_TriggerVibrationExtended(self, (InputHandle_t)a_inputHandle, (unsigned short)a_usLeftSpeed, (unsigned short)a_usRightSpeed, (unsigned short)a_usLeftTriggerSpeed, (unsigned short)a_usRightTriggerSpeed);
}
void osw_ISteamInput_TriggerSimpleHapticEvent(uint64_t a_inputHandle, int32_t a_eHapticLocation, uint8_t a_nIntensity, int8_t a_nGainDB, uint8_t a_nOtherIntensity, int8_t a_nOtherGainDB) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return; }
    SteamAPI_ISteamInput_TriggerSimpleHapticEvent(self, (InputHandle_t)a_inputHandle, (EControllerHapticLocation)a_eHapticLocation, (uint8)a_nIntensity, (char)a_nGainDB, (uint8)a_nOtherIntensity, (char)a_nOtherGainDB);
}
void osw_ISteamInput_SetLEDColor(uint64_t a_inputHandle, uint8_t a_nColorR, uint8_t a_nColorG, uint8_t a_nColorB, uint32_t a_nFlags) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return; }
    SteamAPI_ISteamInput_SetLEDColor(self, (InputHandle_t)a_inputHandle, (uint8)a_nColorR, (uint8)a_nColorG, (uint8)a_nColorB, (unsigned int)a_nFlags);
}
void osw_ISteamInput_Legacy_TriggerHapticPulse(uint64_t a_inputHandle, int32_t a_eTargetPad, uint16_t a_usDurationMicroSec) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return; }
    SteamAPI_ISteamInput_Legacy_TriggerHapticPulse(self, (InputHandle_t)a_inputHandle, (ESteamControllerPad)a_eTargetPad, (unsigned short)a_usDurationMicroSec);
}
void osw_ISteamInput_Legacy_TriggerRepeatedHapticPulse(uint64_t a_inputHandle, int32_t a_eTargetPad, uint16_t a_usDurationMicroSec, uint16_t a_usOffMicroSec, uint16_t a_unRepeat, uint32_t a_nFlags) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return; }
    SteamAPI_ISteamInput_Legacy_TriggerRepeatedHapticPulse(self, (InputHandle_t)a_inputHandle, (ESteamControllerPad)a_eTargetPad, (unsigned short)a_usDurationMicroSec, (unsigned short)a_usOffMicroSec, (unsigned short)a_unRepeat, (unsigned int)a_nFlags);
}
uint8_t osw_ISteamInput_ShowBindingPanel(uint64_t a_inputHandle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamInput_ShowBindingPanel(self, (InputHandle_t)a_inputHandle);
}
int32_t osw_ISteamInput_GetInputTypeForHandle(uint64_t a_inputHandle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamInput_GetInputTypeForHandle(self, (InputHandle_t)a_inputHandle);
}
uint64_t osw_ISteamInput_GetControllerForGamepadIndex(int32_t a_nIndex) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamInput_GetControllerForGamepadIndex(self, (int)a_nIndex);
}
int32_t osw_ISteamInput_GetGamepadIndexForController(uint64_t a_ulinputHandle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamInput_GetGamepadIndexForController(self, (InputHandle_t)a_ulinputHandle);
}
const char* osw_ISteamInput_GetStringForXboxOrigin(int32_t a_eOrigin) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return {}; }
    return (const char*)SteamAPI_ISteamInput_GetStringForXboxOrigin(self, (EXboxOrigin)a_eOrigin);
}
const char* osw_ISteamInput_GetGlyphForXboxOrigin(int32_t a_eOrigin) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return {}; }
    return (const char*)SteamAPI_ISteamInput_GetGlyphForXboxOrigin(self, (EXboxOrigin)a_eOrigin);
}
int32_t osw_ISteamInput_GetActionOriginFromXboxOrigin(uint64_t a_inputHandle, int32_t a_eOrigin) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamInput_GetActionOriginFromXboxOrigin(self, (InputHandle_t)a_inputHandle, (EXboxOrigin)a_eOrigin);
}
int32_t osw_ISteamInput_TranslateActionOrigin(int32_t a_eDestinationInputType, int32_t a_eSourceOrigin) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamInput_TranslateActionOrigin(self, (ESteamInputType)a_eDestinationInputType, (EInputActionOrigin)a_eSourceOrigin);
}
uint8_t osw_ISteamInput_GetDeviceBindingRevision(uint64_t a_inputHandle, void* a_pMajor, void* a_pMinor) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamInput_GetDeviceBindingRevision(self, (InputHandle_t)a_inputHandle, (int *)a_pMajor, (int *)a_pMinor);
}
uint32_t osw_ISteamInput_GetRemotePlaySessionID(uint64_t a_inputHandle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamInput_GetRemotePlaySessionID(self, (InputHandle_t)a_inputHandle);
}
uint16_t osw_ISteamInput_GetSessionInputConfigurationSettings(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return {}; }
    return (uint16_t)SteamAPI_ISteamInput_GetSessionInputConfigurationSettings(self);
}
void osw_ISteamInput_SetDualSenseTriggerEffect(uint64_t a_inputHandle, void* a_pParam) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamInput* self = dedicated ? nullptr : SteamAPI_SteamInput_v007();
    if (!self) { fail("ISteamInput unavailable"); return; }
    SteamAPI_ISteamInput_SetDualSenseTriggerEffect(self, (InputHandle_t)a_inputHandle, (const ScePadTriggerEffectParam *)a_pParam);
}
uint8_t osw_ISteamController_Init(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamController* self = dedicated ? nullptr : SteamAPI_SteamController_v008();
    if (!self) { fail("ISteamController unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamController_Init(self);
}
uint8_t osw_ISteamController_Shutdown(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamController* self = dedicated ? nullptr : SteamAPI_SteamController_v008();
    if (!self) { fail("ISteamController unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamController_Shutdown(self);
}
void osw_ISteamController_RunFrame(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamController* self = dedicated ? nullptr : SteamAPI_SteamController_v008();
    if (!self) { fail("ISteamController unavailable"); return; }
    SteamAPI_ISteamController_RunFrame(self);
}
int32_t osw_ISteamController_GetConnectedControllers(void* a_handlesOut) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamController* self = dedicated ? nullptr : SteamAPI_SteamController_v008();
    if (!self) { fail("ISteamController unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamController_GetConnectedControllers(self, (ControllerHandle_t *)a_handlesOut);
}
uint64_t osw_ISteamController_GetActionSetHandle(const char* a_pszActionSetName) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamController* self = dedicated ? nullptr : SteamAPI_SteamController_v008();
    if (!self) { fail("ISteamController unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamController_GetActionSetHandle(self, (const char *)a_pszActionSetName);
}
void osw_ISteamController_ActivateActionSet(uint64_t a_controllerHandle, uint64_t a_actionSetHandle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamController* self = dedicated ? nullptr : SteamAPI_SteamController_v008();
    if (!self) { fail("ISteamController unavailable"); return; }
    SteamAPI_ISteamController_ActivateActionSet(self, (ControllerHandle_t)a_controllerHandle, (ControllerActionSetHandle_t)a_actionSetHandle);
}
uint64_t osw_ISteamController_GetCurrentActionSet(uint64_t a_controllerHandle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamController* self = dedicated ? nullptr : SteamAPI_SteamController_v008();
    if (!self) { fail("ISteamController unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamController_GetCurrentActionSet(self, (ControllerHandle_t)a_controllerHandle);
}
void osw_ISteamController_ActivateActionSetLayer(uint64_t a_controllerHandle, uint64_t a_actionSetLayerHandle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamController* self = dedicated ? nullptr : SteamAPI_SteamController_v008();
    if (!self) { fail("ISteamController unavailable"); return; }
    SteamAPI_ISteamController_ActivateActionSetLayer(self, (ControllerHandle_t)a_controllerHandle, (ControllerActionSetHandle_t)a_actionSetLayerHandle);
}
void osw_ISteamController_DeactivateActionSetLayer(uint64_t a_controllerHandle, uint64_t a_actionSetLayerHandle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamController* self = dedicated ? nullptr : SteamAPI_SteamController_v008();
    if (!self) { fail("ISteamController unavailable"); return; }
    SteamAPI_ISteamController_DeactivateActionSetLayer(self, (ControllerHandle_t)a_controllerHandle, (ControllerActionSetHandle_t)a_actionSetLayerHandle);
}
void osw_ISteamController_DeactivateAllActionSetLayers(uint64_t a_controllerHandle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamController* self = dedicated ? nullptr : SteamAPI_SteamController_v008();
    if (!self) { fail("ISteamController unavailable"); return; }
    SteamAPI_ISteamController_DeactivateAllActionSetLayers(self, (ControllerHandle_t)a_controllerHandle);
}
int32_t osw_ISteamController_GetActiveActionSetLayers(uint64_t a_controllerHandle, void* a_handlesOut) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamController* self = dedicated ? nullptr : SteamAPI_SteamController_v008();
    if (!self) { fail("ISteamController unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamController_GetActiveActionSetLayers(self, (ControllerHandle_t)a_controllerHandle, (ControllerActionSetHandle_t *)a_handlesOut);
}
uint64_t osw_ISteamController_GetDigitalActionHandle(const char* a_pszActionName) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamController* self = dedicated ? nullptr : SteamAPI_SteamController_v008();
    if (!self) { fail("ISteamController unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamController_GetDigitalActionHandle(self, (const char *)a_pszActionName);
}
void osw_ISteamController_GetDigitalActionData(uint64_t a_controllerHandle, uint64_t a_digitalActionHandle, void* a_outValue) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamController* self = dedicated ? nullptr : SteamAPI_SteamController_v008();
    if (!self) { fail("ISteamController unavailable"); return; }
    if (!a_outValue) { fail("Missing native storage"); return; }
    auto value = SteamAPI_ISteamController_GetDigitalActionData(self, (ControllerHandle_t)a_controllerHandle, (ControllerDigitalActionHandle_t)a_digitalActionHandle);
    memcpy(a_outValue, &value, sizeof(value));
}
int32_t osw_ISteamController_GetDigitalActionOrigins(uint64_t a_controllerHandle, uint64_t a_actionSetHandle, uint64_t a_digitalActionHandle, void* a_originsOut) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamController* self = dedicated ? nullptr : SteamAPI_SteamController_v008();
    if (!self) { fail("ISteamController unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamController_GetDigitalActionOrigins(self, (ControllerHandle_t)a_controllerHandle, (ControllerActionSetHandle_t)a_actionSetHandle, (ControllerDigitalActionHandle_t)a_digitalActionHandle, (EControllerActionOrigin *)a_originsOut);
}
uint64_t osw_ISteamController_GetAnalogActionHandle(const char* a_pszActionName) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamController* self = dedicated ? nullptr : SteamAPI_SteamController_v008();
    if (!self) { fail("ISteamController unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamController_GetAnalogActionHandle(self, (const char *)a_pszActionName);
}
void osw_ISteamController_GetAnalogActionData(uint64_t a_controllerHandle, uint64_t a_analogActionHandle, void* a_outValue) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamController* self = dedicated ? nullptr : SteamAPI_SteamController_v008();
    if (!self) { fail("ISteamController unavailable"); return; }
    if (!a_outValue) { fail("Missing native storage"); return; }
    auto value = SteamAPI_ISteamController_GetAnalogActionData(self, (ControllerHandle_t)a_controllerHandle, (ControllerAnalogActionHandle_t)a_analogActionHandle);
    memcpy(a_outValue, &value, sizeof(value));
}
int32_t osw_ISteamController_GetAnalogActionOrigins(uint64_t a_controllerHandle, uint64_t a_actionSetHandle, uint64_t a_analogActionHandle, void* a_originsOut) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamController* self = dedicated ? nullptr : SteamAPI_SteamController_v008();
    if (!self) { fail("ISteamController unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamController_GetAnalogActionOrigins(self, (ControllerHandle_t)a_controllerHandle, (ControllerActionSetHandle_t)a_actionSetHandle, (ControllerAnalogActionHandle_t)a_analogActionHandle, (EControllerActionOrigin *)a_originsOut);
}
const char* osw_ISteamController_GetGlyphForActionOrigin(int32_t a_eOrigin) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamController* self = dedicated ? nullptr : SteamAPI_SteamController_v008();
    if (!self) { fail("ISteamController unavailable"); return {}; }
    return (const char*)SteamAPI_ISteamController_GetGlyphForActionOrigin(self, (EControllerActionOrigin)a_eOrigin);
}
const char* osw_ISteamController_GetStringForActionOrigin(int32_t a_eOrigin) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamController* self = dedicated ? nullptr : SteamAPI_SteamController_v008();
    if (!self) { fail("ISteamController unavailable"); return {}; }
    return (const char*)SteamAPI_ISteamController_GetStringForActionOrigin(self, (EControllerActionOrigin)a_eOrigin);
}
void osw_ISteamController_StopAnalogActionMomentum(uint64_t a_controllerHandle, uint64_t a_eAction) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamController* self = dedicated ? nullptr : SteamAPI_SteamController_v008();
    if (!self) { fail("ISteamController unavailable"); return; }
    SteamAPI_ISteamController_StopAnalogActionMomentum(self, (ControllerHandle_t)a_controllerHandle, (ControllerAnalogActionHandle_t)a_eAction);
}
void osw_ISteamController_GetMotionData(uint64_t a_controllerHandle, void* a_outValue) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamController* self = dedicated ? nullptr : SteamAPI_SteamController_v008();
    if (!self) { fail("ISteamController unavailable"); return; }
    if (!a_outValue) { fail("Missing native storage"); return; }
    auto value = SteamAPI_ISteamController_GetMotionData(self, (ControllerHandle_t)a_controllerHandle);
    memcpy(a_outValue, &value, sizeof(value));
}
void osw_ISteamController_TriggerHapticPulse(uint64_t a_controllerHandle, int32_t a_eTargetPad, uint16_t a_usDurationMicroSec) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamController* self = dedicated ? nullptr : SteamAPI_SteamController_v008();
    if (!self) { fail("ISteamController unavailable"); return; }
    SteamAPI_ISteamController_TriggerHapticPulse(self, (ControllerHandle_t)a_controllerHandle, (ESteamControllerPad)a_eTargetPad, (unsigned short)a_usDurationMicroSec);
}
void osw_ISteamController_TriggerRepeatedHapticPulse(uint64_t a_controllerHandle, int32_t a_eTargetPad, uint16_t a_usDurationMicroSec, uint16_t a_usOffMicroSec, uint16_t a_unRepeat, uint32_t a_nFlags) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamController* self = dedicated ? nullptr : SteamAPI_SteamController_v008();
    if (!self) { fail("ISteamController unavailable"); return; }
    SteamAPI_ISteamController_TriggerRepeatedHapticPulse(self, (ControllerHandle_t)a_controllerHandle, (ESteamControllerPad)a_eTargetPad, (unsigned short)a_usDurationMicroSec, (unsigned short)a_usOffMicroSec, (unsigned short)a_unRepeat, (unsigned int)a_nFlags);
}
void osw_ISteamController_TriggerVibration(uint64_t a_controllerHandle, uint16_t a_usLeftSpeed, uint16_t a_usRightSpeed) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamController* self = dedicated ? nullptr : SteamAPI_SteamController_v008();
    if (!self) { fail("ISteamController unavailable"); return; }
    SteamAPI_ISteamController_TriggerVibration(self, (ControllerHandle_t)a_controllerHandle, (unsigned short)a_usLeftSpeed, (unsigned short)a_usRightSpeed);
}
void osw_ISteamController_SetLEDColor(uint64_t a_controllerHandle, uint8_t a_nColorR, uint8_t a_nColorG, uint8_t a_nColorB, uint32_t a_nFlags) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamController* self = dedicated ? nullptr : SteamAPI_SteamController_v008();
    if (!self) { fail("ISteamController unavailable"); return; }
    SteamAPI_ISteamController_SetLEDColor(self, (ControllerHandle_t)a_controllerHandle, (uint8)a_nColorR, (uint8)a_nColorG, (uint8)a_nColorB, (unsigned int)a_nFlags);
}
uint8_t osw_ISteamController_ShowBindingPanel(uint64_t a_controllerHandle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamController* self = dedicated ? nullptr : SteamAPI_SteamController_v008();
    if (!self) { fail("ISteamController unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamController_ShowBindingPanel(self, (ControllerHandle_t)a_controllerHandle);
}
int32_t osw_ISteamController_GetInputTypeForHandle(uint64_t a_controllerHandle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamController* self = dedicated ? nullptr : SteamAPI_SteamController_v008();
    if (!self) { fail("ISteamController unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamController_GetInputTypeForHandle(self, (ControllerHandle_t)a_controllerHandle);
}
uint64_t osw_ISteamController_GetControllerForGamepadIndex(int32_t a_nIndex) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamController* self = dedicated ? nullptr : SteamAPI_SteamController_v008();
    if (!self) { fail("ISteamController unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamController_GetControllerForGamepadIndex(self, (int)a_nIndex);
}
int32_t osw_ISteamController_GetGamepadIndexForController(uint64_t a_ulControllerHandle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamController* self = dedicated ? nullptr : SteamAPI_SteamController_v008();
    if (!self) { fail("ISteamController unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamController_GetGamepadIndexForController(self, (ControllerHandle_t)a_ulControllerHandle);
}
const char* osw_ISteamController_GetStringForXboxOrigin(int32_t a_eOrigin) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamController* self = dedicated ? nullptr : SteamAPI_SteamController_v008();
    if (!self) { fail("ISteamController unavailable"); return {}; }
    return (const char*)SteamAPI_ISteamController_GetStringForXboxOrigin(self, (EXboxOrigin)a_eOrigin);
}
const char* osw_ISteamController_GetGlyphForXboxOrigin(int32_t a_eOrigin) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamController* self = dedicated ? nullptr : SteamAPI_SteamController_v008();
    if (!self) { fail("ISteamController unavailable"); return {}; }
    return (const char*)SteamAPI_ISteamController_GetGlyphForXboxOrigin(self, (EXboxOrigin)a_eOrigin);
}
int32_t osw_ISteamController_GetActionOriginFromXboxOrigin(uint64_t a_controllerHandle, int32_t a_eOrigin) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamController* self = dedicated ? nullptr : SteamAPI_SteamController_v008();
    if (!self) { fail("ISteamController unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamController_GetActionOriginFromXboxOrigin(self, (ControllerHandle_t)a_controllerHandle, (EXboxOrigin)a_eOrigin);
}
int32_t osw_ISteamController_TranslateActionOrigin(int32_t a_eDestinationInputType, int32_t a_eSourceOrigin) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamController* self = dedicated ? nullptr : SteamAPI_SteamController_v008();
    if (!self) { fail("ISteamController unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamController_TranslateActionOrigin(self, (ESteamInputType)a_eDestinationInputType, (EControllerActionOrigin)a_eSourceOrigin);
}
uint8_t osw_ISteamController_GetControllerBindingRevision(uint64_t a_controllerHandle, void* a_pMajor, void* a_pMinor) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamController* self = dedicated ? nullptr : SteamAPI_SteamController_v008();
    if (!self) { fail("ISteamController unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamController_GetControllerBindingRevision(self, (ControllerHandle_t)a_controllerHandle, (int *)a_pMajor, (int *)a_pMinor);
}
uint64_t osw_ISteamUGC_CreateQueryUserUGCRequest(uint32_t a_unAccountID, int32_t a_eListType, int32_t a_eMatchingUGCType, int32_t a_eSortOrder, uint32_t a_nCreatorAppID, uint32_t a_nConsumerAppID, uint32_t a_unPage) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUGC_CreateQueryUserUGCRequest(self, (AccountID_t)a_unAccountID, (EUserUGCList)a_eListType, (EUGCMatchingUGCType)a_eMatchingUGCType, (EUserUGCListSortOrder)a_eSortOrder, (AppId_t)a_nCreatorAppID, (AppId_t)a_nConsumerAppID, (uint32)a_unPage);
}
uint64_t osw_ISteamUGC_CreateQueryAllUGCRequestPage(int32_t a_eQueryType, int32_t a_eMatchingeMatchingUGCTypeFileType, uint32_t a_nCreatorAppID, uint32_t a_nConsumerAppID, uint32_t a_unPage) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUGC_CreateQueryAllUGCRequestPage(self, (EUGCQuery)a_eQueryType, (EUGCMatchingUGCType)a_eMatchingeMatchingUGCTypeFileType, (AppId_t)a_nCreatorAppID, (AppId_t)a_nConsumerAppID, (uint32)a_unPage);
}
uint64_t osw_ISteamUGC_CreateQueryAllUGCRequestCursor(int32_t a_eQueryType, int32_t a_eMatchingeMatchingUGCTypeFileType, uint32_t a_nCreatorAppID, uint32_t a_nConsumerAppID, const char* a_pchCursor) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUGC_CreateQueryAllUGCRequestCursor(self, (EUGCQuery)a_eQueryType, (EUGCMatchingUGCType)a_eMatchingeMatchingUGCTypeFileType, (AppId_t)a_nCreatorAppID, (AppId_t)a_nConsumerAppID, (const char *)a_pchCursor);
}
uint64_t osw_ISteamUGC_CreateQueryUGCDetailsRequest(void* a_pvecPublishedFileID, uint32_t a_unNumPublishedFileIDs) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUGC_CreateQueryUGCDetailsRequest(self, (PublishedFileId_t *)a_pvecPublishedFileID, (uint32)a_unNumPublishedFileIDs);
}
uint64_t osw_ISteamUGC_SendQueryUGCRequest(uint64_t a_handle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUGC_SendQueryUGCRequest(self, (UGCQueryHandle_t)a_handle);
}
uint8_t osw_ISteamUGC_GetQueryUGCResult(uint64_t a_handle, uint32_t a_index, void* a_pDetails) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_GetQueryUGCResult(self, (UGCQueryHandle_t)a_handle, (uint32)a_index, (SteamUGCDetails_t *)a_pDetails);
}
uint32_t osw_ISteamUGC_GetQueryUGCNumTags(uint64_t a_handle, uint32_t a_index) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamUGC_GetQueryUGCNumTags(self, (UGCQueryHandle_t)a_handle, (uint32)a_index);
}
uint8_t osw_ISteamUGC_GetQueryUGCTag(uint64_t a_handle, uint32_t a_index, uint32_t a_indexTag, void* a_pchValue, uint32_t a_cchValueSize) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_GetQueryUGCTag(self, (UGCQueryHandle_t)a_handle, (uint32)a_index, (uint32)a_indexTag, (char *)a_pchValue, (uint32)a_cchValueSize);
}
uint8_t osw_ISteamUGC_GetQueryUGCTagDisplayName(uint64_t a_handle, uint32_t a_index, uint32_t a_indexTag, void* a_pchValue, uint32_t a_cchValueSize) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_GetQueryUGCTagDisplayName(self, (UGCQueryHandle_t)a_handle, (uint32)a_index, (uint32)a_indexTag, (char *)a_pchValue, (uint32)a_cchValueSize);
}
uint8_t osw_ISteamUGC_GetQueryUGCPreviewURL(uint64_t a_handle, uint32_t a_index, void* a_pchURL, uint32_t a_cchURLSize) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_GetQueryUGCPreviewURL(self, (UGCQueryHandle_t)a_handle, (uint32)a_index, (char *)a_pchURL, (uint32)a_cchURLSize);
}
uint8_t osw_ISteamUGC_GetQueryUGCMetadata(uint64_t a_handle, uint32_t a_index, void* a_pchMetadata, uint32_t a_cchMetadatasize) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_GetQueryUGCMetadata(self, (UGCQueryHandle_t)a_handle, (uint32)a_index, (char *)a_pchMetadata, (uint32)a_cchMetadatasize);
}
uint8_t osw_ISteamUGC_GetQueryUGCChildren(uint64_t a_handle, uint32_t a_index, void* a_pvecPublishedFileID, uint32_t a_cMaxEntries) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_GetQueryUGCChildren(self, (UGCQueryHandle_t)a_handle, (uint32)a_index, (PublishedFileId_t *)a_pvecPublishedFileID, (uint32)a_cMaxEntries);
}
uint8_t osw_ISteamUGC_GetQueryUGCStatistic(uint64_t a_handle, uint32_t a_index, int32_t a_eStatType, void* a_pStatValue) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_GetQueryUGCStatistic(self, (UGCQueryHandle_t)a_handle, (uint32)a_index, (EItemStatistic)a_eStatType, (uint64 *)a_pStatValue);
}
uint32_t osw_ISteamUGC_GetQueryUGCNumAdditionalPreviews(uint64_t a_handle, uint32_t a_index) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamUGC_GetQueryUGCNumAdditionalPreviews(self, (UGCQueryHandle_t)a_handle, (uint32)a_index);
}
uint8_t osw_ISteamUGC_GetQueryUGCAdditionalPreview(uint64_t a_handle, uint32_t a_index, uint32_t a_previewIndex, void* a_pchURLOrVideoID, uint32_t a_cchURLSize, void* a_pchOriginalFileName, uint32_t a_cchOriginalFileNameSize, void* a_pPreviewType) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_GetQueryUGCAdditionalPreview(self, (UGCQueryHandle_t)a_handle, (uint32)a_index, (uint32)a_previewIndex, (char *)a_pchURLOrVideoID, (uint32)a_cchURLSize, (char *)a_pchOriginalFileName, (uint32)a_cchOriginalFileNameSize, (EItemPreviewType *)a_pPreviewType);
}
uint32_t osw_ISteamUGC_GetQueryUGCNumKeyValueTags(uint64_t a_handle, uint32_t a_index) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamUGC_GetQueryUGCNumKeyValueTags(self, (UGCQueryHandle_t)a_handle, (uint32)a_index);
}
uint8_t osw_ISteamUGC_GetQueryUGCKeyValueTag(uint64_t a_handle, uint32_t a_index, uint32_t a_keyValueTagIndex, void* a_pchKey, uint32_t a_cchKeySize, void* a_pchValue, uint32_t a_cchValueSize) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_GetQueryUGCKeyValueTag(self, (UGCQueryHandle_t)a_handle, (uint32)a_index, (uint32)a_keyValueTagIndex, (char *)a_pchKey, (uint32)a_cchKeySize, (char *)a_pchValue, (uint32)a_cchValueSize);
}
uint8_t osw_ISteamUGC_GetQueryFirstUGCKeyValueTag(uint64_t a_handle, uint32_t a_index, const char* a_pchKey, void* a_pchValue, uint32_t a_cchValueSize) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_GetQueryFirstUGCKeyValueTag(self, (UGCQueryHandle_t)a_handle, (uint32)a_index, (const char *)a_pchKey, (char *)a_pchValue, (uint32)a_cchValueSize);
}
uint32_t osw_ISteamUGC_GetNumSupportedGameVersions(uint64_t a_handle, uint32_t a_index) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamUGC_GetNumSupportedGameVersions(self, (UGCQueryHandle_t)a_handle, (uint32)a_index);
}
uint8_t osw_ISteamUGC_GetSupportedGameVersionData(uint64_t a_handle, uint32_t a_index, uint32_t a_versionIndex, void* a_pchGameBranchMin, void* a_pchGameBranchMax, uint32_t a_cchGameBranchSize) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_GetSupportedGameVersionData(self, (UGCQueryHandle_t)a_handle, (uint32)a_index, (uint32)a_versionIndex, (char *)a_pchGameBranchMin, (char *)a_pchGameBranchMax, (uint32)a_cchGameBranchSize);
}
uint32_t osw_ISteamUGC_GetQueryUGCContentDescriptors(uint64_t a_handle, uint32_t a_index, void* a_pvecDescriptors, uint32_t a_cMaxEntries) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamUGC_GetQueryUGCContentDescriptors(self, (UGCQueryHandle_t)a_handle, (uint32)a_index, (EUGCContentDescriptorID *)a_pvecDescriptors, (uint32)a_cMaxEntries);
}
uint8_t osw_ISteamUGC_ReleaseQueryUGCRequest(uint64_t a_handle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_ReleaseQueryUGCRequest(self, (UGCQueryHandle_t)a_handle);
}
uint8_t osw_ISteamUGC_AddRequiredTag(uint64_t a_handle, const char* a_pTagName) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_AddRequiredTag(self, (UGCQueryHandle_t)a_handle, (const char *)a_pTagName);
}
uint8_t osw_ISteamUGC_AddRequiredTagGroup(uint64_t a_handle, void* a_pTagGroups) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_AddRequiredTagGroup(self, (UGCQueryHandle_t)a_handle, (const SteamParamStringArray_t *)a_pTagGroups);
}
uint8_t osw_ISteamUGC_AddExcludedTag(uint64_t a_handle, const char* a_pTagName) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_AddExcludedTag(self, (UGCQueryHandle_t)a_handle, (const char *)a_pTagName);
}
uint8_t osw_ISteamUGC_SetReturnOnlyIDs(uint64_t a_handle, uint8_t a_bReturnOnlyIDs) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_SetReturnOnlyIDs(self, (UGCQueryHandle_t)a_handle, (bool)a_bReturnOnlyIDs);
}
uint8_t osw_ISteamUGC_SetReturnKeyValueTags(uint64_t a_handle, uint8_t a_bReturnKeyValueTags) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_SetReturnKeyValueTags(self, (UGCQueryHandle_t)a_handle, (bool)a_bReturnKeyValueTags);
}
uint8_t osw_ISteamUGC_SetReturnLongDescription(uint64_t a_handle, uint8_t a_bReturnLongDescription) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_SetReturnLongDescription(self, (UGCQueryHandle_t)a_handle, (bool)a_bReturnLongDescription);
}
uint8_t osw_ISteamUGC_SetReturnMetadata(uint64_t a_handle, uint8_t a_bReturnMetadata) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_SetReturnMetadata(self, (UGCQueryHandle_t)a_handle, (bool)a_bReturnMetadata);
}
uint8_t osw_ISteamUGC_SetReturnChildren(uint64_t a_handle, uint8_t a_bReturnChildren) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_SetReturnChildren(self, (UGCQueryHandle_t)a_handle, (bool)a_bReturnChildren);
}
uint8_t osw_ISteamUGC_SetReturnAdditionalPreviews(uint64_t a_handle, uint8_t a_bReturnAdditionalPreviews) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_SetReturnAdditionalPreviews(self, (UGCQueryHandle_t)a_handle, (bool)a_bReturnAdditionalPreviews);
}
uint8_t osw_ISteamUGC_SetReturnTotalOnly(uint64_t a_handle, uint8_t a_bReturnTotalOnly) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_SetReturnTotalOnly(self, (UGCQueryHandle_t)a_handle, (bool)a_bReturnTotalOnly);
}
uint8_t osw_ISteamUGC_SetReturnPlaytimeStats(uint64_t a_handle, uint32_t a_unDays) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_SetReturnPlaytimeStats(self, (UGCQueryHandle_t)a_handle, (uint32)a_unDays);
}
uint8_t osw_ISteamUGC_SetLanguage(uint64_t a_handle, const char* a_pchLanguage) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_SetLanguage(self, (UGCQueryHandle_t)a_handle, (const char *)a_pchLanguage);
}
uint8_t osw_ISteamUGC_SetAllowCachedResponse(uint64_t a_handle, uint32_t a_unMaxAgeSeconds) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_SetAllowCachedResponse(self, (UGCQueryHandle_t)a_handle, (uint32)a_unMaxAgeSeconds);
}
uint8_t osw_ISteamUGC_SetAdminQuery(uint64_t a_handle, uint8_t a_bAdminQuery) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_SetAdminQuery(self, (UGCUpdateHandle_t)a_handle, (bool)a_bAdminQuery);
}
uint8_t osw_ISteamUGC_SetCloudFileNameFilter(uint64_t a_handle, const char* a_pMatchCloudFileName) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_SetCloudFileNameFilter(self, (UGCQueryHandle_t)a_handle, (const char *)a_pMatchCloudFileName);
}
uint8_t osw_ISteamUGC_SetMatchAnyTag(uint64_t a_handle, uint8_t a_bMatchAnyTag) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_SetMatchAnyTag(self, (UGCQueryHandle_t)a_handle, (bool)a_bMatchAnyTag);
}
uint8_t osw_ISteamUGC_SetSearchText(uint64_t a_handle, const char* a_pSearchText) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_SetSearchText(self, (UGCQueryHandle_t)a_handle, (const char *)a_pSearchText);
}
uint8_t osw_ISteamUGC_SetRankedByTrendDays(uint64_t a_handle, uint32_t a_unDays) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_SetRankedByTrendDays(self, (UGCQueryHandle_t)a_handle, (uint32)a_unDays);
}
uint8_t osw_ISteamUGC_SetTimeCreatedDateRange(uint64_t a_handle, uint32_t a_rtStart, uint32_t a_rtEnd) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_SetTimeCreatedDateRange(self, (UGCQueryHandle_t)a_handle, (RTime32)a_rtStart, (RTime32)a_rtEnd);
}
uint8_t osw_ISteamUGC_SetTimeUpdatedDateRange(uint64_t a_handle, uint32_t a_rtStart, uint32_t a_rtEnd) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_SetTimeUpdatedDateRange(self, (UGCQueryHandle_t)a_handle, (RTime32)a_rtStart, (RTime32)a_rtEnd);
}
uint8_t osw_ISteamUGC_AddRequiredKeyValueTag(uint64_t a_handle, const char* a_pKey, const char* a_pValue) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_AddRequiredKeyValueTag(self, (UGCQueryHandle_t)a_handle, (const char *)a_pKey, (const char *)a_pValue);
}
uint64_t osw_ISteamUGC_RequestUGCDetails(uint64_t a_nPublishedFileID, uint32_t a_unMaxAgeSeconds) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUGC_RequestUGCDetails(self, (PublishedFileId_t)a_nPublishedFileID, (uint32)a_unMaxAgeSeconds);
}
uint64_t osw_ISteamUGC_CreateItem(uint32_t a_nConsumerAppId, int32_t a_eFileType) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUGC_CreateItem(self, (AppId_t)a_nConsumerAppId, (EWorkshopFileType)a_eFileType);
}
uint64_t osw_ISteamUGC_StartItemUpdate(uint32_t a_nConsumerAppId, uint64_t a_nPublishedFileID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUGC_StartItemUpdate(self, (AppId_t)a_nConsumerAppId, (PublishedFileId_t)a_nPublishedFileID);
}
uint8_t osw_ISteamUGC_SetItemTitle(uint64_t a_handle, const char* a_pchTitle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_SetItemTitle(self, (UGCUpdateHandle_t)a_handle, (const char *)a_pchTitle);
}
uint8_t osw_ISteamUGC_SetItemDescription(uint64_t a_handle, const char* a_pchDescription) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_SetItemDescription(self, (UGCUpdateHandle_t)a_handle, (const char *)a_pchDescription);
}
uint8_t osw_ISteamUGC_SetItemUpdateLanguage(uint64_t a_handle, const char* a_pchLanguage) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_SetItemUpdateLanguage(self, (UGCUpdateHandle_t)a_handle, (const char *)a_pchLanguage);
}
uint8_t osw_ISteamUGC_SetItemMetadata(uint64_t a_handle, const char* a_pchMetaData) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_SetItemMetadata(self, (UGCUpdateHandle_t)a_handle, (const char *)a_pchMetaData);
}
uint8_t osw_ISteamUGC_SetItemVisibility(uint64_t a_handle, int32_t a_eVisibility) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_SetItemVisibility(self, (UGCUpdateHandle_t)a_handle, (ERemoteStoragePublishedFileVisibility)a_eVisibility);
}
uint8_t osw_ISteamUGC_SetItemTags(uint64_t a_updateHandle, void* a_pTags, uint8_t a_bAllowAdminTags) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_SetItemTags(self, (UGCUpdateHandle_t)a_updateHandle, (const SteamParamStringArray_t *)a_pTags, (bool)a_bAllowAdminTags);
}
uint8_t osw_ISteamUGC_SetItemContent(uint64_t a_handle, const char* a_pszContentFolder) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_SetItemContent(self, (UGCUpdateHandle_t)a_handle, (const char *)a_pszContentFolder);
}
uint8_t osw_ISteamUGC_SetItemPreview(uint64_t a_handle, const char* a_pszPreviewFile) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_SetItemPreview(self, (UGCUpdateHandle_t)a_handle, (const char *)a_pszPreviewFile);
}
uint8_t osw_ISteamUGC_SetAllowLegacyUpload(uint64_t a_handle, uint8_t a_bAllowLegacyUpload) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_SetAllowLegacyUpload(self, (UGCUpdateHandle_t)a_handle, (bool)a_bAllowLegacyUpload);
}
uint8_t osw_ISteamUGC_RemoveAllItemKeyValueTags(uint64_t a_handle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_RemoveAllItemKeyValueTags(self, (UGCUpdateHandle_t)a_handle);
}
uint8_t osw_ISteamUGC_RemoveItemKeyValueTags(uint64_t a_handle, const char* a_pchKey) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_RemoveItemKeyValueTags(self, (UGCUpdateHandle_t)a_handle, (const char *)a_pchKey);
}
uint8_t osw_ISteamUGC_AddItemKeyValueTag(uint64_t a_handle, const char* a_pchKey, const char* a_pchValue) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_AddItemKeyValueTag(self, (UGCUpdateHandle_t)a_handle, (const char *)a_pchKey, (const char *)a_pchValue);
}
uint8_t osw_ISteamUGC_AddItemPreviewFile(uint64_t a_handle, const char* a_pszPreviewFile, int32_t a_type) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_AddItemPreviewFile(self, (UGCUpdateHandle_t)a_handle, (const char *)a_pszPreviewFile, (EItemPreviewType)a_type);
}
uint8_t osw_ISteamUGC_AddItemPreviewVideo(uint64_t a_handle, const char* a_pszVideoID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_AddItemPreviewVideo(self, (UGCUpdateHandle_t)a_handle, (const char *)a_pszVideoID);
}
uint8_t osw_ISteamUGC_UpdateItemPreviewFile(uint64_t a_handle, uint32_t a_index, const char* a_pszPreviewFile) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_UpdateItemPreviewFile(self, (UGCUpdateHandle_t)a_handle, (uint32)a_index, (const char *)a_pszPreviewFile);
}
uint8_t osw_ISteamUGC_UpdateItemPreviewVideo(uint64_t a_handle, uint32_t a_index, const char* a_pszVideoID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_UpdateItemPreviewVideo(self, (UGCUpdateHandle_t)a_handle, (uint32)a_index, (const char *)a_pszVideoID);
}
uint8_t osw_ISteamUGC_RemoveItemPreview(uint64_t a_handle, uint32_t a_index) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_RemoveItemPreview(self, (UGCUpdateHandle_t)a_handle, (uint32)a_index);
}
uint8_t osw_ISteamUGC_AddContentDescriptor(uint64_t a_handle, int32_t a_descid) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_AddContentDescriptor(self, (UGCUpdateHandle_t)a_handle, (EUGCContentDescriptorID)a_descid);
}
uint8_t osw_ISteamUGC_RemoveContentDescriptor(uint64_t a_handle, int32_t a_descid) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_RemoveContentDescriptor(self, (UGCUpdateHandle_t)a_handle, (EUGCContentDescriptorID)a_descid);
}
uint8_t osw_ISteamUGC_SetRequiredGameVersions(uint64_t a_handle, const char* a_pszGameBranchMin, const char* a_pszGameBranchMax) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_SetRequiredGameVersions(self, (UGCUpdateHandle_t)a_handle, (const char *)a_pszGameBranchMin, (const char *)a_pszGameBranchMax);
}
uint64_t osw_ISteamUGC_SubmitItemUpdate(uint64_t a_handle, const char* a_pchChangeNote) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUGC_SubmitItemUpdate(self, (UGCUpdateHandle_t)a_handle, (const char *)a_pchChangeNote);
}
int32_t osw_ISteamUGC_GetItemUpdateProgress(uint64_t a_handle, void* a_punBytesProcessed, void* a_punBytesTotal) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamUGC_GetItemUpdateProgress(self, (UGCUpdateHandle_t)a_handle, (uint64 *)a_punBytesProcessed, (uint64 *)a_punBytesTotal);
}
uint64_t osw_ISteamUGC_SetUserItemVote(uint64_t a_nPublishedFileID, uint8_t a_bVoteUp) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUGC_SetUserItemVote(self, (PublishedFileId_t)a_nPublishedFileID, (bool)a_bVoteUp);
}
uint64_t osw_ISteamUGC_GetUserItemVote(uint64_t a_nPublishedFileID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUGC_GetUserItemVote(self, (PublishedFileId_t)a_nPublishedFileID);
}
uint64_t osw_ISteamUGC_AddItemToFavorites(uint32_t a_nAppId, uint64_t a_nPublishedFileID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUGC_AddItemToFavorites(self, (AppId_t)a_nAppId, (PublishedFileId_t)a_nPublishedFileID);
}
uint64_t osw_ISteamUGC_RemoveItemFromFavorites(uint32_t a_nAppId, uint64_t a_nPublishedFileID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUGC_RemoveItemFromFavorites(self, (AppId_t)a_nAppId, (PublishedFileId_t)a_nPublishedFileID);
}
uint64_t osw_ISteamUGC_SubscribeItem(uint64_t a_nPublishedFileID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUGC_SubscribeItem(self, (PublishedFileId_t)a_nPublishedFileID);
}
uint64_t osw_ISteamUGC_UnsubscribeItem(uint64_t a_nPublishedFileID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUGC_UnsubscribeItem(self, (PublishedFileId_t)a_nPublishedFileID);
}
uint32_t osw_ISteamUGC_GetNumSubscribedItems(uint8_t a_bIncludeLocallyDisabled) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamUGC_GetNumSubscribedItems(self, (bool)a_bIncludeLocallyDisabled);
}
uint32_t osw_ISteamUGC_GetSubscribedItems(void* a_pvecPublishedFileID, uint32_t a_cMaxEntries, uint8_t a_bIncludeLocallyDisabled) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamUGC_GetSubscribedItems(self, (PublishedFileId_t *)a_pvecPublishedFileID, (uint32)a_cMaxEntries, (bool)a_bIncludeLocallyDisabled);
}
uint32_t osw_ISteamUGC_GetItemState(uint64_t a_nPublishedFileID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamUGC_GetItemState(self, (PublishedFileId_t)a_nPublishedFileID);
}
uint8_t osw_ISteamUGC_GetItemInstallInfo(uint64_t a_nPublishedFileID, void* a_punSizeOnDisk, void* a_pchFolder, uint32_t a_cchFolderSize, void* a_punTimeStamp) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_GetItemInstallInfo(self, (PublishedFileId_t)a_nPublishedFileID, (uint64 *)a_punSizeOnDisk, (char *)a_pchFolder, (uint32)a_cchFolderSize, (uint32 *)a_punTimeStamp);
}
uint8_t osw_ISteamUGC_GetItemDownloadInfo(uint64_t a_nPublishedFileID, void* a_punBytesDownloaded, void* a_punBytesTotal) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_GetItemDownloadInfo(self, (PublishedFileId_t)a_nPublishedFileID, (uint64 *)a_punBytesDownloaded, (uint64 *)a_punBytesTotal);
}
uint8_t osw_ISteamUGC_DownloadItem(uint64_t a_nPublishedFileID, uint8_t a_bHighPriority) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_DownloadItem(self, (PublishedFileId_t)a_nPublishedFileID, (bool)a_bHighPriority);
}
uint8_t osw_ISteamUGC_BInitWorkshopForGameServer(uint32_t a_unWorkshopDepotID, const char* a_pszFolder) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_BInitWorkshopForGameServer(self, (DepotId_t)a_unWorkshopDepotID, (const char *)a_pszFolder);
}
void osw_ISteamUGC_SuspendDownloads(uint8_t a_bSuspend) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return; }
    SteamAPI_ISteamUGC_SuspendDownloads(self, (bool)a_bSuspend);
}
uint64_t osw_ISteamUGC_StartPlaytimeTracking(void* a_pvecPublishedFileID, uint32_t a_unNumPublishedFileIDs) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUGC_StartPlaytimeTracking(self, (PublishedFileId_t *)a_pvecPublishedFileID, (uint32)a_unNumPublishedFileIDs);
}
uint64_t osw_ISteamUGC_StopPlaytimeTracking(void* a_pvecPublishedFileID, uint32_t a_unNumPublishedFileIDs) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUGC_StopPlaytimeTracking(self, (PublishedFileId_t *)a_pvecPublishedFileID, (uint32)a_unNumPublishedFileIDs);
}
uint64_t osw_ISteamUGC_StopPlaytimeTrackingForAllItems(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUGC_StopPlaytimeTrackingForAllItems(self);
}
uint64_t osw_ISteamUGC_AddDependency(uint64_t a_nParentPublishedFileID, uint64_t a_nChildPublishedFileID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUGC_AddDependency(self, (PublishedFileId_t)a_nParentPublishedFileID, (PublishedFileId_t)a_nChildPublishedFileID);
}
uint64_t osw_ISteamUGC_RemoveDependency(uint64_t a_nParentPublishedFileID, uint64_t a_nChildPublishedFileID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUGC_RemoveDependency(self, (PublishedFileId_t)a_nParentPublishedFileID, (PublishedFileId_t)a_nChildPublishedFileID);
}
uint64_t osw_ISteamUGC_AddAppDependency(uint64_t a_nPublishedFileID, uint32_t a_nAppID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUGC_AddAppDependency(self, (PublishedFileId_t)a_nPublishedFileID, (AppId_t)a_nAppID);
}
uint64_t osw_ISteamUGC_RemoveAppDependency(uint64_t a_nPublishedFileID, uint32_t a_nAppID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUGC_RemoveAppDependency(self, (PublishedFileId_t)a_nPublishedFileID, (AppId_t)a_nAppID);
}
uint64_t osw_ISteamUGC_GetAppDependencies(uint64_t a_nPublishedFileID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUGC_GetAppDependencies(self, (PublishedFileId_t)a_nPublishedFileID);
}
uint64_t osw_ISteamUGC_DeleteItem(uint64_t a_nPublishedFileID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUGC_DeleteItem(self, (PublishedFileId_t)a_nPublishedFileID);
}
uint8_t osw_ISteamUGC_ShowWorkshopEULA(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_ShowWorkshopEULA(self);
}
uint64_t osw_ISteamUGC_GetWorkshopEULAStatus(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamUGC_GetWorkshopEULAStatus(self);
}
uint32_t osw_ISteamUGC_GetUserContentDescriptorPreferences(void* a_pvecDescriptors, uint32_t a_cMaxEntries) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamUGC_GetUserContentDescriptorPreferences(self, (EUGCContentDescriptorID *)a_pvecDescriptors, (uint32)a_cMaxEntries);
}
uint8_t osw_ISteamUGC_SetItemsDisabledLocally(void* a_pvecPublishedFileIDs, uint32_t a_unNumPublishedFileIDs, uint8_t a_bDisabledLocally) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_SetItemsDisabledLocally(self, (PublishedFileId_t *)a_pvecPublishedFileIDs, (uint32)a_unNumPublishedFileIDs, (bool)a_bDisabledLocally);
}
uint8_t osw_ISteamUGC_SetSubscriptionsLoadOrder(void* a_pvecPublishedFileIDs, uint32_t a_unNumPublishedFileIDs) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_SetSubscriptionsLoadOrder(self, (PublishedFileId_t *)a_pvecPublishedFileIDs, (uint32)a_unNumPublishedFileIDs);
}
uint8_t osw_ISteamUGC_MarkDownloadedItemAsUnused(uint64_t a_nPublishedFileID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamUGC_MarkDownloadedItemAsUnused(self, (PublishedFileId_t)a_nPublishedFileID);
}
uint32_t osw_ISteamUGC_GetNumDownloadedItems(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamUGC_GetNumDownloadedItems(self);
}
uint32_t osw_ISteamUGC_GetDownloadedItems(void* a_pvecPublishedFileIDs, uint32_t a_cMaxEntries) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamUGC* self = dedicated ? SteamAPI_SteamGameServerUGC_v021() : SteamAPI_SteamUGC_v021();
    if (!self) { fail("ISteamUGC unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamUGC_GetDownloadedItems(self, (PublishedFileId_t *)a_pvecPublishedFileIDs, (uint32)a_cMaxEntries);
}
uint8_t osw_ISteamHTMLSurface_Init(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamHTMLSurface* self = dedicated ? nullptr : SteamAPI_SteamHTMLSurface_v005();
    if (!self) { fail("ISteamHTMLSurface unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamHTMLSurface_Init(self);
}
uint8_t osw_ISteamHTMLSurface_Shutdown(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamHTMLSurface* self = dedicated ? nullptr : SteamAPI_SteamHTMLSurface_v005();
    if (!self) { fail("ISteamHTMLSurface unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamHTMLSurface_Shutdown(self);
}
uint64_t osw_ISteamHTMLSurface_CreateBrowser(const char* a_pchUserAgent, const char* a_pchUserCSS) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamHTMLSurface* self = dedicated ? nullptr : SteamAPI_SteamHTMLSurface_v005();
    if (!self) { fail("ISteamHTMLSurface unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamHTMLSurface_CreateBrowser(self, (const char *)a_pchUserAgent, (const char *)a_pchUserCSS);
}
void osw_ISteamHTMLSurface_RemoveBrowser(uint32_t a_unBrowserHandle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamHTMLSurface* self = dedicated ? nullptr : SteamAPI_SteamHTMLSurface_v005();
    if (!self) { fail("ISteamHTMLSurface unavailable"); return; }
    SteamAPI_ISteamHTMLSurface_RemoveBrowser(self, (HHTMLBrowser)a_unBrowserHandle);
}
void osw_ISteamHTMLSurface_LoadURL(uint32_t a_unBrowserHandle, const char* a_pchURL, const char* a_pchPostData) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamHTMLSurface* self = dedicated ? nullptr : SteamAPI_SteamHTMLSurface_v005();
    if (!self) { fail("ISteamHTMLSurface unavailable"); return; }
    SteamAPI_ISteamHTMLSurface_LoadURL(self, (HHTMLBrowser)a_unBrowserHandle, (const char *)a_pchURL, (const char *)a_pchPostData);
}
void osw_ISteamHTMLSurface_SetSize(uint32_t a_unBrowserHandle, uint32_t a_unWidth, uint32_t a_unHeight) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamHTMLSurface* self = dedicated ? nullptr : SteamAPI_SteamHTMLSurface_v005();
    if (!self) { fail("ISteamHTMLSurface unavailable"); return; }
    SteamAPI_ISteamHTMLSurface_SetSize(self, (HHTMLBrowser)a_unBrowserHandle, (uint32)a_unWidth, (uint32)a_unHeight);
}
void osw_ISteamHTMLSurface_StopLoad(uint32_t a_unBrowserHandle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamHTMLSurface* self = dedicated ? nullptr : SteamAPI_SteamHTMLSurface_v005();
    if (!self) { fail("ISteamHTMLSurface unavailable"); return; }
    SteamAPI_ISteamHTMLSurface_StopLoad(self, (HHTMLBrowser)a_unBrowserHandle);
}
void osw_ISteamHTMLSurface_Reload(uint32_t a_unBrowserHandle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamHTMLSurface* self = dedicated ? nullptr : SteamAPI_SteamHTMLSurface_v005();
    if (!self) { fail("ISteamHTMLSurface unavailable"); return; }
    SteamAPI_ISteamHTMLSurface_Reload(self, (HHTMLBrowser)a_unBrowserHandle);
}
void osw_ISteamHTMLSurface_GoBack(uint32_t a_unBrowserHandle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamHTMLSurface* self = dedicated ? nullptr : SteamAPI_SteamHTMLSurface_v005();
    if (!self) { fail("ISteamHTMLSurface unavailable"); return; }
    SteamAPI_ISteamHTMLSurface_GoBack(self, (HHTMLBrowser)a_unBrowserHandle);
}
void osw_ISteamHTMLSurface_GoForward(uint32_t a_unBrowserHandle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamHTMLSurface* self = dedicated ? nullptr : SteamAPI_SteamHTMLSurface_v005();
    if (!self) { fail("ISteamHTMLSurface unavailable"); return; }
    SteamAPI_ISteamHTMLSurface_GoForward(self, (HHTMLBrowser)a_unBrowserHandle);
}
void osw_ISteamHTMLSurface_AddHeader(uint32_t a_unBrowserHandle, const char* a_pchKey, const char* a_pchValue) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamHTMLSurface* self = dedicated ? nullptr : SteamAPI_SteamHTMLSurface_v005();
    if (!self) { fail("ISteamHTMLSurface unavailable"); return; }
    SteamAPI_ISteamHTMLSurface_AddHeader(self, (HHTMLBrowser)a_unBrowserHandle, (const char *)a_pchKey, (const char *)a_pchValue);
}
void osw_ISteamHTMLSurface_ExecuteJavascript(uint32_t a_unBrowserHandle, const char* a_pchScript) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamHTMLSurface* self = dedicated ? nullptr : SteamAPI_SteamHTMLSurface_v005();
    if (!self) { fail("ISteamHTMLSurface unavailable"); return; }
    SteamAPI_ISteamHTMLSurface_ExecuteJavascript(self, (HHTMLBrowser)a_unBrowserHandle, (const char *)a_pchScript);
}
void osw_ISteamHTMLSurface_MouseUp(uint32_t a_unBrowserHandle, int32_t a_eMouseButton) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamHTMLSurface* self = dedicated ? nullptr : SteamAPI_SteamHTMLSurface_v005();
    if (!self) { fail("ISteamHTMLSurface unavailable"); return; }
    SteamAPI_ISteamHTMLSurface_MouseUp(self, (HHTMLBrowser)a_unBrowserHandle, (ISteamHTMLSurface::EHTMLMouseButton)a_eMouseButton);
}
void osw_ISteamHTMLSurface_MouseDown(uint32_t a_unBrowserHandle, int32_t a_eMouseButton) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamHTMLSurface* self = dedicated ? nullptr : SteamAPI_SteamHTMLSurface_v005();
    if (!self) { fail("ISteamHTMLSurface unavailable"); return; }
    SteamAPI_ISteamHTMLSurface_MouseDown(self, (HHTMLBrowser)a_unBrowserHandle, (ISteamHTMLSurface::EHTMLMouseButton)a_eMouseButton);
}
void osw_ISteamHTMLSurface_MouseDoubleClick(uint32_t a_unBrowserHandle, int32_t a_eMouseButton) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamHTMLSurface* self = dedicated ? nullptr : SteamAPI_SteamHTMLSurface_v005();
    if (!self) { fail("ISteamHTMLSurface unavailable"); return; }
    SteamAPI_ISteamHTMLSurface_MouseDoubleClick(self, (HHTMLBrowser)a_unBrowserHandle, (ISteamHTMLSurface::EHTMLMouseButton)a_eMouseButton);
}
void osw_ISteamHTMLSurface_MouseMove(uint32_t a_unBrowserHandle, int32_t a_x, int32_t a_y) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamHTMLSurface* self = dedicated ? nullptr : SteamAPI_SteamHTMLSurface_v005();
    if (!self) { fail("ISteamHTMLSurface unavailable"); return; }
    SteamAPI_ISteamHTMLSurface_MouseMove(self, (HHTMLBrowser)a_unBrowserHandle, (int)a_x, (int)a_y);
}
void osw_ISteamHTMLSurface_MouseWheel(uint32_t a_unBrowserHandle, int32_t a_nDelta) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamHTMLSurface* self = dedicated ? nullptr : SteamAPI_SteamHTMLSurface_v005();
    if (!self) { fail("ISteamHTMLSurface unavailable"); return; }
    SteamAPI_ISteamHTMLSurface_MouseWheel(self, (HHTMLBrowser)a_unBrowserHandle, (int32)a_nDelta);
}
void osw_ISteamHTMLSurface_KeyDown(uint32_t a_unBrowserHandle, uint32_t a_nNativeKeyCode, int32_t a_eHTMLKeyModifiers, uint8_t a_bIsSystemKey) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamHTMLSurface* self = dedicated ? nullptr : SteamAPI_SteamHTMLSurface_v005();
    if (!self) { fail("ISteamHTMLSurface unavailable"); return; }
    SteamAPI_ISteamHTMLSurface_KeyDown(self, (HHTMLBrowser)a_unBrowserHandle, (uint32)a_nNativeKeyCode, (ISteamHTMLSurface::EHTMLKeyModifiers)a_eHTMLKeyModifiers, (bool)a_bIsSystemKey);
}
void osw_ISteamHTMLSurface_KeyUp(uint32_t a_unBrowserHandle, uint32_t a_nNativeKeyCode, int32_t a_eHTMLKeyModifiers) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamHTMLSurface* self = dedicated ? nullptr : SteamAPI_SteamHTMLSurface_v005();
    if (!self) { fail("ISteamHTMLSurface unavailable"); return; }
    SteamAPI_ISteamHTMLSurface_KeyUp(self, (HHTMLBrowser)a_unBrowserHandle, (uint32)a_nNativeKeyCode, (ISteamHTMLSurface::EHTMLKeyModifiers)a_eHTMLKeyModifiers);
}
void osw_ISteamHTMLSurface_KeyChar(uint32_t a_unBrowserHandle, uint32_t a_cUnicodeChar, int32_t a_eHTMLKeyModifiers) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamHTMLSurface* self = dedicated ? nullptr : SteamAPI_SteamHTMLSurface_v005();
    if (!self) { fail("ISteamHTMLSurface unavailable"); return; }
    SteamAPI_ISteamHTMLSurface_KeyChar(self, (HHTMLBrowser)a_unBrowserHandle, (uint32)a_cUnicodeChar, (ISteamHTMLSurface::EHTMLKeyModifiers)a_eHTMLKeyModifiers);
}
void osw_ISteamHTMLSurface_SetHorizontalScroll(uint32_t a_unBrowserHandle, uint32_t a_nAbsolutePixelScroll) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamHTMLSurface* self = dedicated ? nullptr : SteamAPI_SteamHTMLSurface_v005();
    if (!self) { fail("ISteamHTMLSurface unavailable"); return; }
    SteamAPI_ISteamHTMLSurface_SetHorizontalScroll(self, (HHTMLBrowser)a_unBrowserHandle, (uint32)a_nAbsolutePixelScroll);
}
void osw_ISteamHTMLSurface_SetVerticalScroll(uint32_t a_unBrowserHandle, uint32_t a_nAbsolutePixelScroll) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamHTMLSurface* self = dedicated ? nullptr : SteamAPI_SteamHTMLSurface_v005();
    if (!self) { fail("ISteamHTMLSurface unavailable"); return; }
    SteamAPI_ISteamHTMLSurface_SetVerticalScroll(self, (HHTMLBrowser)a_unBrowserHandle, (uint32)a_nAbsolutePixelScroll);
}
void osw_ISteamHTMLSurface_SetKeyFocus(uint32_t a_unBrowserHandle, uint8_t a_bHasKeyFocus) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamHTMLSurface* self = dedicated ? nullptr : SteamAPI_SteamHTMLSurface_v005();
    if (!self) { fail("ISteamHTMLSurface unavailable"); return; }
    SteamAPI_ISteamHTMLSurface_SetKeyFocus(self, (HHTMLBrowser)a_unBrowserHandle, (bool)a_bHasKeyFocus);
}
void osw_ISteamHTMLSurface_ViewSource(uint32_t a_unBrowserHandle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamHTMLSurface* self = dedicated ? nullptr : SteamAPI_SteamHTMLSurface_v005();
    if (!self) { fail("ISteamHTMLSurface unavailable"); return; }
    SteamAPI_ISteamHTMLSurface_ViewSource(self, (HHTMLBrowser)a_unBrowserHandle);
}
void osw_ISteamHTMLSurface_CopyToClipboard(uint32_t a_unBrowserHandle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamHTMLSurface* self = dedicated ? nullptr : SteamAPI_SteamHTMLSurface_v005();
    if (!self) { fail("ISteamHTMLSurface unavailable"); return; }
    SteamAPI_ISteamHTMLSurface_CopyToClipboard(self, (HHTMLBrowser)a_unBrowserHandle);
}
void osw_ISteamHTMLSurface_PasteFromClipboard(uint32_t a_unBrowserHandle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamHTMLSurface* self = dedicated ? nullptr : SteamAPI_SteamHTMLSurface_v005();
    if (!self) { fail("ISteamHTMLSurface unavailable"); return; }
    SteamAPI_ISteamHTMLSurface_PasteFromClipboard(self, (HHTMLBrowser)a_unBrowserHandle);
}
void osw_ISteamHTMLSurface_Find(uint32_t a_unBrowserHandle, const char* a_pchSearchStr, uint8_t a_bCurrentlyInFind, uint8_t a_bReverse) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamHTMLSurface* self = dedicated ? nullptr : SteamAPI_SteamHTMLSurface_v005();
    if (!self) { fail("ISteamHTMLSurface unavailable"); return; }
    SteamAPI_ISteamHTMLSurface_Find(self, (HHTMLBrowser)a_unBrowserHandle, (const char *)a_pchSearchStr, (bool)a_bCurrentlyInFind, (bool)a_bReverse);
}
void osw_ISteamHTMLSurface_StopFind(uint32_t a_unBrowserHandle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamHTMLSurface* self = dedicated ? nullptr : SteamAPI_SteamHTMLSurface_v005();
    if (!self) { fail("ISteamHTMLSurface unavailable"); return; }
    SteamAPI_ISteamHTMLSurface_StopFind(self, (HHTMLBrowser)a_unBrowserHandle);
}
void osw_ISteamHTMLSurface_GetLinkAtPosition(uint32_t a_unBrowserHandle, int32_t a_x, int32_t a_y) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamHTMLSurface* self = dedicated ? nullptr : SteamAPI_SteamHTMLSurface_v005();
    if (!self) { fail("ISteamHTMLSurface unavailable"); return; }
    SteamAPI_ISteamHTMLSurface_GetLinkAtPosition(self, (HHTMLBrowser)a_unBrowserHandle, (int)a_x, (int)a_y);
}
void osw_ISteamHTMLSurface_SetCookie(const char* a_pchHostname, const char* a_pchKey, const char* a_pchValue, const char* a_pchPath, uint32_t a_nExpires, uint8_t a_bSecure, uint8_t a_bHTTPOnly) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamHTMLSurface* self = dedicated ? nullptr : SteamAPI_SteamHTMLSurface_v005();
    if (!self) { fail("ISteamHTMLSurface unavailable"); return; }
    SteamAPI_ISteamHTMLSurface_SetCookie(self, (const char *)a_pchHostname, (const char *)a_pchKey, (const char *)a_pchValue, (const char *)a_pchPath, (RTime32)a_nExpires, (bool)a_bSecure, (bool)a_bHTTPOnly);
}
void osw_ISteamHTMLSurface_SetPageScaleFactor(uint32_t a_unBrowserHandle, float a_flZoom, int32_t a_nPointX, int32_t a_nPointY) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamHTMLSurface* self = dedicated ? nullptr : SteamAPI_SteamHTMLSurface_v005();
    if (!self) { fail("ISteamHTMLSurface unavailable"); return; }
    SteamAPI_ISteamHTMLSurface_SetPageScaleFactor(self, (HHTMLBrowser)a_unBrowserHandle, (float)a_flZoom, (int)a_nPointX, (int)a_nPointY);
}
void osw_ISteamHTMLSurface_SetBackgroundMode(uint32_t a_unBrowserHandle, uint8_t a_bBackgroundMode) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamHTMLSurface* self = dedicated ? nullptr : SteamAPI_SteamHTMLSurface_v005();
    if (!self) { fail("ISteamHTMLSurface unavailable"); return; }
    SteamAPI_ISteamHTMLSurface_SetBackgroundMode(self, (HHTMLBrowser)a_unBrowserHandle, (bool)a_bBackgroundMode);
}
void osw_ISteamHTMLSurface_SetDPIScalingFactor(uint32_t a_unBrowserHandle, float a_flDPIScaling) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamHTMLSurface* self = dedicated ? nullptr : SteamAPI_SteamHTMLSurface_v005();
    if (!self) { fail("ISteamHTMLSurface unavailable"); return; }
    SteamAPI_ISteamHTMLSurface_SetDPIScalingFactor(self, (HHTMLBrowser)a_unBrowserHandle, (float)a_flDPIScaling);
}
void osw_ISteamHTMLSurface_OpenDeveloperTools(uint32_t a_unBrowserHandle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamHTMLSurface* self = dedicated ? nullptr : SteamAPI_SteamHTMLSurface_v005();
    if (!self) { fail("ISteamHTMLSurface unavailable"); return; }
    SteamAPI_ISteamHTMLSurface_OpenDeveloperTools(self, (HHTMLBrowser)a_unBrowserHandle);
}
void osw_ISteamHTMLSurface_AllowStartRequest(uint32_t a_unBrowserHandle, uint8_t a_bAllowed) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamHTMLSurface* self = dedicated ? nullptr : SteamAPI_SteamHTMLSurface_v005();
    if (!self) { fail("ISteamHTMLSurface unavailable"); return; }
    SteamAPI_ISteamHTMLSurface_AllowStartRequest(self, (HHTMLBrowser)a_unBrowserHandle, (bool)a_bAllowed);
}
void osw_ISteamHTMLSurface_JSDialogResponse(uint32_t a_unBrowserHandle, uint8_t a_bResult) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamHTMLSurface* self = dedicated ? nullptr : SteamAPI_SteamHTMLSurface_v005();
    if (!self) { fail("ISteamHTMLSurface unavailable"); return; }
    SteamAPI_ISteamHTMLSurface_JSDialogResponse(self, (HHTMLBrowser)a_unBrowserHandle, (bool)a_bResult);
}
void osw_ISteamHTMLSurface_FileLoadDialogResponse(uint32_t a_unBrowserHandle, void* a_pchSelectedFiles) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamHTMLSurface* self = dedicated ? nullptr : SteamAPI_SteamHTMLSurface_v005();
    if (!self) { fail("ISteamHTMLSurface unavailable"); return; }
    SteamAPI_ISteamHTMLSurface_FileLoadDialogResponse(self, (HHTMLBrowser)a_unBrowserHandle, (const char **)a_pchSelectedFiles);
}
int32_t osw_ISteamInventory_GetResultStatus(int32_t a_resultHandle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInventory* self = dedicated ? SteamAPI_SteamGameServerInventory_v003() : SteamAPI_SteamInventory_v003();
    if (!self) { fail("ISteamInventory unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamInventory_GetResultStatus(self, (SteamInventoryResult_t)a_resultHandle);
}
uint8_t osw_ISteamInventory_GetResultItems(int32_t a_resultHandle, void* a_pOutItemsArray, void* a_punOutItemsArraySize) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInventory* self = dedicated ? SteamAPI_SteamGameServerInventory_v003() : SteamAPI_SteamInventory_v003();
    if (!self) { fail("ISteamInventory unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamInventory_GetResultItems(self, (SteamInventoryResult_t)a_resultHandle, (SteamItemDetails_t *)a_pOutItemsArray, (uint32 *)a_punOutItemsArraySize);
}
uint8_t osw_ISteamInventory_GetResultItemProperty(int32_t a_resultHandle, uint32_t a_unItemIndex, const char* a_pchPropertyName, void* a_pchValueBuffer, void* a_punValueBufferSizeOut) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInventory* self = dedicated ? SteamAPI_SteamGameServerInventory_v003() : SteamAPI_SteamInventory_v003();
    if (!self) { fail("ISteamInventory unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamInventory_GetResultItemProperty(self, (SteamInventoryResult_t)a_resultHandle, (uint32)a_unItemIndex, (const char *)a_pchPropertyName, (char *)a_pchValueBuffer, (uint32 *)a_punValueBufferSizeOut);
}
uint32_t osw_ISteamInventory_GetResultTimestamp(int32_t a_resultHandle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInventory* self = dedicated ? SteamAPI_SteamGameServerInventory_v003() : SteamAPI_SteamInventory_v003();
    if (!self) { fail("ISteamInventory unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamInventory_GetResultTimestamp(self, (SteamInventoryResult_t)a_resultHandle);
}
uint8_t osw_ISteamInventory_CheckResultSteamID(int32_t a_resultHandle, uint64_t a_steamIDExpected) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInventory* self = dedicated ? SteamAPI_SteamGameServerInventory_v003() : SteamAPI_SteamInventory_v003();
    if (!self) { fail("ISteamInventory unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamInventory_CheckResultSteamID(self, (SteamInventoryResult_t)a_resultHandle, (uint64_steamid)a_steamIDExpected);
}
void osw_ISteamInventory_DestroyResult(int32_t a_resultHandle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamInventory* self = dedicated ? SteamAPI_SteamGameServerInventory_v003() : SteamAPI_SteamInventory_v003();
    if (!self) { fail("ISteamInventory unavailable"); return; }
    SteamAPI_ISteamInventory_DestroyResult(self, (SteamInventoryResult_t)a_resultHandle);
}
uint8_t osw_ISteamInventory_GetAllItems(void* a_pResultHandle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInventory* self = dedicated ? SteamAPI_SteamGameServerInventory_v003() : SteamAPI_SteamInventory_v003();
    if (!self) { fail("ISteamInventory unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamInventory_GetAllItems(self, (SteamInventoryResult_t *)a_pResultHandle);
}
uint8_t osw_ISteamInventory_GetItemsByID(void* a_pResultHandle, void* a_pInstanceIDs, uint32_t a_unCountInstanceIDs) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInventory* self = dedicated ? SteamAPI_SteamGameServerInventory_v003() : SteamAPI_SteamInventory_v003();
    if (!self) { fail("ISteamInventory unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamInventory_GetItemsByID(self, (SteamInventoryResult_t *)a_pResultHandle, (const SteamItemInstanceID_t *)a_pInstanceIDs, (uint32)a_unCountInstanceIDs);
}
uint8_t osw_ISteamInventory_SerializeResult(int32_t a_resultHandle, void* a_pOutBuffer, void* a_punOutBufferSize) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInventory* self = dedicated ? SteamAPI_SteamGameServerInventory_v003() : SteamAPI_SteamInventory_v003();
    if (!self) { fail("ISteamInventory unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamInventory_SerializeResult(self, (SteamInventoryResult_t)a_resultHandle, (void *)a_pOutBuffer, (uint32 *)a_punOutBufferSize);
}
uint8_t osw_ISteamInventory_DeserializeResult(void* a_pOutResultHandle, void* a_pBuffer, uint32_t a_unBufferSize, uint8_t a_bRESERVED_MUST_BE_FALSE) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInventory* self = dedicated ? SteamAPI_SteamGameServerInventory_v003() : SteamAPI_SteamInventory_v003();
    if (!self) { fail("ISteamInventory unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamInventory_DeserializeResult(self, (SteamInventoryResult_t *)a_pOutResultHandle, (const void *)a_pBuffer, (uint32)a_unBufferSize, (bool)a_bRESERVED_MUST_BE_FALSE);
}
uint8_t osw_ISteamInventory_GenerateItems(void* a_pResultHandle, void* a_pArrayItemDefs, void* a_punArrayQuantity, uint32_t a_unArrayLength) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInventory* self = dedicated ? SteamAPI_SteamGameServerInventory_v003() : SteamAPI_SteamInventory_v003();
    if (!self) { fail("ISteamInventory unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamInventory_GenerateItems(self, (SteamInventoryResult_t *)a_pResultHandle, (const SteamItemDef_t *)a_pArrayItemDefs, (const uint32 *)a_punArrayQuantity, (uint32)a_unArrayLength);
}
uint8_t osw_ISteamInventory_GrantPromoItems(void* a_pResultHandle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInventory* self = dedicated ? SteamAPI_SteamGameServerInventory_v003() : SteamAPI_SteamInventory_v003();
    if (!self) { fail("ISteamInventory unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamInventory_GrantPromoItems(self, (SteamInventoryResult_t *)a_pResultHandle);
}
uint8_t osw_ISteamInventory_AddPromoItem(void* a_pResultHandle, int32_t a_itemDef) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInventory* self = dedicated ? SteamAPI_SteamGameServerInventory_v003() : SteamAPI_SteamInventory_v003();
    if (!self) { fail("ISteamInventory unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamInventory_AddPromoItem(self, (SteamInventoryResult_t *)a_pResultHandle, (SteamItemDef_t)a_itemDef);
}
uint8_t osw_ISteamInventory_AddPromoItems(void* a_pResultHandle, void* a_pArrayItemDefs, uint32_t a_unArrayLength) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInventory* self = dedicated ? SteamAPI_SteamGameServerInventory_v003() : SteamAPI_SteamInventory_v003();
    if (!self) { fail("ISteamInventory unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamInventory_AddPromoItems(self, (SteamInventoryResult_t *)a_pResultHandle, (const SteamItemDef_t *)a_pArrayItemDefs, (uint32)a_unArrayLength);
}
uint8_t osw_ISteamInventory_ConsumeItem(void* a_pResultHandle, uint64_t a_itemConsume, uint32_t a_unQuantity) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInventory* self = dedicated ? SteamAPI_SteamGameServerInventory_v003() : SteamAPI_SteamInventory_v003();
    if (!self) { fail("ISteamInventory unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamInventory_ConsumeItem(self, (SteamInventoryResult_t *)a_pResultHandle, (SteamItemInstanceID_t)a_itemConsume, (uint32)a_unQuantity);
}
uint8_t osw_ISteamInventory_ExchangeItems(void* a_pResultHandle, void* a_pArrayGenerate, void* a_punArrayGenerateQuantity, uint32_t a_unArrayGenerateLength, void* a_pArrayDestroy, void* a_punArrayDestroyQuantity, uint32_t a_unArrayDestroyLength) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInventory* self = dedicated ? SteamAPI_SteamGameServerInventory_v003() : SteamAPI_SteamInventory_v003();
    if (!self) { fail("ISteamInventory unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamInventory_ExchangeItems(self, (SteamInventoryResult_t *)a_pResultHandle, (const SteamItemDef_t *)a_pArrayGenerate, (const uint32 *)a_punArrayGenerateQuantity, (uint32)a_unArrayGenerateLength, (const SteamItemInstanceID_t *)a_pArrayDestroy, (const uint32 *)a_punArrayDestroyQuantity, (uint32)a_unArrayDestroyLength);
}
uint8_t osw_ISteamInventory_TransferItemQuantity(void* a_pResultHandle, uint64_t a_itemIdSource, uint32_t a_unQuantity, uint64_t a_itemIdDest) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInventory* self = dedicated ? SteamAPI_SteamGameServerInventory_v003() : SteamAPI_SteamInventory_v003();
    if (!self) { fail("ISteamInventory unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamInventory_TransferItemQuantity(self, (SteamInventoryResult_t *)a_pResultHandle, (SteamItemInstanceID_t)a_itemIdSource, (uint32)a_unQuantity, (SteamItemInstanceID_t)a_itemIdDest);
}
void osw_ISteamInventory_SendItemDropHeartbeat(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamInventory* self = dedicated ? SteamAPI_SteamGameServerInventory_v003() : SteamAPI_SteamInventory_v003();
    if (!self) { fail("ISteamInventory unavailable"); return; }
    SteamAPI_ISteamInventory_SendItemDropHeartbeat(self);
}
uint8_t osw_ISteamInventory_TriggerItemDrop(void* a_pResultHandle, int32_t a_dropListDefinition) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInventory* self = dedicated ? SteamAPI_SteamGameServerInventory_v003() : SteamAPI_SteamInventory_v003();
    if (!self) { fail("ISteamInventory unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamInventory_TriggerItemDrop(self, (SteamInventoryResult_t *)a_pResultHandle, (SteamItemDef_t)a_dropListDefinition);
}
uint8_t osw_ISteamInventory_TradeItems(void* a_pResultHandle, uint64_t a_steamIDTradePartner, void* a_pArrayGive, void* a_pArrayGiveQuantity, uint32_t a_nArrayGiveLength, void* a_pArrayGet, void* a_pArrayGetQuantity, uint32_t a_nArrayGetLength) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInventory* self = dedicated ? SteamAPI_SteamGameServerInventory_v003() : SteamAPI_SteamInventory_v003();
    if (!self) { fail("ISteamInventory unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamInventory_TradeItems(self, (SteamInventoryResult_t *)a_pResultHandle, (uint64_steamid)a_steamIDTradePartner, (const SteamItemInstanceID_t *)a_pArrayGive, (const uint32 *)a_pArrayGiveQuantity, (uint32)a_nArrayGiveLength, (const SteamItemInstanceID_t *)a_pArrayGet, (const uint32 *)a_pArrayGetQuantity, (uint32)a_nArrayGetLength);
}
uint8_t osw_ISteamInventory_LoadItemDefinitions(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInventory* self = dedicated ? SteamAPI_SteamGameServerInventory_v003() : SteamAPI_SteamInventory_v003();
    if (!self) { fail("ISteamInventory unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamInventory_LoadItemDefinitions(self);
}
uint8_t osw_ISteamInventory_GetItemDefinitionIDs(void* a_pItemDefIDs, void* a_punItemDefIDsArraySize) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInventory* self = dedicated ? SteamAPI_SteamGameServerInventory_v003() : SteamAPI_SteamInventory_v003();
    if (!self) { fail("ISteamInventory unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamInventory_GetItemDefinitionIDs(self, (SteamItemDef_t *)a_pItemDefIDs, (uint32 *)a_punItemDefIDsArraySize);
}
uint8_t osw_ISteamInventory_GetItemDefinitionProperty(int32_t a_iDefinition, const char* a_pchPropertyName, void* a_pchValueBuffer, void* a_punValueBufferSizeOut) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInventory* self = dedicated ? SteamAPI_SteamGameServerInventory_v003() : SteamAPI_SteamInventory_v003();
    if (!self) { fail("ISteamInventory unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamInventory_GetItemDefinitionProperty(self, (SteamItemDef_t)a_iDefinition, (const char *)a_pchPropertyName, (char *)a_pchValueBuffer, (uint32 *)a_punValueBufferSizeOut);
}
uint64_t osw_ISteamInventory_RequestEligiblePromoItemDefinitionsIDs(uint64_t a_steamID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInventory* self = dedicated ? SteamAPI_SteamGameServerInventory_v003() : SteamAPI_SteamInventory_v003();
    if (!self) { fail("ISteamInventory unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamInventory_RequestEligiblePromoItemDefinitionsIDs(self, (uint64_steamid)a_steamID);
}
uint8_t osw_ISteamInventory_GetEligiblePromoItemDefinitionIDs(uint64_t a_steamID, void* a_pItemDefIDs, void* a_punItemDefIDsArraySize) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInventory* self = dedicated ? SteamAPI_SteamGameServerInventory_v003() : SteamAPI_SteamInventory_v003();
    if (!self) { fail("ISteamInventory unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamInventory_GetEligiblePromoItemDefinitionIDs(self, (uint64_steamid)a_steamID, (SteamItemDef_t *)a_pItemDefIDs, (uint32 *)a_punItemDefIDsArraySize);
}
uint64_t osw_ISteamInventory_StartPurchase(void* a_pArrayItemDefs, void* a_punArrayQuantity, uint32_t a_unArrayLength) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInventory* self = dedicated ? SteamAPI_SteamGameServerInventory_v003() : SteamAPI_SteamInventory_v003();
    if (!self) { fail("ISteamInventory unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamInventory_StartPurchase(self, (const SteamItemDef_t *)a_pArrayItemDefs, (const uint32 *)a_punArrayQuantity, (uint32)a_unArrayLength);
}
uint64_t osw_ISteamInventory_RequestPrices(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInventory* self = dedicated ? SteamAPI_SteamGameServerInventory_v003() : SteamAPI_SteamInventory_v003();
    if (!self) { fail("ISteamInventory unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamInventory_RequestPrices(self);
}
uint32_t osw_ISteamInventory_GetNumItemsWithPrices(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInventory* self = dedicated ? SteamAPI_SteamGameServerInventory_v003() : SteamAPI_SteamInventory_v003();
    if (!self) { fail("ISteamInventory unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamInventory_GetNumItemsWithPrices(self);
}
uint8_t osw_ISteamInventory_GetItemsWithPrices(void* a_pArrayItemDefs, void* a_pCurrentPrices, void* a_pBasePrices, uint32_t a_unArrayLength) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInventory* self = dedicated ? SteamAPI_SteamGameServerInventory_v003() : SteamAPI_SteamInventory_v003();
    if (!self) { fail("ISteamInventory unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamInventory_GetItemsWithPrices(self, (SteamItemDef_t *)a_pArrayItemDefs, (uint64 *)a_pCurrentPrices, (uint64 *)a_pBasePrices, (uint32)a_unArrayLength);
}
uint8_t osw_ISteamInventory_GetItemPrice(int32_t a_iDefinition, void* a_pCurrentPrice, void* a_pBasePrice) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInventory* self = dedicated ? SteamAPI_SteamGameServerInventory_v003() : SteamAPI_SteamInventory_v003();
    if (!self) { fail("ISteamInventory unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamInventory_GetItemPrice(self, (SteamItemDef_t)a_iDefinition, (uint64 *)a_pCurrentPrice, (uint64 *)a_pBasePrice);
}
uint64_t osw_ISteamInventory_StartUpdateProperties(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInventory* self = dedicated ? SteamAPI_SteamGameServerInventory_v003() : SteamAPI_SteamInventory_v003();
    if (!self) { fail("ISteamInventory unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamInventory_StartUpdateProperties(self);
}
uint8_t osw_ISteamInventory_RemoveProperty(uint64_t a_handle, uint64_t a_nItemID, const char* a_pchPropertyName) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInventory* self = dedicated ? SteamAPI_SteamGameServerInventory_v003() : SteamAPI_SteamInventory_v003();
    if (!self) { fail("ISteamInventory unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamInventory_RemoveProperty(self, (SteamInventoryUpdateHandle_t)a_handle, (SteamItemInstanceID_t)a_nItemID, (const char *)a_pchPropertyName);
}
uint8_t osw_ISteamInventory_SetPropertyString(uint64_t a_handle, uint64_t a_nItemID, const char* a_pchPropertyName, const char* a_pchPropertyValue) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInventory* self = dedicated ? SteamAPI_SteamGameServerInventory_v003() : SteamAPI_SteamInventory_v003();
    if (!self) { fail("ISteamInventory unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamInventory_SetPropertyString(self, (SteamInventoryUpdateHandle_t)a_handle, (SteamItemInstanceID_t)a_nItemID, (const char *)a_pchPropertyName, (const char *)a_pchPropertyValue);
}
uint8_t osw_ISteamInventory_SetPropertyBool(uint64_t a_handle, uint64_t a_nItemID, const char* a_pchPropertyName, uint8_t a_bValue) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInventory* self = dedicated ? SteamAPI_SteamGameServerInventory_v003() : SteamAPI_SteamInventory_v003();
    if (!self) { fail("ISteamInventory unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamInventory_SetPropertyBool(self, (SteamInventoryUpdateHandle_t)a_handle, (SteamItemInstanceID_t)a_nItemID, (const char *)a_pchPropertyName, (bool)a_bValue);
}
uint8_t osw_ISteamInventory_SetPropertyInt64(uint64_t a_handle, uint64_t a_nItemID, const char* a_pchPropertyName, int64_t a_nValue) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInventory* self = dedicated ? SteamAPI_SteamGameServerInventory_v003() : SteamAPI_SteamInventory_v003();
    if (!self) { fail("ISteamInventory unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamInventory_SetPropertyInt64(self, (SteamInventoryUpdateHandle_t)a_handle, (SteamItemInstanceID_t)a_nItemID, (const char *)a_pchPropertyName, (int64)a_nValue);
}
uint8_t osw_ISteamInventory_SetPropertyFloat(uint64_t a_handle, uint64_t a_nItemID, const char* a_pchPropertyName, float a_flValue) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInventory* self = dedicated ? SteamAPI_SteamGameServerInventory_v003() : SteamAPI_SteamInventory_v003();
    if (!self) { fail("ISteamInventory unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamInventory_SetPropertyFloat(self, (SteamInventoryUpdateHandle_t)a_handle, (SteamItemInstanceID_t)a_nItemID, (const char *)a_pchPropertyName, (float)a_flValue);
}
uint8_t osw_ISteamInventory_SubmitUpdateProperties(uint64_t a_handle, void* a_pResultHandle) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInventory* self = dedicated ? SteamAPI_SteamGameServerInventory_v003() : SteamAPI_SteamInventory_v003();
    if (!self) { fail("ISteamInventory unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamInventory_SubmitUpdateProperties(self, (SteamInventoryUpdateHandle_t)a_handle, (SteamInventoryResult_t *)a_pResultHandle);
}
uint8_t osw_ISteamInventory_InspectItem(void* a_pResultHandle, const char* a_pchItemToken) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamInventory* self = dedicated ? SteamAPI_SteamGameServerInventory_v003() : SteamAPI_SteamInventory_v003();
    if (!self) { fail("ISteamInventory unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamInventory_InspectItem(self, (SteamInventoryResult_t *)a_pResultHandle, (const char *)a_pchItemToken);
}
void osw_ISteamTimeline_SetTimelineTooltip(const char* a_pchDescription, float a_flTimeDelta) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamTimeline* self = dedicated ? nullptr : SteamAPI_SteamTimeline_v004();
    if (!self) { fail("ISteamTimeline unavailable"); return; }
    SteamAPI_ISteamTimeline_SetTimelineTooltip(self, (const char *)a_pchDescription, (float)a_flTimeDelta);
}
void osw_ISteamTimeline_ClearTimelineTooltip(float a_flTimeDelta) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamTimeline* self = dedicated ? nullptr : SteamAPI_SteamTimeline_v004();
    if (!self) { fail("ISteamTimeline unavailable"); return; }
    SteamAPI_ISteamTimeline_ClearTimelineTooltip(self, (float)a_flTimeDelta);
}
void osw_ISteamTimeline_SetTimelineGameMode(int32_t a_eMode) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamTimeline* self = dedicated ? nullptr : SteamAPI_SteamTimeline_v004();
    if (!self) { fail("ISteamTimeline unavailable"); return; }
    SteamAPI_ISteamTimeline_SetTimelineGameMode(self, (ETimelineGameMode)a_eMode);
}
uint64_t osw_ISteamTimeline_AddInstantaneousTimelineEvent(const char* a_pchTitle, const char* a_pchDescription, const char* a_pchIcon, uint32_t a_unIconPriority, float a_flStartOffsetSeconds, int32_t a_ePossibleClip) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamTimeline* self = dedicated ? nullptr : SteamAPI_SteamTimeline_v004();
    if (!self) { fail("ISteamTimeline unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamTimeline_AddInstantaneousTimelineEvent(self, (const char *)a_pchTitle, (const char *)a_pchDescription, (const char *)a_pchIcon, (uint32)a_unIconPriority, (float)a_flStartOffsetSeconds, (ETimelineEventClipPriority)a_ePossibleClip);
}
uint64_t osw_ISteamTimeline_AddRangeTimelineEvent(const char* a_pchTitle, const char* a_pchDescription, const char* a_pchIcon, uint32_t a_unIconPriority, float a_flStartOffsetSeconds, float a_flDuration, int32_t a_ePossibleClip) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamTimeline* self = dedicated ? nullptr : SteamAPI_SteamTimeline_v004();
    if (!self) { fail("ISteamTimeline unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamTimeline_AddRangeTimelineEvent(self, (const char *)a_pchTitle, (const char *)a_pchDescription, (const char *)a_pchIcon, (uint32)a_unIconPriority, (float)a_flStartOffsetSeconds, (float)a_flDuration, (ETimelineEventClipPriority)a_ePossibleClip);
}
uint64_t osw_ISteamTimeline_StartRangeTimelineEvent(const char* a_pchTitle, const char* a_pchDescription, const char* a_pchIcon, uint32_t a_unPriority, float a_flStartOffsetSeconds, int32_t a_ePossibleClip) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamTimeline* self = dedicated ? nullptr : SteamAPI_SteamTimeline_v004();
    if (!self) { fail("ISteamTimeline unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamTimeline_StartRangeTimelineEvent(self, (const char *)a_pchTitle, (const char *)a_pchDescription, (const char *)a_pchIcon, (uint32)a_unPriority, (float)a_flStartOffsetSeconds, (ETimelineEventClipPriority)a_ePossibleClip);
}
void osw_ISteamTimeline_UpdateRangeTimelineEvent(uint64_t a_ulEvent, const char* a_pchTitle, const char* a_pchDescription, const char* a_pchIcon, uint32_t a_unPriority, int32_t a_ePossibleClip) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamTimeline* self = dedicated ? nullptr : SteamAPI_SteamTimeline_v004();
    if (!self) { fail("ISteamTimeline unavailable"); return; }
    SteamAPI_ISteamTimeline_UpdateRangeTimelineEvent(self, (TimelineEventHandle_t)a_ulEvent, (const char *)a_pchTitle, (const char *)a_pchDescription, (const char *)a_pchIcon, (uint32)a_unPriority, (ETimelineEventClipPriority)a_ePossibleClip);
}
void osw_ISteamTimeline_EndRangeTimelineEvent(uint64_t a_ulEvent, float a_flEndOffsetSeconds) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamTimeline* self = dedicated ? nullptr : SteamAPI_SteamTimeline_v004();
    if (!self) { fail("ISteamTimeline unavailable"); return; }
    SteamAPI_ISteamTimeline_EndRangeTimelineEvent(self, (TimelineEventHandle_t)a_ulEvent, (float)a_flEndOffsetSeconds);
}
void osw_ISteamTimeline_RemoveTimelineEvent(uint64_t a_ulEvent) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamTimeline* self = dedicated ? nullptr : SteamAPI_SteamTimeline_v004();
    if (!self) { fail("ISteamTimeline unavailable"); return; }
    SteamAPI_ISteamTimeline_RemoveTimelineEvent(self, (TimelineEventHandle_t)a_ulEvent);
}
uint64_t osw_ISteamTimeline_DoesEventRecordingExist(uint64_t a_ulEvent) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamTimeline* self = dedicated ? nullptr : SteamAPI_SteamTimeline_v004();
    if (!self) { fail("ISteamTimeline unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamTimeline_DoesEventRecordingExist(self, (TimelineEventHandle_t)a_ulEvent);
}
void osw_ISteamTimeline_StartGamePhase(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamTimeline* self = dedicated ? nullptr : SteamAPI_SteamTimeline_v004();
    if (!self) { fail("ISteamTimeline unavailable"); return; }
    SteamAPI_ISteamTimeline_StartGamePhase(self);
}
void osw_ISteamTimeline_EndGamePhase(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamTimeline* self = dedicated ? nullptr : SteamAPI_SteamTimeline_v004();
    if (!self) { fail("ISteamTimeline unavailable"); return; }
    SteamAPI_ISteamTimeline_EndGamePhase(self);
}
void osw_ISteamTimeline_SetGamePhaseID(const char* a_pchPhaseID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamTimeline* self = dedicated ? nullptr : SteamAPI_SteamTimeline_v004();
    if (!self) { fail("ISteamTimeline unavailable"); return; }
    SteamAPI_ISteamTimeline_SetGamePhaseID(self, (const char *)a_pchPhaseID);
}
uint64_t osw_ISteamTimeline_DoesGamePhaseRecordingExist(const char* a_pchPhaseID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamTimeline* self = dedicated ? nullptr : SteamAPI_SteamTimeline_v004();
    if (!self) { fail("ISteamTimeline unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamTimeline_DoesGamePhaseRecordingExist(self, (const char *)a_pchPhaseID);
}
void osw_ISteamTimeline_AddGamePhaseTag(const char* a_pchTagName, const char* a_pchTagIcon, const char* a_pchTagGroup, uint32_t a_unPriority) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamTimeline* self = dedicated ? nullptr : SteamAPI_SteamTimeline_v004();
    if (!self) { fail("ISteamTimeline unavailable"); return; }
    SteamAPI_ISteamTimeline_AddGamePhaseTag(self, (const char *)a_pchTagName, (const char *)a_pchTagIcon, (const char *)a_pchTagGroup, (uint32)a_unPriority);
}
void osw_ISteamTimeline_SetGamePhaseAttribute(const char* a_pchAttributeGroup, const char* a_pchAttributeValue, uint32_t a_unPriority) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamTimeline* self = dedicated ? nullptr : SteamAPI_SteamTimeline_v004();
    if (!self) { fail("ISteamTimeline unavailable"); return; }
    SteamAPI_ISteamTimeline_SetGamePhaseAttribute(self, (const char *)a_pchAttributeGroup, (const char *)a_pchAttributeValue, (uint32)a_unPriority);
}
void osw_ISteamTimeline_OpenOverlayToGamePhase(const char* a_pchPhaseID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamTimeline* self = dedicated ? nullptr : SteamAPI_SteamTimeline_v004();
    if (!self) { fail("ISteamTimeline unavailable"); return; }
    SteamAPI_ISteamTimeline_OpenOverlayToGamePhase(self, (const char *)a_pchPhaseID);
}
void osw_ISteamTimeline_OpenOverlayToTimelineEvent(uint64_t a_ulEvent) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamTimeline* self = dedicated ? nullptr : SteamAPI_SteamTimeline_v004();
    if (!self) { fail("ISteamTimeline unavailable"); return; }
    SteamAPI_ISteamTimeline_OpenOverlayToTimelineEvent(self, (const TimelineEventHandle_t)a_ulEvent);
}
void osw_ISteamVideo_GetVideoURL(uint32_t a_unVideoAppID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamVideo* self = dedicated ? nullptr : SteamAPI_SteamVideo_v007();
    if (!self) { fail("ISteamVideo unavailable"); return; }
    SteamAPI_ISteamVideo_GetVideoURL(self, (AppId_t)a_unVideoAppID);
}
uint8_t osw_ISteamVideo_IsBroadcasting(void* a_pnNumViewers) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamVideo* self = dedicated ? nullptr : SteamAPI_SteamVideo_v007();
    if (!self) { fail("ISteamVideo unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamVideo_IsBroadcasting(self, (int *)a_pnNumViewers);
}
void osw_ISteamVideo_GetOPFSettings(uint32_t a_unVideoAppID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamVideo* self = dedicated ? nullptr : SteamAPI_SteamVideo_v007();
    if (!self) { fail("ISteamVideo unavailable"); return; }
    SteamAPI_ISteamVideo_GetOPFSettings(self, (AppId_t)a_unVideoAppID);
}
uint8_t osw_ISteamVideo_GetOPFStringForApp(uint32_t a_unVideoAppID, void* a_pchBuffer, void* a_pnBufferSize) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamVideo* self = dedicated ? nullptr : SteamAPI_SteamVideo_v007();
    if (!self) { fail("ISteamVideo unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamVideo_GetOPFStringForApp(self, (AppId_t)a_unVideoAppID, (char *)a_pchBuffer, (int32 *)a_pnBufferSize);
}
uint8_t osw_ISteamParentalSettings_BIsParentalLockEnabled(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamParentalSettings* self = dedicated ? nullptr : SteamAPI_SteamParentalSettings_v001();
    if (!self) { fail("ISteamParentalSettings unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamParentalSettings_BIsParentalLockEnabled(self);
}
uint8_t osw_ISteamParentalSettings_BIsParentalLockLocked(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamParentalSettings* self = dedicated ? nullptr : SteamAPI_SteamParentalSettings_v001();
    if (!self) { fail("ISteamParentalSettings unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamParentalSettings_BIsParentalLockLocked(self);
}
uint8_t osw_ISteamParentalSettings_BIsAppBlocked(uint32_t a_nAppID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamParentalSettings* self = dedicated ? nullptr : SteamAPI_SteamParentalSettings_v001();
    if (!self) { fail("ISteamParentalSettings unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamParentalSettings_BIsAppBlocked(self, (AppId_t)a_nAppID);
}
uint8_t osw_ISteamParentalSettings_BIsAppInBlockList(uint32_t a_nAppID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamParentalSettings* self = dedicated ? nullptr : SteamAPI_SteamParentalSettings_v001();
    if (!self) { fail("ISteamParentalSettings unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamParentalSettings_BIsAppInBlockList(self, (AppId_t)a_nAppID);
}
uint8_t osw_ISteamParentalSettings_BIsFeatureBlocked(int32_t a_eFeature) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamParentalSettings* self = dedicated ? nullptr : SteamAPI_SteamParentalSettings_v001();
    if (!self) { fail("ISteamParentalSettings unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamParentalSettings_BIsFeatureBlocked(self, (EParentalFeature)a_eFeature);
}
uint8_t osw_ISteamParentalSettings_BIsFeatureInBlockList(int32_t a_eFeature) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamParentalSettings* self = dedicated ? nullptr : SteamAPI_SteamParentalSettings_v001();
    if (!self) { fail("ISteamParentalSettings unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamParentalSettings_BIsFeatureInBlockList(self, (EParentalFeature)a_eFeature);
}
uint32_t osw_ISteamRemotePlay_GetSessionCount(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemotePlay* self = dedicated ? nullptr : SteamAPI_SteamRemotePlay_v004();
    if (!self) { fail("ISteamRemotePlay unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamRemotePlay_GetSessionCount(self);
}
uint32_t osw_ISteamRemotePlay_GetSessionID(int32_t a_iSessionIndex) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemotePlay* self = dedicated ? nullptr : SteamAPI_SteamRemotePlay_v004();
    if (!self) { fail("ISteamRemotePlay unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamRemotePlay_GetSessionID(self, (int)a_iSessionIndex);
}
uint8_t osw_ISteamRemotePlay_BSessionRemotePlayTogether(uint32_t a_unSessionID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemotePlay* self = dedicated ? nullptr : SteamAPI_SteamRemotePlay_v004();
    if (!self) { fail("ISteamRemotePlay unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamRemotePlay_BSessionRemotePlayTogether(self, (RemotePlaySessionID_t)a_unSessionID);
}
uint64_t osw_ISteamRemotePlay_GetSessionSteamID(uint32_t a_unSessionID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemotePlay* self = dedicated ? nullptr : SteamAPI_SteamRemotePlay_v004();
    if (!self) { fail("ISteamRemotePlay unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamRemotePlay_GetSessionSteamID(self, (RemotePlaySessionID_t)a_unSessionID);
}
uint32_t osw_ISteamRemotePlay_GetSessionGuestID(uint32_t a_unSessionID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemotePlay* self = dedicated ? nullptr : SteamAPI_SteamRemotePlay_v004();
    if (!self) { fail("ISteamRemotePlay unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamRemotePlay_GetSessionGuestID(self, (RemotePlaySessionID_t)a_unSessionID);
}
int32_t osw_ISteamRemotePlay_GetSmallSessionAvatar(uint32_t a_unSessionID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemotePlay* self = dedicated ? nullptr : SteamAPI_SteamRemotePlay_v004();
    if (!self) { fail("ISteamRemotePlay unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamRemotePlay_GetSmallSessionAvatar(self, (RemotePlaySessionID_t)a_unSessionID);
}
int32_t osw_ISteamRemotePlay_GetMediumSessionAvatar(uint32_t a_unSessionID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemotePlay* self = dedicated ? nullptr : SteamAPI_SteamRemotePlay_v004();
    if (!self) { fail("ISteamRemotePlay unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamRemotePlay_GetMediumSessionAvatar(self, (RemotePlaySessionID_t)a_unSessionID);
}
int32_t osw_ISteamRemotePlay_GetLargeSessionAvatar(uint32_t a_unSessionID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemotePlay* self = dedicated ? nullptr : SteamAPI_SteamRemotePlay_v004();
    if (!self) { fail("ISteamRemotePlay unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamRemotePlay_GetLargeSessionAvatar(self, (RemotePlaySessionID_t)a_unSessionID);
}
const char* osw_ISteamRemotePlay_GetSessionClientName(uint32_t a_unSessionID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemotePlay* self = dedicated ? nullptr : SteamAPI_SteamRemotePlay_v004();
    if (!self) { fail("ISteamRemotePlay unavailable"); return {}; }
    return (const char*)SteamAPI_ISteamRemotePlay_GetSessionClientName(self, (RemotePlaySessionID_t)a_unSessionID);
}
int32_t osw_ISteamRemotePlay_GetSessionClientFormFactor(uint32_t a_unSessionID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemotePlay* self = dedicated ? nullptr : SteamAPI_SteamRemotePlay_v004();
    if (!self) { fail("ISteamRemotePlay unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamRemotePlay_GetSessionClientFormFactor(self, (RemotePlaySessionID_t)a_unSessionID);
}
uint8_t osw_ISteamRemotePlay_BGetSessionClientResolution(uint32_t a_unSessionID, void* a_pnResolutionX, void* a_pnResolutionY) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemotePlay* self = dedicated ? nullptr : SteamAPI_SteamRemotePlay_v004();
    if (!self) { fail("ISteamRemotePlay unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamRemotePlay_BGetSessionClientResolution(self, (RemotePlaySessionID_t)a_unSessionID, (int *)a_pnResolutionX, (int *)a_pnResolutionY);
}
uint8_t osw_ISteamRemotePlay_ShowRemotePlayTogetherUI(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemotePlay* self = dedicated ? nullptr : SteamAPI_SteamRemotePlay_v004();
    if (!self) { fail("ISteamRemotePlay unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamRemotePlay_ShowRemotePlayTogetherUI(self);
}
uint8_t osw_ISteamRemotePlay_BSendRemotePlayTogetherInvite(uint64_t a_steamIDFriend) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemotePlay* self = dedicated ? nullptr : SteamAPI_SteamRemotePlay_v004();
    if (!self) { fail("ISteamRemotePlay unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamRemotePlay_BSendRemotePlayTogetherInvite(self, (uint64_steamid)a_steamIDFriend);
}
uint8_t osw_ISteamRemotePlay_BEnableRemotePlayTogetherDirectInput(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemotePlay* self = dedicated ? nullptr : SteamAPI_SteamRemotePlay_v004();
    if (!self) { fail("ISteamRemotePlay unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamRemotePlay_BEnableRemotePlayTogetherDirectInput(self);
}
void osw_ISteamRemotePlay_DisableRemotePlayTogetherDirectInput(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamRemotePlay* self = dedicated ? nullptr : SteamAPI_SteamRemotePlay_v004();
    if (!self) { fail("ISteamRemotePlay unavailable"); return; }
    SteamAPI_ISteamRemotePlay_DisableRemotePlayTogetherDirectInput(self);
}
uint32_t osw_ISteamRemotePlay_GetInput(void* a_pInput, uint32_t a_unMaxEvents) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemotePlay* self = dedicated ? nullptr : SteamAPI_SteamRemotePlay_v004();
    if (!self) { fail("ISteamRemotePlay unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamRemotePlay_GetInput(self, (RemotePlayInput_t *)a_pInput, (uint32)a_unMaxEvents);
}
void osw_ISteamRemotePlay_SetMouseVisibility(uint32_t a_unSessionID, uint8_t a_bVisible) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamRemotePlay* self = dedicated ? nullptr : SteamAPI_SteamRemotePlay_v004();
    if (!self) { fail("ISteamRemotePlay unavailable"); return; }
    SteamAPI_ISteamRemotePlay_SetMouseVisibility(self, (RemotePlaySessionID_t)a_unSessionID, (bool)a_bVisible);
}
void osw_ISteamRemotePlay_SetMousePosition(uint32_t a_unSessionID, float a_flNormalizedX, float a_flNormalizedY) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamRemotePlay* self = dedicated ? nullptr : SteamAPI_SteamRemotePlay_v004();
    if (!self) { fail("ISteamRemotePlay unavailable"); return; }
    SteamAPI_ISteamRemotePlay_SetMousePosition(self, (RemotePlaySessionID_t)a_unSessionID, (float)a_flNormalizedX, (float)a_flNormalizedY);
}
uint32_t osw_ISteamRemotePlay_CreateMouseCursor(int32_t a_nWidth, int32_t a_nHeight, int32_t a_nHotX, int32_t a_nHotY, void* a_pBGRA, int32_t a_nPitch) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamRemotePlay* self = dedicated ? nullptr : SteamAPI_SteamRemotePlay_v004();
    if (!self) { fail("ISteamRemotePlay unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamRemotePlay_CreateMouseCursor(self, (int)a_nWidth, (int)a_nHeight, (int)a_nHotX, (int)a_nHotY, (const void *)a_pBGRA, (int)a_nPitch);
}
void osw_ISteamRemotePlay_SetMouseCursor(uint32_t a_unSessionID, uint32_t a_unCursorID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamRemotePlay* self = dedicated ? nullptr : SteamAPI_SteamRemotePlay_v004();
    if (!self) { fail("ISteamRemotePlay unavailable"); return; }
    SteamAPI_ISteamRemotePlay_SetMouseCursor(self, (RemotePlaySessionID_t)a_unSessionID, (RemotePlayCursorID_t)a_unCursorID);
}
int32_t osw_ISteamNetworkingMessages_SendMessageToUser(void* a_identityRemote, void* a_pubData, uint32_t a_cubData, int32_t a_nSendFlags, int32_t a_nRemoteChannel) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingMessages* self = dedicated ? SteamAPI_SteamGameServerNetworkingMessages_SteamAPI_v002() : SteamAPI_SteamNetworkingMessages_SteamAPI_v002();
    if (!self) { fail("ISteamNetworkingMessages unavailable"); return {}; }
    if (!a_identityRemote) { fail("Missing native storage"); return {}; }
    return (int32_t)SteamAPI_ISteamNetworkingMessages_SendMessageToUser(self, *(const SteamNetworkingIdentity *)a_identityRemote, (const void *)a_pubData, (uint32)a_cubData, (int)a_nSendFlags, (int)a_nRemoteChannel);
}
int32_t osw_ISteamNetworkingMessages_ReceiveMessagesOnChannel(int32_t a_nLocalChannel, void* a_ppOutMessages, int32_t a_nMaxMessages) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingMessages* self = dedicated ? SteamAPI_SteamGameServerNetworkingMessages_SteamAPI_v002() : SteamAPI_SteamNetworkingMessages_SteamAPI_v002();
    if (!self) { fail("ISteamNetworkingMessages unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamNetworkingMessages_ReceiveMessagesOnChannel(self, (int)a_nLocalChannel, (SteamNetworkingMessage_t **)a_ppOutMessages, (int)a_nMaxMessages);
}
uint8_t osw_ISteamNetworkingMessages_AcceptSessionWithUser(void* a_identityRemote) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingMessages* self = dedicated ? SteamAPI_SteamGameServerNetworkingMessages_SteamAPI_v002() : SteamAPI_SteamNetworkingMessages_SteamAPI_v002();
    if (!self) { fail("ISteamNetworkingMessages unavailable"); return {}; }
    if (!a_identityRemote) { fail("Missing native storage"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworkingMessages_AcceptSessionWithUser(self, *(const SteamNetworkingIdentity *)a_identityRemote);
}
uint8_t osw_ISteamNetworkingMessages_CloseSessionWithUser(void* a_identityRemote) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingMessages* self = dedicated ? SteamAPI_SteamGameServerNetworkingMessages_SteamAPI_v002() : SteamAPI_SteamNetworkingMessages_SteamAPI_v002();
    if (!self) { fail("ISteamNetworkingMessages unavailable"); return {}; }
    if (!a_identityRemote) { fail("Missing native storage"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworkingMessages_CloseSessionWithUser(self, *(const SteamNetworkingIdentity *)a_identityRemote);
}
uint8_t osw_ISteamNetworkingMessages_CloseChannelWithUser(void* a_identityRemote, int32_t a_nLocalChannel) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingMessages* self = dedicated ? SteamAPI_SteamGameServerNetworkingMessages_SteamAPI_v002() : SteamAPI_SteamNetworkingMessages_SteamAPI_v002();
    if (!self) { fail("ISteamNetworkingMessages unavailable"); return {}; }
    if (!a_identityRemote) { fail("Missing native storage"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworkingMessages_CloseChannelWithUser(self, *(const SteamNetworkingIdentity *)a_identityRemote, (int)a_nLocalChannel);
}
int32_t osw_ISteamNetworkingMessages_GetSessionConnectionInfo(void* a_identityRemote, void* a_pConnectionInfo, void* a_pQuickStatus) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingMessages* self = dedicated ? SteamAPI_SteamGameServerNetworkingMessages_SteamAPI_v002() : SteamAPI_SteamNetworkingMessages_SteamAPI_v002();
    if (!self) { fail("ISteamNetworkingMessages unavailable"); return {}; }
    if (!a_identityRemote) { fail("Missing native storage"); return {}; }
    return (int32_t)SteamAPI_ISteamNetworkingMessages_GetSessionConnectionInfo(self, *(const SteamNetworkingIdentity *)a_identityRemote, (SteamNetConnectionInfo_t *)a_pConnectionInfo, (SteamNetConnectionRealTimeStatus_t *)a_pQuickStatus);
}
uint32_t osw_ISteamNetworkingSockets_CreateListenSocketIP(void* a_localAddress, int32_t a_nOptions, void* a_pOptions) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    if (!a_localAddress) { fail("Missing native storage"); return {}; }
    return (uint32_t)SteamAPI_ISteamNetworkingSockets_CreateListenSocketIP(self, *(const SteamNetworkingIPAddr *)a_localAddress, (int)a_nOptions, (const SteamNetworkingConfigValue_t *)a_pOptions);
}
uint32_t osw_ISteamNetworkingSockets_ConnectByIPAddress(void* a_address, int32_t a_nOptions, void* a_pOptions) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    if (!a_address) { fail("Missing native storage"); return {}; }
    return (uint32_t)SteamAPI_ISteamNetworkingSockets_ConnectByIPAddress(self, *(const SteamNetworkingIPAddr *)a_address, (int)a_nOptions, (const SteamNetworkingConfigValue_t *)a_pOptions);
}
uint32_t osw_ISteamNetworkingSockets_CreateListenSocketP2P(int32_t a_nLocalVirtualPort, int32_t a_nOptions, void* a_pOptions) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamNetworkingSockets_CreateListenSocketP2P(self, (int)a_nLocalVirtualPort, (int)a_nOptions, (const SteamNetworkingConfigValue_t *)a_pOptions);
}
uint32_t osw_ISteamNetworkingSockets_ConnectP2P(void* a_identityRemote, int32_t a_nRemoteVirtualPort, int32_t a_nOptions, void* a_pOptions) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    if (!a_identityRemote) { fail("Missing native storage"); return {}; }
    return (uint32_t)SteamAPI_ISteamNetworkingSockets_ConnectP2P(self, *(const SteamNetworkingIdentity *)a_identityRemote, (int)a_nRemoteVirtualPort, (int)a_nOptions, (const SteamNetworkingConfigValue_t *)a_pOptions);
}
int32_t osw_ISteamNetworkingSockets_AcceptConnection(uint32_t a_hConn) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamNetworkingSockets_AcceptConnection(self, (HSteamNetConnection)a_hConn);
}
uint8_t osw_ISteamNetworkingSockets_CloseConnection(uint32_t a_hPeer, int32_t a_nReason, const char* a_pszDebug, uint8_t a_bEnableLinger) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworkingSockets_CloseConnection(self, (HSteamNetConnection)a_hPeer, (int)a_nReason, (const char *)a_pszDebug, (bool)a_bEnableLinger);
}
uint8_t osw_ISteamNetworkingSockets_CloseListenSocket(uint32_t a_hSocket) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworkingSockets_CloseListenSocket(self, (HSteamListenSocket)a_hSocket);
}
uint8_t osw_ISteamNetworkingSockets_SetConnectionUserData(uint32_t a_hPeer, int64_t a_nUserData) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworkingSockets_SetConnectionUserData(self, (HSteamNetConnection)a_hPeer, (int64)a_nUserData);
}
int64_t osw_ISteamNetworkingSockets_GetConnectionUserData(uint32_t a_hPeer) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    return (int64_t)SteamAPI_ISteamNetworkingSockets_GetConnectionUserData(self, (HSteamNetConnection)a_hPeer);
}
void osw_ISteamNetworkingSockets_SetConnectionName(uint32_t a_hPeer, const char* a_pszName) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return; }
    SteamAPI_ISteamNetworkingSockets_SetConnectionName(self, (HSteamNetConnection)a_hPeer, (const char *)a_pszName);
}
uint8_t osw_ISteamNetworkingSockets_GetConnectionName(uint32_t a_hPeer, void* a_pszName, int32_t a_nMaxLen) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworkingSockets_GetConnectionName(self, (HSteamNetConnection)a_hPeer, (char *)a_pszName, (int)a_nMaxLen);
}
int32_t osw_ISteamNetworkingSockets_SendMessageToConnection(uint32_t a_hConn, void* a_pData, uint32_t a_cbData, int32_t a_nSendFlags, void* a_pOutMessageNumber) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamNetworkingSockets_SendMessageToConnection(self, (HSteamNetConnection)a_hConn, (const void *)a_pData, (uint32)a_cbData, (int)a_nSendFlags, (int64 *)a_pOutMessageNumber);
}
void osw_ISteamNetworkingSockets_SendMessages(int32_t a_nMessages, void* a_pMessages, void* a_pOutMessageNumberOrResult, uint8_t a_bDeleteFailedMessages) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return; }
    SteamAPI_ISteamNetworkingSockets_SendMessages(self, (int)a_nMessages, (SteamNetworkingMessage_t **)a_pMessages, (int64 *)a_pOutMessageNumberOrResult, (bool)a_bDeleteFailedMessages);
}
int32_t osw_ISteamNetworkingSockets_FlushMessagesOnConnection(uint32_t a_hConn) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamNetworkingSockets_FlushMessagesOnConnection(self, (HSteamNetConnection)a_hConn);
}
int32_t osw_ISteamNetworkingSockets_ReceiveMessagesOnConnection(uint32_t a_hConn, void* a_ppOutMessages, int32_t a_nMaxMessages) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamNetworkingSockets_ReceiveMessagesOnConnection(self, (HSteamNetConnection)a_hConn, (SteamNetworkingMessage_t **)a_ppOutMessages, (int)a_nMaxMessages);
}
uint8_t osw_ISteamNetworkingSockets_GetConnectionInfo(uint32_t a_hConn, void* a_pInfo) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworkingSockets_GetConnectionInfo(self, (HSteamNetConnection)a_hConn, (SteamNetConnectionInfo_t *)a_pInfo);
}
int32_t osw_ISteamNetworkingSockets_GetConnectionRealTimeStatus(uint32_t a_hConn, void* a_pStatus, int32_t a_nLanes, void* a_pLanes) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamNetworkingSockets_GetConnectionRealTimeStatus(self, (HSteamNetConnection)a_hConn, (SteamNetConnectionRealTimeStatus_t *)a_pStatus, (int)a_nLanes, (SteamNetConnectionRealTimeLaneStatus_t *)a_pLanes);
}
int32_t osw_ISteamNetworkingSockets_GetDetailedConnectionStatus(uint32_t a_hConn, void* a_pszBuf, int32_t a_cbBuf) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamNetworkingSockets_GetDetailedConnectionStatus(self, (HSteamNetConnection)a_hConn, (char *)a_pszBuf, (int)a_cbBuf);
}
uint8_t osw_ISteamNetworkingSockets_GetListenSocketAddress(uint32_t a_hSocket, void* a_address) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworkingSockets_GetListenSocketAddress(self, (HSteamListenSocket)a_hSocket, (SteamNetworkingIPAddr *)a_address);
}
uint8_t osw_ISteamNetworkingSockets_CreateSocketPair(void* a_pOutConnection1, void* a_pOutConnection2, uint8_t a_bUseNetworkLoopback, void* a_pPeerIdentity1, void* a_pPeerIdentity2) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworkingSockets_CreateSocketPair(self, (HSteamNetConnection *)a_pOutConnection1, (HSteamNetConnection *)a_pOutConnection2, (bool)a_bUseNetworkLoopback, (const SteamNetworkingIdentity *)a_pPeerIdentity1, (const SteamNetworkingIdentity *)a_pPeerIdentity2);
}
int32_t osw_ISteamNetworkingSockets_ConfigureConnectionLanes(uint32_t a_hConn, int32_t a_nNumLanes, void* a_pLanePriorities, void* a_pLaneWeights) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamNetworkingSockets_ConfigureConnectionLanes(self, (HSteamNetConnection)a_hConn, (int)a_nNumLanes, (const int *)a_pLanePriorities, (const uint16 *)a_pLaneWeights);
}
uint8_t osw_ISteamNetworkingSockets_GetIdentity(void* a_pIdentity) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworkingSockets_GetIdentity(self, (SteamNetworkingIdentity *)a_pIdentity);
}
int32_t osw_ISteamNetworkingSockets_InitAuthentication(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamNetworkingSockets_InitAuthentication(self);
}
int32_t osw_ISteamNetworkingSockets_GetAuthenticationStatus(void* a_pDetails) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamNetworkingSockets_GetAuthenticationStatus(self, (SteamNetAuthenticationStatus_t *)a_pDetails);
}
uint32_t osw_ISteamNetworkingSockets_CreatePollGroup(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamNetworkingSockets_CreatePollGroup(self);
}
uint8_t osw_ISteamNetworkingSockets_DestroyPollGroup(uint32_t a_hPollGroup) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworkingSockets_DestroyPollGroup(self, (HSteamNetPollGroup)a_hPollGroup);
}
uint8_t osw_ISteamNetworkingSockets_SetConnectionPollGroup(uint32_t a_hConn, uint32_t a_hPollGroup) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworkingSockets_SetConnectionPollGroup(self, (HSteamNetConnection)a_hConn, (HSteamNetPollGroup)a_hPollGroup);
}
int32_t osw_ISteamNetworkingSockets_ReceiveMessagesOnPollGroup(uint32_t a_hPollGroup, void* a_ppOutMessages, int32_t a_nMaxMessages) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamNetworkingSockets_ReceiveMessagesOnPollGroup(self, (HSteamNetPollGroup)a_hPollGroup, (SteamNetworkingMessage_t **)a_ppOutMessages, (int)a_nMaxMessages);
}
uint8_t osw_ISteamNetworkingSockets_ReceivedRelayAuthTicket(void* a_pvTicket, int32_t a_cbTicket, void* a_pOutParsedTicket) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworkingSockets_ReceivedRelayAuthTicket(self, (const void *)a_pvTicket, (int)a_cbTicket, (SteamDatagramRelayAuthTicket *)a_pOutParsedTicket);
}
int32_t osw_ISteamNetworkingSockets_FindRelayAuthTicketForServer(void* a_identityGameServer, int32_t a_nRemoteVirtualPort, void* a_pOutParsedTicket) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    if (!a_identityGameServer) { fail("Missing native storage"); return {}; }
    return (int32_t)SteamAPI_ISteamNetworkingSockets_FindRelayAuthTicketForServer(self, *(const SteamNetworkingIdentity *)a_identityGameServer, (int)a_nRemoteVirtualPort, (SteamDatagramRelayAuthTicket *)a_pOutParsedTicket);
}
uint32_t osw_ISteamNetworkingSockets_ConnectToHostedDedicatedServer(void* a_identityTarget, int32_t a_nRemoteVirtualPort, int32_t a_nOptions, void* a_pOptions) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    if (!a_identityTarget) { fail("Missing native storage"); return {}; }
    return (uint32_t)SteamAPI_ISteamNetworkingSockets_ConnectToHostedDedicatedServer(self, *(const SteamNetworkingIdentity *)a_identityTarget, (int)a_nRemoteVirtualPort, (int)a_nOptions, (const SteamNetworkingConfigValue_t *)a_pOptions);
}
uint16_t osw_ISteamNetworkingSockets_GetHostedDedicatedServerPort(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    return (uint16_t)SteamAPI_ISteamNetworkingSockets_GetHostedDedicatedServerPort(self);
}
uint32_t osw_ISteamNetworkingSockets_GetHostedDedicatedServerPOPID(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamNetworkingSockets_GetHostedDedicatedServerPOPID(self);
}
int32_t osw_ISteamNetworkingSockets_GetHostedDedicatedServerAddress(void* a_pRouting) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamNetworkingSockets_GetHostedDedicatedServerAddress(self, (SteamDatagramHostedAddress *)a_pRouting);
}
uint32_t osw_ISteamNetworkingSockets_CreateHostedDedicatedServerListenSocket(int32_t a_nLocalVirtualPort, int32_t a_nOptions, void* a_pOptions) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamNetworkingSockets_CreateHostedDedicatedServerListenSocket(self, (int)a_nLocalVirtualPort, (int)a_nOptions, (const SteamNetworkingConfigValue_t *)a_pOptions);
}
int32_t osw_ISteamNetworkingSockets_GetGameCoordinatorServerLogin(void* a_pLoginInfo, void* a_pcbSignedBlob, void* a_pBlob) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamNetworkingSockets_GetGameCoordinatorServerLogin(self, (SteamDatagramGameCoordinatorServerLogin *)a_pLoginInfo, (int *)a_pcbSignedBlob, (void *)a_pBlob);
}
uint32_t osw_ISteamNetworkingSockets_ConnectP2PCustomSignaling(void* a_pSignaling, void* a_pPeerIdentity, int32_t a_nRemoteVirtualPort, int32_t a_nOptions, void* a_pOptions) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamNetworkingSockets_ConnectP2PCustomSignaling(self, (ISteamNetworkingConnectionSignaling *)a_pSignaling, (const SteamNetworkingIdentity *)a_pPeerIdentity, (int)a_nRemoteVirtualPort, (int)a_nOptions, (const SteamNetworkingConfigValue_t *)a_pOptions);
}
uint8_t osw_ISteamNetworkingSockets_ReceivedP2PCustomSignal(void* a_pMsg, int32_t a_cbMsg, void* a_pContext) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworkingSockets_ReceivedP2PCustomSignal(self, (const void *)a_pMsg, (int)a_cbMsg, (ISteamNetworkingSignalingRecvContext *)a_pContext);
}
uint8_t osw_ISteamNetworkingSockets_GetCertificateRequest(void* a_pcbBlob, void* a_pBlob, void* a_errMsg) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    if (!a_errMsg) { fail("Missing native storage"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworkingSockets_GetCertificateRequest(self, (int *)a_pcbBlob, (void *)a_pBlob, *(SteamNetworkingErrMsg *)a_errMsg);
}
uint8_t osw_ISteamNetworkingSockets_SetCertificate(void* a_pCertificate, int32_t a_cbCertificate, void* a_errMsg) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    if (!a_errMsg) { fail("Missing native storage"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworkingSockets_SetCertificate(self, (const void *)a_pCertificate, (int)a_cbCertificate, *(SteamNetworkingErrMsg *)a_errMsg);
}
void osw_ISteamNetworkingSockets_ResetIdentity(void* a_pIdentity) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return; }
    SteamAPI_ISteamNetworkingSockets_ResetIdentity(self, (const SteamNetworkingIdentity *)a_pIdentity);
}
void osw_ISteamNetworkingSockets_RunCallbacks(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return; }
    SteamAPI_ISteamNetworkingSockets_RunCallbacks(self);
}
uint8_t osw_ISteamNetworkingSockets_BeginAsyncRequestFakeIP(int32_t a_nNumPorts) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworkingSockets_BeginAsyncRequestFakeIP(self, (int)a_nNumPorts);
}
void osw_ISteamNetworkingSockets_GetFakeIP(int32_t a_idxFirstPort, void* a_pInfo) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return; }
    SteamAPI_ISteamNetworkingSockets_GetFakeIP(self, (int)a_idxFirstPort, (SteamNetworkingFakeIPResult_t *)a_pInfo);
}
uint32_t osw_ISteamNetworkingSockets_CreateListenSocketP2PFakeIP(int32_t a_idxFakePort, int32_t a_nOptions, void* a_pOptions) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamNetworkingSockets_CreateListenSocketP2PFakeIP(self, (int)a_idxFakePort, (int)a_nOptions, (const SteamNetworkingConfigValue_t *)a_pOptions);
}
int32_t osw_ISteamNetworkingSockets_GetRemoteFakeIPForConnection(uint32_t a_hConn, void* a_pOutAddr) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamNetworkingSockets_GetRemoteFakeIPForConnection(self, (HSteamNetConnection)a_hConn, (SteamNetworkingIPAddr *)a_pOutAddr);
}
void* osw_ISteamNetworkingSockets_CreateFakeUDPPort(int32_t a_idxFakeServerPort) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingSockets* self = dedicated ? SteamAPI_SteamGameServerNetworkingSockets_SteamAPI_v013() : SteamAPI_SteamNetworkingSockets_SteamAPI_v013();
    if (!self) { fail("ISteamNetworkingSockets unavailable"); return {}; }
    return (void*)SteamAPI_ISteamNetworkingSockets_CreateFakeUDPPort(self, (int)a_idxFakeServerPort);
}
void* osw_ISteamNetworkingUtils_AllocateMessage(int32_t a_cbAllocateBuffer) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return {}; }
    return (void*)SteamAPI_ISteamNetworkingUtils_AllocateMessage(self, (int)a_cbAllocateBuffer);
}
void osw_ISteamNetworkingUtils_InitRelayNetworkAccess(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return; }
    SteamAPI_ISteamNetworkingUtils_InitRelayNetworkAccess(self);
}
int32_t osw_ISteamNetworkingUtils_GetRelayNetworkStatus(void* a_pDetails) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamNetworkingUtils_GetRelayNetworkStatus(self, (SteamRelayNetworkStatus_t *)a_pDetails);
}
float osw_ISteamNetworkingUtils_GetLocalPingLocation(void* a_result) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return {}; }
    if (!a_result) { fail("Missing native storage"); return {}; }
    return (float)SteamAPI_ISteamNetworkingUtils_GetLocalPingLocation(self, *(SteamNetworkPingLocation_t *)a_result);
}
int32_t osw_ISteamNetworkingUtils_EstimatePingTimeBetweenTwoLocations(void* a_location1, void* a_location2) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return {}; }
    if (!a_location1 || !a_location2) { fail("Missing native storage"); return {}; }
    return (int32_t)SteamAPI_ISteamNetworkingUtils_EstimatePingTimeBetweenTwoLocations(self, *(const SteamNetworkPingLocation_t *)a_location1, *(const SteamNetworkPingLocation_t *)a_location2);
}
int32_t osw_ISteamNetworkingUtils_EstimatePingTimeFromLocalHost(void* a_remoteLocation) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return {}; }
    if (!a_remoteLocation) { fail("Missing native storage"); return {}; }
    return (int32_t)SteamAPI_ISteamNetworkingUtils_EstimatePingTimeFromLocalHost(self, *(const SteamNetworkPingLocation_t *)a_remoteLocation);
}
void osw_ISteamNetworkingUtils_ConvertPingLocationToString(void* a_location, void* a_pszBuf, int32_t a_cchBufSize) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return; }
    if (!a_location) { fail("Missing native storage"); return; }
    SteamAPI_ISteamNetworkingUtils_ConvertPingLocationToString(self, *(const SteamNetworkPingLocation_t *)a_location, (char *)a_pszBuf, (int)a_cchBufSize);
}
uint8_t osw_ISteamNetworkingUtils_ParsePingLocationString(const char* a_pszString, void* a_result) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return {}; }
    if (!a_result) { fail("Missing native storage"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworkingUtils_ParsePingLocationString(self, (const char *)a_pszString, *(SteamNetworkPingLocation_t *)a_result);
}
uint8_t osw_ISteamNetworkingUtils_CheckPingDataUpToDate(float a_flMaxAgeSeconds) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworkingUtils_CheckPingDataUpToDate(self, (float)a_flMaxAgeSeconds);
}
int32_t osw_ISteamNetworkingUtils_GetPingToDataCenter(uint32_t a_popID, void* a_pViaRelayPoP) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamNetworkingUtils_GetPingToDataCenter(self, (SteamNetworkingPOPID)a_popID, (SteamNetworkingPOPID *)a_pViaRelayPoP);
}
int32_t osw_ISteamNetworkingUtils_GetDirectPingToPOP(uint32_t a_popID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamNetworkingUtils_GetDirectPingToPOP(self, (SteamNetworkingPOPID)a_popID);
}
int32_t osw_ISteamNetworkingUtils_GetPOPCount(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamNetworkingUtils_GetPOPCount(self);
}
int32_t osw_ISteamNetworkingUtils_GetPOPList(void* a_list, int32_t a_nListSz) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamNetworkingUtils_GetPOPList(self, (SteamNetworkingPOPID *)a_list, (int)a_nListSz);
}
int64_t osw_ISteamNetworkingUtils_GetLocalTimestamp(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return {}; }
    return (int64_t)SteamAPI_ISteamNetworkingUtils_GetLocalTimestamp(self);
}
void osw_ISteamNetworkingUtils_SetDebugOutputFunction(int32_t a_eDetailLevel, void* a_pfnFunc) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return; }
    SteamAPI_ISteamNetworkingUtils_SetDebugOutputFunction(self, (ESteamNetworkingSocketsDebugOutputType)a_eDetailLevel, (FSteamNetworkingSocketsDebugOutput)a_pfnFunc);
}
uint8_t osw_ISteamNetworkingUtils_IsFakeIPv4(uint32_t a_nIPv4) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworkingUtils_IsFakeIPv4(self, (uint32)a_nIPv4);
}
int32_t osw_ISteamNetworkingUtils_GetIPv4FakeIPType(uint32_t a_nIPv4) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamNetworkingUtils_GetIPv4FakeIPType(self, (uint32)a_nIPv4);
}
int32_t osw_ISteamNetworkingUtils_GetRealIdentityForFakeIP(void* a_fakeIP, void* a_pOutRealIdentity) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return {}; }
    if (!a_fakeIP) { fail("Missing native storage"); return {}; }
    return (int32_t)SteamAPI_ISteamNetworkingUtils_GetRealIdentityForFakeIP(self, *(const SteamNetworkingIPAddr *)a_fakeIP, (SteamNetworkingIdentity *)a_pOutRealIdentity);
}
uint8_t osw_ISteamNetworkingUtils_SetGlobalConfigValueInt32(int32_t a_eValue, int32_t a_val) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworkingUtils_SetGlobalConfigValueInt32(self, (ESteamNetworkingConfigValue)a_eValue, (int32)a_val);
}
uint8_t osw_ISteamNetworkingUtils_SetGlobalConfigValueFloat(int32_t a_eValue, float a_val) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworkingUtils_SetGlobalConfigValueFloat(self, (ESteamNetworkingConfigValue)a_eValue, (float)a_val);
}
uint8_t osw_ISteamNetworkingUtils_SetGlobalConfigValueString(int32_t a_eValue, const char* a_val) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworkingUtils_SetGlobalConfigValueString(self, (ESteamNetworkingConfigValue)a_eValue, (const char *)a_val);
}
uint8_t osw_ISteamNetworkingUtils_SetGlobalConfigValuePtr(int32_t a_eValue, void* a_val) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworkingUtils_SetGlobalConfigValuePtr(self, (ESteamNetworkingConfigValue)a_eValue, (void *)a_val);
}
uint8_t osw_ISteamNetworkingUtils_SetConnectionConfigValueInt32(uint32_t a_hConn, int32_t a_eValue, int32_t a_val) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworkingUtils_SetConnectionConfigValueInt32(self, (HSteamNetConnection)a_hConn, (ESteamNetworkingConfigValue)a_eValue, (int32)a_val);
}
uint8_t osw_ISteamNetworkingUtils_SetConnectionConfigValueFloat(uint32_t a_hConn, int32_t a_eValue, float a_val) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworkingUtils_SetConnectionConfigValueFloat(self, (HSteamNetConnection)a_hConn, (ESteamNetworkingConfigValue)a_eValue, (float)a_val);
}
uint8_t osw_ISteamNetworkingUtils_SetConnectionConfigValueString(uint32_t a_hConn, int32_t a_eValue, const char* a_val) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworkingUtils_SetConnectionConfigValueString(self, (HSteamNetConnection)a_hConn, (ESteamNetworkingConfigValue)a_eValue, (const char *)a_val);
}
uint8_t osw_ISteamNetworkingUtils_SetGlobalCallback_SteamNetConnectionStatusChanged(void* a_fnCallback) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworkingUtils_SetGlobalCallback_SteamNetConnectionStatusChanged(self, (FnSteamNetConnectionStatusChanged)a_fnCallback);
}
uint8_t osw_ISteamNetworkingUtils_SetGlobalCallback_SteamNetAuthenticationStatusChanged(void* a_fnCallback) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworkingUtils_SetGlobalCallback_SteamNetAuthenticationStatusChanged(self, (FnSteamNetAuthenticationStatusChanged)a_fnCallback);
}
uint8_t osw_ISteamNetworkingUtils_SetGlobalCallback_SteamRelayNetworkStatusChanged(void* a_fnCallback) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworkingUtils_SetGlobalCallback_SteamRelayNetworkStatusChanged(self, (FnSteamRelayNetworkStatusChanged)a_fnCallback);
}
uint8_t osw_ISteamNetworkingUtils_SetGlobalCallback_FakeIPResult(void* a_fnCallback) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworkingUtils_SetGlobalCallback_FakeIPResult(self, (FnSteamNetworkingFakeIPResult)a_fnCallback);
}
uint8_t osw_ISteamNetworkingUtils_SetGlobalCallback_MessagesSessionRequest(void* a_fnCallback) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworkingUtils_SetGlobalCallback_MessagesSessionRequest(self, (FnSteamNetworkingMessagesSessionRequest)a_fnCallback);
}
uint8_t osw_ISteamNetworkingUtils_SetGlobalCallback_MessagesSessionFailed(void* a_fnCallback) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworkingUtils_SetGlobalCallback_MessagesSessionFailed(self, (FnSteamNetworkingMessagesSessionFailed)a_fnCallback);
}
uint8_t osw_ISteamNetworkingUtils_SetConfigValue(int32_t a_eValue, int32_t a_eScopeType, intptr_t a_scopeObj, int32_t a_eDataType, void* a_pArg) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworkingUtils_SetConfigValue(self, (ESteamNetworkingConfigValue)a_eValue, (ESteamNetworkingConfigScope)a_eScopeType, (intptr_t)a_scopeObj, (ESteamNetworkingConfigDataType)a_eDataType, (const void *)a_pArg);
}
uint8_t osw_ISteamNetworkingUtils_SetConfigValueStruct(void* a_opt, int32_t a_eScopeType, intptr_t a_scopeObj) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return {}; }
    if (!a_opt) { fail("Missing native storage"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworkingUtils_SetConfigValueStruct(self, *(const SteamNetworkingConfigValue_t *)a_opt, (ESteamNetworkingConfigScope)a_eScopeType, (intptr_t)a_scopeObj);
}
int32_t osw_ISteamNetworkingUtils_GetConfigValue(int32_t a_eValue, int32_t a_eScopeType, intptr_t a_scopeObj, void* a_pOutDataType, void* a_pResult, void* a_cbResult) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamNetworkingUtils_GetConfigValue(self, (ESteamNetworkingConfigValue)a_eValue, (ESteamNetworkingConfigScope)a_eScopeType, (intptr_t)a_scopeObj, (ESteamNetworkingConfigDataType *)a_pOutDataType, (void *)a_pResult, (size_t *)a_cbResult);
}
const char* osw_ISteamNetworkingUtils_GetConfigValueInfo(int32_t a_eValue, void* a_pOutDataType, void* a_pOutScope) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return {}; }
    return (const char*)SteamAPI_ISteamNetworkingUtils_GetConfigValueInfo(self, (ESteamNetworkingConfigValue)a_eValue, (ESteamNetworkingConfigDataType *)a_pOutDataType, (ESteamNetworkingConfigScope *)a_pOutScope);
}
int32_t osw_ISteamNetworkingUtils_IterateGenericEditableConfigValues(int32_t a_eCurrent, uint8_t a_bEnumerateDevVars) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamNetworkingUtils_IterateGenericEditableConfigValues(self, (ESteamNetworkingConfigValue)a_eCurrent, (bool)a_bEnumerateDevVars);
}
void osw_ISteamNetworkingUtils_SteamNetworkingIPAddr_ToString(void* a_addr, void* a_buf, uint32_t a_cbBuf, uint8_t a_bWithPort) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return; }
    if (!a_addr) { fail("Missing native storage"); return; }
    SteamAPI_ISteamNetworkingUtils_SteamNetworkingIPAddr_ToString(self, *(const SteamNetworkingIPAddr *)a_addr, (char *)a_buf, (uint32)a_cbBuf, (bool)a_bWithPort);
}
uint8_t osw_ISteamNetworkingUtils_SteamNetworkingIPAddr_ParseString(void* a_pAddr, const char* a_pszStr) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworkingUtils_SteamNetworkingIPAddr_ParseString(self, (SteamNetworkingIPAddr *)a_pAddr, (const char *)a_pszStr);
}
int32_t osw_ISteamNetworkingUtils_SteamNetworkingIPAddr_GetFakeIPType(void* a_addr) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return {}; }
    if (!a_addr) { fail("Missing native storage"); return {}; }
    return (int32_t)SteamAPI_ISteamNetworkingUtils_SteamNetworkingIPAddr_GetFakeIPType(self, *(const SteamNetworkingIPAddr *)a_addr);
}
void osw_ISteamNetworkingUtils_SteamNetworkingIdentity_ToString(void* a_identity, void* a_buf, uint32_t a_cbBuf) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return; }
    if (!a_identity) { fail("Missing native storage"); return; }
    SteamAPI_ISteamNetworkingUtils_SteamNetworkingIdentity_ToString(self, *(const SteamNetworkingIdentity *)a_identity, (char *)a_buf, (uint32)a_cbBuf);
}
uint8_t osw_ISteamNetworkingUtils_SteamNetworkingIdentity_ParseString(void* a_pIdentity, const char* a_pszStr) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamNetworkingUtils* self = dedicated ? SteamAPI_SteamNetworkingUtils_SteamAPI_v004() : SteamAPI_SteamNetworkingUtils_SteamAPI_v004();
    if (!self) { fail("ISteamNetworkingUtils unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamNetworkingUtils_SteamNetworkingIdentity_ParseString(self, (SteamNetworkingIdentity *)a_pIdentity, (const char *)a_pszStr);
}
void osw_ISteamGameServer_SetProduct(const char* a_pszProduct) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return; }
    SteamAPI_ISteamGameServer_SetProduct(self, (const char *)a_pszProduct);
}
void osw_ISteamGameServer_SetGameDescription(const char* a_pszGameDescription) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return; }
    SteamAPI_ISteamGameServer_SetGameDescription(self, (const char *)a_pszGameDescription);
}
void osw_ISteamGameServer_SetModDir(const char* a_pszModDir) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return; }
    SteamAPI_ISteamGameServer_SetModDir(self, (const char *)a_pszModDir);
}
void osw_ISteamGameServer_SetDedicatedServer(uint8_t a_bDedicated) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return; }
    SteamAPI_ISteamGameServer_SetDedicatedServer(self, (bool)a_bDedicated);
}
void osw_ISteamGameServer_LogOn(const char* a_pszToken) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return; }
    SteamAPI_ISteamGameServer_LogOn(self, (const char *)a_pszToken);
}
void osw_ISteamGameServer_LogOnAnonymous(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return; }
    SteamAPI_ISteamGameServer_LogOnAnonymous(self);
}
void osw_ISteamGameServer_LogOff(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return; }
    SteamAPI_ISteamGameServer_LogOff(self);
}
uint8_t osw_ISteamGameServer_BLoggedOn(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamGameServer_BLoggedOn(self);
}
uint8_t osw_ISteamGameServer_BSecure(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamGameServer_BSecure(self);
}
uint64_t osw_ISteamGameServer_GetSteamID(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamGameServer_GetSteamID(self);
}
uint8_t osw_ISteamGameServer_WasRestartRequested(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamGameServer_WasRestartRequested(self);
}
void osw_ISteamGameServer_SetMaxPlayerCount(int32_t a_cPlayersMax) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return; }
    SteamAPI_ISteamGameServer_SetMaxPlayerCount(self, (int)a_cPlayersMax);
}
void osw_ISteamGameServer_SetBotPlayerCount(int32_t a_cBotplayers) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return; }
    SteamAPI_ISteamGameServer_SetBotPlayerCount(self, (int)a_cBotplayers);
}
void osw_ISteamGameServer_SetServerName(const char* a_pszServerName) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return; }
    SteamAPI_ISteamGameServer_SetServerName(self, (const char *)a_pszServerName);
}
void osw_ISteamGameServer_SetMapName(const char* a_pszMapName) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return; }
    SteamAPI_ISteamGameServer_SetMapName(self, (const char *)a_pszMapName);
}
void osw_ISteamGameServer_SetPasswordProtected(uint8_t a_bPasswordProtected) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return; }
    SteamAPI_ISteamGameServer_SetPasswordProtected(self, (bool)a_bPasswordProtected);
}
void osw_ISteamGameServer_SetSpectatorPort(uint16_t a_unSpectatorPort) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return; }
    SteamAPI_ISteamGameServer_SetSpectatorPort(self, (uint16)a_unSpectatorPort);
}
void osw_ISteamGameServer_SetSpectatorServerName(const char* a_pszSpectatorServerName) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return; }
    SteamAPI_ISteamGameServer_SetSpectatorServerName(self, (const char *)a_pszSpectatorServerName);
}
void osw_ISteamGameServer_ClearAllKeyValues(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return; }
    SteamAPI_ISteamGameServer_ClearAllKeyValues(self);
}
void osw_ISteamGameServer_SetKeyValue(const char* a_pKey, const char* a_pValue) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return; }
    SteamAPI_ISteamGameServer_SetKeyValue(self, (const char *)a_pKey, (const char *)a_pValue);
}
void osw_ISteamGameServer_SetGameTags(const char* a_pchGameTags) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return; }
    SteamAPI_ISteamGameServer_SetGameTags(self, (const char *)a_pchGameTags);
}
void osw_ISteamGameServer_SetGameData(const char* a_pchGameData) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return; }
    SteamAPI_ISteamGameServer_SetGameData(self, (const char *)a_pchGameData);
}
void osw_ISteamGameServer_SetRegion(const char* a_pszRegion) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return; }
    SteamAPI_ISteamGameServer_SetRegion(self, (const char *)a_pszRegion);
}
void osw_ISteamGameServer_SetAdvertiseServerActive(uint8_t a_bActive) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return; }
    SteamAPI_ISteamGameServer_SetAdvertiseServerActive(self, (bool)a_bActive);
}
uint32_t osw_ISteamGameServer_GetAuthSessionTicket(void* a_pTicket, int32_t a_cbMaxTicket, void* a_pcbTicket, void* a_pSnid) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return {}; }
    return (uint32_t)SteamAPI_ISteamGameServer_GetAuthSessionTicket(self, (void *)a_pTicket, (int)a_cbMaxTicket, (uint32 *)a_pcbTicket, (const SteamNetworkingIdentity *)a_pSnid);
}
int32_t osw_ISteamGameServer_BeginAuthSession(void* a_pAuthTicket, int32_t a_cbAuthTicket, uint64_t a_steamID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamGameServer_BeginAuthSession(self, (const void *)a_pAuthTicket, (int)a_cbAuthTicket, (uint64_steamid)a_steamID);
}
void osw_ISteamGameServer_EndAuthSession(uint64_t a_steamID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return; }
    SteamAPI_ISteamGameServer_EndAuthSession(self, (uint64_steamid)a_steamID);
}
void osw_ISteamGameServer_CancelAuthTicket(uint32_t a_hAuthTicket) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return; }
    SteamAPI_ISteamGameServer_CancelAuthTicket(self, (HAuthTicket)a_hAuthTicket);
}
int32_t osw_ISteamGameServer_UserHasLicenseForApp(uint64_t a_steamID, uint32_t a_appID) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamGameServer_UserHasLicenseForApp(self, (uint64_steamid)a_steamID, (AppId_t)a_appID);
}
uint8_t osw_ISteamGameServer_RequestUserGroupStatus(uint64_t a_steamIDUser, uint64_t a_steamIDGroup) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamGameServer_RequestUserGroupStatus(self, (uint64_steamid)a_steamIDUser, (uint64_steamid)a_steamIDGroup);
}
void osw_ISteamGameServer_GetGameplayStats(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return; }
    SteamAPI_ISteamGameServer_GetGameplayStats(self);
}
uint64_t osw_ISteamGameServer_GetServerReputation(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamGameServer_GetServerReputation(self);
}
void osw_ISteamGameServer_GetPublicIP(void* a_outValue) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return; }
    if (!a_outValue) { fail("Missing native storage"); return; }
    auto value = SteamAPI_ISteamGameServer_GetPublicIP(self);
    memcpy(a_outValue, &value, sizeof(value));
}
uint8_t osw_ISteamGameServer_HandleIncomingPacket(void* a_pData, int32_t a_cbData, uint32_t a_srcIP, uint16_t a_srcPort) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamGameServer_HandleIncomingPacket(self, (const void *)a_pData, (int)a_cbData, (uint32)a_srcIP, (uint16)a_srcPort);
}
int32_t osw_ISteamGameServer_GetNextOutgoingPacket(void* a_pOut, int32_t a_cbMaxOut, void* a_pNetAdr, void* a_pPort) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return {}; }
    return (int32_t)SteamAPI_ISteamGameServer_GetNextOutgoingPacket(self, (void *)a_pOut, (int)a_cbMaxOut, (uint32 *)a_pNetAdr, (uint16 *)a_pPort);
}
uint64_t osw_ISteamGameServer_AssociateWithClan(uint64_t a_steamIDClan) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamGameServer_AssociateWithClan(self, (uint64_steamid)a_steamIDClan);
}
uint64_t osw_ISteamGameServer_ComputeNewPlayerCompatibility(uint64_t a_steamIDNewPlayer) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamGameServer_ComputeNewPlayerCompatibility(self, (uint64_steamid)a_steamIDNewPlayer);
}
uint8_t osw_ISteamGameServer_SendUserConnectAndAuthenticate_DEPRECATED(uint32_t a_unIPClient, void* a_pvAuthBlob, uint32_t a_cubAuthBlobSize, void* a_pSteamIDUser) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamGameServer_SendUserConnectAndAuthenticate_DEPRECATED(self, (uint32)a_unIPClient, (const void *)a_pvAuthBlob, (uint32)a_cubAuthBlobSize, (CSteamID *)a_pSteamIDUser);
}
uint64_t osw_ISteamGameServer_CreateUnauthenticatedUserConnection(void) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamGameServer_CreateUnauthenticatedUserConnection(self);
}
void osw_ISteamGameServer_SendUserDisconnect_DEPRECATED(uint64_t a_steamIDUser) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return; }
    SteamAPI_ISteamGameServer_SendUserDisconnect_DEPRECATED(self, (uint64_steamid)a_steamIDUser);
}
uint8_t osw_ISteamGameServer_BUpdateUserData(uint64_t a_steamIDUser, const char* a_pchPlayerName, uint32_t a_uScore) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamGameServer* self = dedicated ? SteamAPI_SteamGameServer_v015() : nullptr;
    if (!self) { fail("ISteamGameServer unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamGameServer_BUpdateUserData(self, (uint64_steamid)a_steamIDUser, (const char *)a_pchPlayerName, (uint32)a_uScore);
}
uint64_t osw_ISteamGameServerStats_RequestUserStats(uint64_t a_steamIDUser) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamGameServerStats* self = dedicated ? SteamAPI_SteamGameServerStats_v001() : nullptr;
    if (!self) { fail("ISteamGameServerStats unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamGameServerStats_RequestUserStats(self, (uint64_steamid)a_steamIDUser);
}
uint8_t osw_ISteamGameServerStats_GetUserStatInt32(uint64_t a_steamIDUser, const char* a_pchName, void* a_pData) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamGameServerStats* self = dedicated ? SteamAPI_SteamGameServerStats_v001() : nullptr;
    if (!self) { fail("ISteamGameServerStats unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamGameServerStats_GetUserStatInt32(self, (uint64_steamid)a_steamIDUser, (const char *)a_pchName, (int32 *)a_pData);
}
uint8_t osw_ISteamGameServerStats_GetUserStatFloat(uint64_t a_steamIDUser, const char* a_pchName, void* a_pData) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamGameServerStats* self = dedicated ? SteamAPI_SteamGameServerStats_v001() : nullptr;
    if (!self) { fail("ISteamGameServerStats unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamGameServerStats_GetUserStatFloat(self, (uint64_steamid)a_steamIDUser, (const char *)a_pchName, (float *)a_pData);
}
uint8_t osw_ISteamGameServerStats_GetUserAchievement(uint64_t a_steamIDUser, const char* a_pchName, void* a_pbAchieved) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamGameServerStats* self = dedicated ? SteamAPI_SteamGameServerStats_v001() : nullptr;
    if (!self) { fail("ISteamGameServerStats unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamGameServerStats_GetUserAchievement(self, (uint64_steamid)a_steamIDUser, (const char *)a_pchName, (bool *)a_pbAchieved);
}
uint8_t osw_ISteamGameServerStats_SetUserStatInt32(uint64_t a_steamIDUser, const char* a_pchName, int32_t a_nData) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamGameServerStats* self = dedicated ? SteamAPI_SteamGameServerStats_v001() : nullptr;
    if (!self) { fail("ISteamGameServerStats unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamGameServerStats_SetUserStatInt32(self, (uint64_steamid)a_steamIDUser, (const char *)a_pchName, (int32)a_nData);
}
uint8_t osw_ISteamGameServerStats_SetUserStatFloat(uint64_t a_steamIDUser, const char* a_pchName, float a_fData) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamGameServerStats* self = dedicated ? SteamAPI_SteamGameServerStats_v001() : nullptr;
    if (!self) { fail("ISteamGameServerStats unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamGameServerStats_SetUserStatFloat(self, (uint64_steamid)a_steamIDUser, (const char *)a_pchName, (float)a_fData);
}
uint8_t osw_ISteamGameServerStats_UpdateUserAvgRateStat(uint64_t a_steamIDUser, const char* a_pchName, float a_flCountThisSession, double a_dSessionLength) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamGameServerStats* self = dedicated ? SteamAPI_SteamGameServerStats_v001() : nullptr;
    if (!self) { fail("ISteamGameServerStats unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamGameServerStats_UpdateUserAvgRateStat(self, (uint64_steamid)a_steamIDUser, (const char *)a_pchName, (float)a_flCountThisSession, (double)a_dSessionLength);
}
uint8_t osw_ISteamGameServerStats_SetUserAchievement(uint64_t a_steamIDUser, const char* a_pchName) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamGameServerStats* self = dedicated ? SteamAPI_SteamGameServerStats_v001() : nullptr;
    if (!self) { fail("ISteamGameServerStats unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamGameServerStats_SetUserAchievement(self, (uint64_steamid)a_steamIDUser, (const char *)a_pchName);
}
uint8_t osw_ISteamGameServerStats_ClearUserAchievement(uint64_t a_steamIDUser, const char* a_pchName) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamGameServerStats* self = dedicated ? SteamAPI_SteamGameServerStats_v001() : nullptr;
    if (!self) { fail("ISteamGameServerStats unavailable"); return {}; }
    return (uint8_t)SteamAPI_ISteamGameServerStats_ClearUserAchievement(self, (uint64_steamid)a_steamIDUser, (const char *)a_pchName);
}
uint64_t osw_ISteamGameServerStats_StoreUserStats(uint64_t a_steamIDUser) {
    clearError();
    if (!active) { fail("Steam is not initialized"); return {}; }
    ISteamGameServerStats* self = dedicated ? SteamAPI_SteamGameServerStats_v001() : nullptr;
    if (!self) { fail("ISteamGameServerStats unavailable"); return {}; }
    return (uint64_t)SteamAPI_ISteamGameServerStats_StoreUserStats(self, (uint64_steamid)a_steamIDUser);
}
void osw_ISteamNetworkingFakeUDPPort_DestroyFakeUDPPort(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_ISteamNetworkingFakeUDPPort_DestroyFakeUDPPort((ISteamNetworkingFakeUDPPort*)a_self);
}
int32_t osw_ISteamNetworkingFakeUDPPort_SendMessageToFakeIP(void* a_self, void* a_remoteAddress, void* a_pData, uint32_t a_cbData, int32_t a_nSendFlags) {
    clearError();
    if (!a_self || !a_remoteAddress) { fail("Missing native storage"); return {}; }
    return (int32_t)SteamAPI_ISteamNetworkingFakeUDPPort_SendMessageToFakeIP((ISteamNetworkingFakeUDPPort*)a_self, *(const SteamNetworkingIPAddr *)a_remoteAddress, (const void *)a_pData, (uint32)a_cbData, (int)a_nSendFlags);
}
int32_t osw_ISteamNetworkingFakeUDPPort_ReceiveMessages(void* a_self, void* a_ppOutMessages, int32_t a_nMaxMessages) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return {}; }
    return (int32_t)SteamAPI_ISteamNetworkingFakeUDPPort_ReceiveMessages((ISteamNetworkingFakeUDPPort*)a_self, (SteamNetworkingMessage_t **)a_ppOutMessages, (int)a_nMaxMessages);
}
void osw_ISteamNetworkingFakeUDPPort_ScheduleCleanup(void* a_self, void* a_remoteAddress) {
    clearError();
    if (!a_self || !a_remoteAddress) { fail("Missing native storage"); return; }
    SteamAPI_ISteamNetworkingFakeUDPPort_ScheduleCleanup((ISteamNetworkingFakeUDPPort*)a_self, *(const SteamNetworkingIPAddr *)a_remoteAddress);
}
uint8_t osw_SteamIPAddress_t_IsSet(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return {}; }
    return (uint8_t)SteamAPI_SteamIPAddress_t_IsSet((SteamIPAddress_t*)a_self);
}
void osw_MatchMakingKeyValuePair_t_Construct(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_MatchMakingKeyValuePair_t_Construct((MatchMakingKeyValuePair_t*)a_self);
}
void osw_servernetadr_t_Construct(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_servernetadr_t_Construct((servernetadr_t*)a_self);
}
void osw_servernetadr_t_Init(void* a_self, uint32_t a_ip, uint16_t a_usQueryPort, uint16_t a_usConnectionPort) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_servernetadr_t_Init((servernetadr_t*)a_self, (unsigned int)a_ip, (uint16)a_usQueryPort, (uint16)a_usConnectionPort);
}
uint16_t osw_servernetadr_t_GetQueryPort(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return {}; }
    return (uint16_t)SteamAPI_servernetadr_t_GetQueryPort((servernetadr_t*)a_self);
}
void osw_servernetadr_t_SetQueryPort(void* a_self, uint16_t a_usPort) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_servernetadr_t_SetQueryPort((servernetadr_t*)a_self, (uint16)a_usPort);
}
uint16_t osw_servernetadr_t_GetConnectionPort(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return {}; }
    return (uint16_t)SteamAPI_servernetadr_t_GetConnectionPort((servernetadr_t*)a_self);
}
void osw_servernetadr_t_SetConnectionPort(void* a_self, uint16_t a_usPort) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_servernetadr_t_SetConnectionPort((servernetadr_t*)a_self, (uint16)a_usPort);
}
uint32_t osw_servernetadr_t_GetIP(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return {}; }
    return (uint32_t)SteamAPI_servernetadr_t_GetIP((servernetadr_t*)a_self);
}
void osw_servernetadr_t_SetIP(void* a_self, uint32_t a_unIP) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_servernetadr_t_SetIP((servernetadr_t*)a_self, (uint32)a_unIP);
}
const char* osw_servernetadr_t_GetConnectionAddressString(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return {}; }
    return (const char*)SteamAPI_servernetadr_t_GetConnectionAddressString((servernetadr_t*)a_self);
}
const char* osw_servernetadr_t_GetQueryAddressString(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return {}; }
    return (const char*)SteamAPI_servernetadr_t_GetQueryAddressString((servernetadr_t*)a_self);
}
uint8_t osw_servernetadr_t_IsLessThan(void* a_self, void* a_netadr) {
    clearError();
    if (!a_self || !a_netadr) { fail("Missing native storage"); return {}; }
    return (uint8_t)SteamAPI_servernetadr_t_IsLessThan((servernetadr_t*)a_self, *(const servernetadr_t *)a_netadr);
}
void osw_servernetadr_t_Assign(void* a_self, void* a_that) {
    clearError();
    if (!a_self || !a_that) { fail("Missing native storage"); return; }
    SteamAPI_servernetadr_t_Assign((servernetadr_t*)a_self, *(const servernetadr_t *)a_that);
}
uint8_t osw_servernetadr_t_IsEqualTo(void* a_self, void* a_rhs) {
    clearError();
    if (!a_self || !a_rhs) { fail("Missing native storage"); return {}; }
    return (uint8_t)SteamAPI_servernetadr_t_IsEqualTo((servernetadr_t*)a_self, *(const servernetadr_t *)a_rhs);
}
void osw_gameserveritem_t_Construct(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_gameserveritem_t_Construct((gameserveritem_t*)a_self);
}
const char* osw_gameserveritem_t_GetName(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return {}; }
    return (const char*)SteamAPI_gameserveritem_t_GetName((gameserveritem_t*)a_self);
}
void osw_gameserveritem_t_SetName(void* a_self, const char* a_pName) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_gameserveritem_t_SetName((gameserveritem_t*)a_self, (const char *)a_pName);
}
uint8_t osw_gameserveritem_t_IsEqualTo(void* a_self, void* a_rhs) {
    clearError();
    if (!a_self || !a_rhs) { fail("Missing native storage"); return {}; }
    return (uint8_t)SteamAPI_gameserveritem_t_IsEqualTo((gameserveritem_t*)a_self, *(const gameserveritem_t *)a_rhs);
}
void osw_SteamNetworkingIPAddr_Clear(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_SteamNetworkingIPAddr_Clear((SteamNetworkingIPAddr*)a_self);
}
uint8_t osw_SteamNetworkingIPAddr_IsIPv6AllZeros(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return {}; }
    return (uint8_t)SteamAPI_SteamNetworkingIPAddr_IsIPv6AllZeros((SteamNetworkingIPAddr*)a_self);
}
void osw_SteamNetworkingIPAddr_SetIPv6(void* a_self, void* a_ipv6, uint16_t a_nPort) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_SteamNetworkingIPAddr_SetIPv6((SteamNetworkingIPAddr*)a_self, (const uint8 *)a_ipv6, (uint16)a_nPort);
}
void osw_SteamNetworkingIPAddr_SetIPv4(void* a_self, uint32_t a_nIP, uint16_t a_nPort) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_SteamNetworkingIPAddr_SetIPv4((SteamNetworkingIPAddr*)a_self, (uint32)a_nIP, (uint16)a_nPort);
}
uint8_t osw_SteamNetworkingIPAddr_IsIPv4(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return {}; }
    return (uint8_t)SteamAPI_SteamNetworkingIPAddr_IsIPv4((SteamNetworkingIPAddr*)a_self);
}
uint32_t osw_SteamNetworkingIPAddr_GetIPv4(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return {}; }
    return (uint32_t)SteamAPI_SteamNetworkingIPAddr_GetIPv4((SteamNetworkingIPAddr*)a_self);
}
void osw_SteamNetworkingIPAddr_SetIPv6LocalHost(void* a_self, uint16_t a_nPort) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_SteamNetworkingIPAddr_SetIPv6LocalHost((SteamNetworkingIPAddr*)a_self, (uint16)a_nPort);
}
uint8_t osw_SteamNetworkingIPAddr_IsLocalHost(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return {}; }
    return (uint8_t)SteamAPI_SteamNetworkingIPAddr_IsLocalHost((SteamNetworkingIPAddr*)a_self);
}
void osw_SteamNetworkingIPAddr_ToString(void* a_self, void* a_buf, uint32_t a_cbBuf, uint8_t a_bWithPort) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_SteamNetworkingIPAddr_ToString((SteamNetworkingIPAddr*)a_self, (char *)a_buf, (uint32)a_cbBuf, (bool)a_bWithPort);
}
uint8_t osw_SteamNetworkingIPAddr_ParseString(void* a_self, const char* a_pszStr) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return {}; }
    return (uint8_t)SteamAPI_SteamNetworkingIPAddr_ParseString((SteamNetworkingIPAddr*)a_self, (const char *)a_pszStr);
}
uint8_t osw_SteamNetworkingIPAddr_IsEqualTo(void* a_self, void* a_x) {
    clearError();
    if (!a_self || !a_x) { fail("Missing native storage"); return {}; }
    return (uint8_t)SteamAPI_SteamNetworkingIPAddr_IsEqualTo((SteamNetworkingIPAddr*)a_self, *(const SteamNetworkingIPAddr *)a_x);
}
int32_t osw_SteamNetworkingIPAddr_GetFakeIPType(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return {}; }
    return (int32_t)SteamAPI_SteamNetworkingIPAddr_GetFakeIPType((SteamNetworkingIPAddr*)a_self);
}
uint8_t osw_SteamNetworkingIPAddr_IsFakeIP(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return {}; }
    return (uint8_t)SteamAPI_SteamNetworkingIPAddr_IsFakeIP((SteamNetworkingIPAddr*)a_self);
}
void osw_SteamNetworkingIdentity_Clear(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_SteamNetworkingIdentity_Clear((SteamNetworkingIdentity*)a_self);
}
uint8_t osw_SteamNetworkingIdentity_IsInvalid(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return {}; }
    return (uint8_t)SteamAPI_SteamNetworkingIdentity_IsInvalid((SteamNetworkingIdentity*)a_self);
}
void osw_SteamNetworkingIdentity_SetSteamID(void* a_self, uint64_t a_steamID) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_SteamNetworkingIdentity_SetSteamID((SteamNetworkingIdentity*)a_self, (uint64_steamid)a_steamID);
}
uint64_t osw_SteamNetworkingIdentity_GetSteamID(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return {}; }
    return (uint64_t)SteamAPI_SteamNetworkingIdentity_GetSteamID((SteamNetworkingIdentity*)a_self);
}
void osw_SteamNetworkingIdentity_SetSteamID64(void* a_self, uint64_t a_steamID) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_SteamNetworkingIdentity_SetSteamID64((SteamNetworkingIdentity*)a_self, (uint64)a_steamID);
}
uint64_t osw_SteamNetworkingIdentity_GetSteamID64(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return {}; }
    return (uint64_t)SteamAPI_SteamNetworkingIdentity_GetSteamID64((SteamNetworkingIdentity*)a_self);
}
uint8_t osw_SteamNetworkingIdentity_SetXboxPairwiseID(void* a_self, const char* a_pszString) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return {}; }
    return (uint8_t)SteamAPI_SteamNetworkingIdentity_SetXboxPairwiseID((SteamNetworkingIdentity*)a_self, (const char *)a_pszString);
}
const char* osw_SteamNetworkingIdentity_GetXboxPairwiseID(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return {}; }
    return (const char*)SteamAPI_SteamNetworkingIdentity_GetXboxPairwiseID((SteamNetworkingIdentity*)a_self);
}
void osw_SteamNetworkingIdentity_SetPSNID(void* a_self, uint64_t a_id) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_SteamNetworkingIdentity_SetPSNID((SteamNetworkingIdentity*)a_self, (uint64)a_id);
}
uint64_t osw_SteamNetworkingIdentity_GetPSNID(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return {}; }
    return (uint64_t)SteamAPI_SteamNetworkingIdentity_GetPSNID((SteamNetworkingIdentity*)a_self);
}
void osw_SteamNetworkingIdentity_SetIPAddr(void* a_self, void* a_addr) {
    clearError();
    if (!a_self || !a_addr) { fail("Missing native storage"); return; }
    SteamAPI_SteamNetworkingIdentity_SetIPAddr((SteamNetworkingIdentity*)a_self, *(const SteamNetworkingIPAddr *)a_addr);
}
void* osw_SteamNetworkingIdentity_GetIPAddr(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return {}; }
    return (void*)SteamAPI_SteamNetworkingIdentity_GetIPAddr((SteamNetworkingIdentity*)a_self);
}
void osw_SteamNetworkingIdentity_SetIPv4Addr(void* a_self, uint32_t a_nIPv4, uint16_t a_nPort) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_SteamNetworkingIdentity_SetIPv4Addr((SteamNetworkingIdentity*)a_self, (uint32)a_nIPv4, (uint16)a_nPort);
}
uint32_t osw_SteamNetworkingIdentity_GetIPv4(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return {}; }
    return (uint32_t)SteamAPI_SteamNetworkingIdentity_GetIPv4((SteamNetworkingIdentity*)a_self);
}
int32_t osw_SteamNetworkingIdentity_GetFakeIPType(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return {}; }
    return (int32_t)SteamAPI_SteamNetworkingIdentity_GetFakeIPType((SteamNetworkingIdentity*)a_self);
}
uint8_t osw_SteamNetworkingIdentity_IsFakeIP(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return {}; }
    return (uint8_t)SteamAPI_SteamNetworkingIdentity_IsFakeIP((SteamNetworkingIdentity*)a_self);
}
void osw_SteamNetworkingIdentity_SetLocalHost(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_SteamNetworkingIdentity_SetLocalHost((SteamNetworkingIdentity*)a_self);
}
uint8_t osw_SteamNetworkingIdentity_IsLocalHost(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return {}; }
    return (uint8_t)SteamAPI_SteamNetworkingIdentity_IsLocalHost((SteamNetworkingIdentity*)a_self);
}
uint8_t osw_SteamNetworkingIdentity_SetGenericString(void* a_self, const char* a_pszString) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return {}; }
    return (uint8_t)SteamAPI_SteamNetworkingIdentity_SetGenericString((SteamNetworkingIdentity*)a_self, (const char *)a_pszString);
}
const char* osw_SteamNetworkingIdentity_GetGenericString(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return {}; }
    return (const char*)SteamAPI_SteamNetworkingIdentity_GetGenericString((SteamNetworkingIdentity*)a_self);
}
uint8_t osw_SteamNetworkingIdentity_SetGenericBytes(void* a_self, void* a_data, uint32_t a_cbLen) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return {}; }
    return (uint8_t)SteamAPI_SteamNetworkingIdentity_SetGenericBytes((SteamNetworkingIdentity*)a_self, (const void *)a_data, (uint32)a_cbLen);
}
void* osw_SteamNetworkingIdentity_GetGenericBytes(void* a_self, void* a_cbLen) {
    clearError();
    if (!a_self || !a_cbLen) { fail("Missing native storage"); return {}; }
    return (void*)SteamAPI_SteamNetworkingIdentity_GetGenericBytes((SteamNetworkingIdentity*)a_self, *(int *)a_cbLen);
}
uint8_t osw_SteamNetworkingIdentity_IsEqualTo(void* a_self, void* a_x) {
    clearError();
    if (!a_self || !a_x) { fail("Missing native storage"); return {}; }
    return (uint8_t)SteamAPI_SteamNetworkingIdentity_IsEqualTo((SteamNetworkingIdentity*)a_self, *(const SteamNetworkingIdentity *)a_x);
}
void osw_SteamNetworkingIdentity_ToString(void* a_self, void* a_buf, uint32_t a_cbBuf) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_SteamNetworkingIdentity_ToString((SteamNetworkingIdentity*)a_self, (char *)a_buf, (uint32)a_cbBuf);
}
uint8_t osw_SteamNetworkingIdentity_ParseString(void* a_self, const char* a_pszStr) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return {}; }
    return (uint8_t)SteamAPI_SteamNetworkingIdentity_ParseString((SteamNetworkingIdentity*)a_self, (const char *)a_pszStr);
}
void osw_SteamNetworkingMessage_t_Release(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_SteamNetworkingMessage_t_Release((SteamNetworkingMessage_t*)a_self);
}
void osw_SteamNetworkingConfigValue_t_SetInt32(void* a_self, int32_t a_eVal, int32_t a_data) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_SteamNetworkingConfigValue_t_SetInt32((SteamNetworkingConfigValue_t*)a_self, (ESteamNetworkingConfigValue)a_eVal, (int32_t)a_data);
}
void osw_SteamNetworkingConfigValue_t_SetInt64(void* a_self, int32_t a_eVal, int64_t a_data) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_SteamNetworkingConfigValue_t_SetInt64((SteamNetworkingConfigValue_t*)a_self, (ESteamNetworkingConfigValue)a_eVal, (int64_t)a_data);
}
void osw_SteamNetworkingConfigValue_t_SetFloat(void* a_self, int32_t a_eVal, float a_data) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_SteamNetworkingConfigValue_t_SetFloat((SteamNetworkingConfigValue_t*)a_self, (ESteamNetworkingConfigValue)a_eVal, (float)a_data);
}
void osw_SteamNetworkingConfigValue_t_SetPtr(void* a_self, int32_t a_eVal, void* a_data) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_SteamNetworkingConfigValue_t_SetPtr((SteamNetworkingConfigValue_t*)a_self, (ESteamNetworkingConfigValue)a_eVal, (void *)a_data);
}
void osw_SteamNetworkingConfigValue_t_SetString(void* a_self, int32_t a_eVal, void* a_data) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_SteamNetworkingConfigValue_t_SetString((SteamNetworkingConfigValue_t*)a_self, (ESteamNetworkingConfigValue)a_eVal, (const char *)a_data);
}
void osw_SteamDatagramHostedAddress_Clear(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_SteamDatagramHostedAddress_Clear((SteamDatagramHostedAddress*)a_self);
}
uint32_t osw_SteamDatagramHostedAddress_GetPopID(void* a_self) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return {}; }
    return (uint32_t)SteamAPI_SteamDatagramHostedAddress_GetPopID((SteamDatagramHostedAddress*)a_self);
}
void osw_SteamDatagramHostedAddress_SetDevAddress(void* a_self, uint32_t a_nIP, uint16_t a_nPort, uint32_t a_popid) {
    clearError();
    if (!a_self) { fail("Missing native storage"); return; }
    SteamAPI_SteamDatagramHostedAddress_SetDevAddress((SteamDatagramHostedAddress*)a_self, (uint32)a_nIP, (uint16)a_nPort, (SteamNetworkingPOPID)a_popid);
}
struct Layout { const char* name; const char* field; int offset; int size; };
static const Layout layouts[] = {
    {"SteamIPAddress_t", "", 0, sizeof(SteamIPAddress_t)},
    {"SteamIPAddress_t", "m_rgubIPv6", offsetof(SteamIPAddress_t, m_rgubIPv6), sizeof(((SteamIPAddress_t*)0)->m_rgubIPv6)},
    {"SteamIPAddress_t", "m_eType", offsetof(SteamIPAddress_t, m_eType), sizeof(((SteamIPAddress_t*)0)->m_eType)},
    {"FriendGameInfo_t", "", 0, sizeof(FriendGameInfo_t)},
    {"FriendGameInfo_t", "m_gameID", offsetof(FriendGameInfo_t, m_gameID), sizeof(((FriendGameInfo_t*)0)->m_gameID)},
    {"FriendGameInfo_t", "m_unGameIP", offsetof(FriendGameInfo_t, m_unGameIP), sizeof(((FriendGameInfo_t*)0)->m_unGameIP)},
    {"FriendGameInfo_t", "m_usGamePort", offsetof(FriendGameInfo_t, m_usGamePort), sizeof(((FriendGameInfo_t*)0)->m_usGamePort)},
    {"FriendGameInfo_t", "m_usQueryPort", offsetof(FriendGameInfo_t, m_usQueryPort), sizeof(((FriendGameInfo_t*)0)->m_usQueryPort)},
    {"FriendGameInfo_t", "m_steamIDLobby", offsetof(FriendGameInfo_t, m_steamIDLobby), sizeof(((FriendGameInfo_t*)0)->m_steamIDLobby)},
    {"MatchMakingKeyValuePair_t", "", 0, sizeof(MatchMakingKeyValuePair_t)},
    {"MatchMakingKeyValuePair_t", "m_szKey", offsetof(MatchMakingKeyValuePair_t, m_szKey), sizeof(((MatchMakingKeyValuePair_t*)0)->m_szKey)},
    {"MatchMakingKeyValuePair_t", "m_szValue", offsetof(MatchMakingKeyValuePair_t, m_szValue), sizeof(((MatchMakingKeyValuePair_t*)0)->m_szValue)},
    {"servernetadr_t", "", 0, sizeof(servernetadr_t)},
    {"gameserveritem_t", "", 0, sizeof(gameserveritem_t)},
    {"gameserveritem_t", "m_NetAdr", offsetof(gameserveritem_t, m_NetAdr), sizeof(((gameserveritem_t*)0)->m_NetAdr)},
    {"gameserveritem_t", "m_nPing", offsetof(gameserveritem_t, m_nPing), sizeof(((gameserveritem_t*)0)->m_nPing)},
    {"gameserveritem_t", "m_bHadSuccessfulResponse", offsetof(gameserveritem_t, m_bHadSuccessfulResponse), sizeof(((gameserveritem_t*)0)->m_bHadSuccessfulResponse)},
    {"gameserveritem_t", "m_bDoNotRefresh", offsetof(gameserveritem_t, m_bDoNotRefresh), sizeof(((gameserveritem_t*)0)->m_bDoNotRefresh)},
    {"gameserveritem_t", "m_szGameDir", offsetof(gameserveritem_t, m_szGameDir), sizeof(((gameserveritem_t*)0)->m_szGameDir)},
    {"gameserveritem_t", "m_szMap", offsetof(gameserveritem_t, m_szMap), sizeof(((gameserveritem_t*)0)->m_szMap)},
    {"gameserveritem_t", "m_szGameDescription", offsetof(gameserveritem_t, m_szGameDescription), sizeof(((gameserveritem_t*)0)->m_szGameDescription)},
    {"gameserveritem_t", "m_nAppID", offsetof(gameserveritem_t, m_nAppID), sizeof(((gameserveritem_t*)0)->m_nAppID)},
    {"gameserveritem_t", "m_nPlayers", offsetof(gameserveritem_t, m_nPlayers), sizeof(((gameserveritem_t*)0)->m_nPlayers)},
    {"gameserveritem_t", "m_nMaxPlayers", offsetof(gameserveritem_t, m_nMaxPlayers), sizeof(((gameserveritem_t*)0)->m_nMaxPlayers)},
    {"gameserveritem_t", "m_nBotPlayers", offsetof(gameserveritem_t, m_nBotPlayers), sizeof(((gameserveritem_t*)0)->m_nBotPlayers)},
    {"gameserveritem_t", "m_bPassword", offsetof(gameserveritem_t, m_bPassword), sizeof(((gameserveritem_t*)0)->m_bPassword)},
    {"gameserveritem_t", "m_bSecure", offsetof(gameserveritem_t, m_bSecure), sizeof(((gameserveritem_t*)0)->m_bSecure)},
    {"gameserveritem_t", "m_ulTimeLastPlayed", offsetof(gameserveritem_t, m_ulTimeLastPlayed), sizeof(((gameserveritem_t*)0)->m_ulTimeLastPlayed)},
    {"gameserveritem_t", "m_nServerVersion", offsetof(gameserveritem_t, m_nServerVersion), sizeof(((gameserveritem_t*)0)->m_nServerVersion)},
    {"gameserveritem_t", "m_szGameTags", offsetof(gameserveritem_t, m_szGameTags), sizeof(((gameserveritem_t*)0)->m_szGameTags)},
    {"gameserveritem_t", "m_steamID", offsetof(gameserveritem_t, m_steamID), sizeof(((gameserveritem_t*)0)->m_steamID)},
    {"gameserveritem_t", "m_nCurrentFriendCount", offsetof(gameserveritem_t, m_nCurrentFriendCount), sizeof(((gameserveritem_t*)0)->m_nCurrentFriendCount)},
    {"gameserveritem_t", "m_nTotalFriendCount", offsetof(gameserveritem_t, m_nTotalFriendCount), sizeof(((gameserveritem_t*)0)->m_nTotalFriendCount)},
    {"SteamPartyBeaconLocation_t", "", 0, sizeof(SteamPartyBeaconLocation_t)},
    {"SteamPartyBeaconLocation_t", "m_eType", offsetof(SteamPartyBeaconLocation_t, m_eType), sizeof(((SteamPartyBeaconLocation_t*)0)->m_eType)},
    {"SteamPartyBeaconLocation_t", "m_ulLocationID", offsetof(SteamPartyBeaconLocation_t, m_ulLocationID), sizeof(((SteamPartyBeaconLocation_t*)0)->m_ulLocationID)},
    {"SteamParamStringArray_t", "", 0, sizeof(SteamParamStringArray_t)},
    {"SteamParamStringArray_t", "m_ppStrings", offsetof(SteamParamStringArray_t, m_ppStrings), sizeof(((SteamParamStringArray_t*)0)->m_ppStrings)},
    {"SteamParamStringArray_t", "m_nNumStrings", offsetof(SteamParamStringArray_t, m_nNumStrings), sizeof(((SteamParamStringArray_t*)0)->m_nNumStrings)},
    {"LeaderboardEntry_t", "", 0, sizeof(LeaderboardEntry_t)},
    {"LeaderboardEntry_t", "m_steamIDUser", offsetof(LeaderboardEntry_t, m_steamIDUser), sizeof(((LeaderboardEntry_t*)0)->m_steamIDUser)},
    {"LeaderboardEntry_t", "m_nGlobalRank", offsetof(LeaderboardEntry_t, m_nGlobalRank), sizeof(((LeaderboardEntry_t*)0)->m_nGlobalRank)},
    {"LeaderboardEntry_t", "m_nScore", offsetof(LeaderboardEntry_t, m_nScore), sizeof(((LeaderboardEntry_t*)0)->m_nScore)},
    {"LeaderboardEntry_t", "m_cDetails", offsetof(LeaderboardEntry_t, m_cDetails), sizeof(((LeaderboardEntry_t*)0)->m_cDetails)},
    {"LeaderboardEntry_t", "m_hUGC", offsetof(LeaderboardEntry_t, m_hUGC), sizeof(((LeaderboardEntry_t*)0)->m_hUGC)},
    {"P2PSessionState_t", "", 0, sizeof(P2PSessionState_t)},
    {"P2PSessionState_t", "m_bConnectionActive", offsetof(P2PSessionState_t, m_bConnectionActive), sizeof(((P2PSessionState_t*)0)->m_bConnectionActive)},
    {"P2PSessionState_t", "m_bConnecting", offsetof(P2PSessionState_t, m_bConnecting), sizeof(((P2PSessionState_t*)0)->m_bConnecting)},
    {"P2PSessionState_t", "m_eP2PSessionError", offsetof(P2PSessionState_t, m_eP2PSessionError), sizeof(((P2PSessionState_t*)0)->m_eP2PSessionError)},
    {"P2PSessionState_t", "m_bUsingRelay", offsetof(P2PSessionState_t, m_bUsingRelay), sizeof(((P2PSessionState_t*)0)->m_bUsingRelay)},
    {"P2PSessionState_t", "m_nBytesQueuedForSend", offsetof(P2PSessionState_t, m_nBytesQueuedForSend), sizeof(((P2PSessionState_t*)0)->m_nBytesQueuedForSend)},
    {"P2PSessionState_t", "m_nPacketsQueuedForSend", offsetof(P2PSessionState_t, m_nPacketsQueuedForSend), sizeof(((P2PSessionState_t*)0)->m_nPacketsQueuedForSend)},
    {"P2PSessionState_t", "m_nRemoteIP", offsetof(P2PSessionState_t, m_nRemoteIP), sizeof(((P2PSessionState_t*)0)->m_nRemoteIP)},
    {"P2PSessionState_t", "m_nRemotePort", offsetof(P2PSessionState_t, m_nRemotePort), sizeof(((P2PSessionState_t*)0)->m_nRemotePort)},
    {"InputAnalogActionData_t", "", 0, sizeof(InputAnalogActionData_t)},
    {"InputAnalogActionData_t", "eMode", offsetof(InputAnalogActionData_t, eMode), sizeof(((InputAnalogActionData_t*)0)->eMode)},
    {"InputAnalogActionData_t", "x", offsetof(InputAnalogActionData_t, x), sizeof(((InputAnalogActionData_t*)0)->x)},
    {"InputAnalogActionData_t", "y", offsetof(InputAnalogActionData_t, y), sizeof(((InputAnalogActionData_t*)0)->y)},
    {"InputAnalogActionData_t", "bActive", offsetof(InputAnalogActionData_t, bActive), sizeof(((InputAnalogActionData_t*)0)->bActive)},
    {"InputDigitalActionData_t", "", 0, sizeof(InputDigitalActionData_t)},
    {"InputDigitalActionData_t", "bState", offsetof(InputDigitalActionData_t, bState), sizeof(((InputDigitalActionData_t*)0)->bState)},
    {"InputDigitalActionData_t", "bActive", offsetof(InputDigitalActionData_t, bActive), sizeof(((InputDigitalActionData_t*)0)->bActive)},
    {"InputMotionData_t", "", 0, sizeof(InputMotionData_t)},
    {"InputMotionData_t", "rotQuatX", offsetof(InputMotionData_t, rotQuatX), sizeof(((InputMotionData_t*)0)->rotQuatX)},
    {"InputMotionData_t", "rotQuatY", offsetof(InputMotionData_t, rotQuatY), sizeof(((InputMotionData_t*)0)->rotQuatY)},
    {"InputMotionData_t", "rotQuatZ", offsetof(InputMotionData_t, rotQuatZ), sizeof(((InputMotionData_t*)0)->rotQuatZ)},
    {"InputMotionData_t", "rotQuatW", offsetof(InputMotionData_t, rotQuatW), sizeof(((InputMotionData_t*)0)->rotQuatW)},
    {"InputMotionData_t", "posAccelX", offsetof(InputMotionData_t, posAccelX), sizeof(((InputMotionData_t*)0)->posAccelX)},
    {"InputMotionData_t", "posAccelY", offsetof(InputMotionData_t, posAccelY), sizeof(((InputMotionData_t*)0)->posAccelY)},
    {"InputMotionData_t", "posAccelZ", offsetof(InputMotionData_t, posAccelZ), sizeof(((InputMotionData_t*)0)->posAccelZ)},
    {"InputMotionData_t", "rotVelX", offsetof(InputMotionData_t, rotVelX), sizeof(((InputMotionData_t*)0)->rotVelX)},
    {"InputMotionData_t", "rotVelY", offsetof(InputMotionData_t, rotVelY), sizeof(((InputMotionData_t*)0)->rotVelY)},
    {"InputMotionData_t", "rotVelZ", offsetof(InputMotionData_t, rotVelZ), sizeof(((InputMotionData_t*)0)->rotVelZ)},
    {"SteamInputActionEvent_t", "", 0, sizeof(SteamInputActionEvent_t)},
    {"SteamInputActionEvent_t", "controllerHandle", offsetof(SteamInputActionEvent_t, controllerHandle), sizeof(((SteamInputActionEvent_t*)0)->controllerHandle)},
    {"SteamInputActionEvent_t", "eEventType", offsetof(SteamInputActionEvent_t, eEventType), sizeof(((SteamInputActionEvent_t*)0)->eEventType)},
    {"SteamInputActionEvent_t", "analogAction", offsetof(SteamInputActionEvent_t, analogAction), sizeof(((SteamInputActionEvent_t*)0)->analogAction)},
    {"SteamUGCDetails_t", "", 0, sizeof(SteamUGCDetails_t)},
    {"SteamUGCDetails_t", "m_nPublishedFileId", offsetof(SteamUGCDetails_t, m_nPublishedFileId), sizeof(((SteamUGCDetails_t*)0)->m_nPublishedFileId)},
    {"SteamUGCDetails_t", "m_eResult", offsetof(SteamUGCDetails_t, m_eResult), sizeof(((SteamUGCDetails_t*)0)->m_eResult)},
    {"SteamUGCDetails_t", "m_eFileType", offsetof(SteamUGCDetails_t, m_eFileType), sizeof(((SteamUGCDetails_t*)0)->m_eFileType)},
    {"SteamUGCDetails_t", "m_nCreatorAppID", offsetof(SteamUGCDetails_t, m_nCreatorAppID), sizeof(((SteamUGCDetails_t*)0)->m_nCreatorAppID)},
    {"SteamUGCDetails_t", "m_nConsumerAppID", offsetof(SteamUGCDetails_t, m_nConsumerAppID), sizeof(((SteamUGCDetails_t*)0)->m_nConsumerAppID)},
    {"SteamUGCDetails_t", "m_rgchTitle", offsetof(SteamUGCDetails_t, m_rgchTitle), sizeof(((SteamUGCDetails_t*)0)->m_rgchTitle)},
    {"SteamUGCDetails_t", "m_rgchDescription", offsetof(SteamUGCDetails_t, m_rgchDescription), sizeof(((SteamUGCDetails_t*)0)->m_rgchDescription)},
    {"SteamUGCDetails_t", "m_ulSteamIDOwner", offsetof(SteamUGCDetails_t, m_ulSteamIDOwner), sizeof(((SteamUGCDetails_t*)0)->m_ulSteamIDOwner)},
    {"SteamUGCDetails_t", "m_rtimeCreated", offsetof(SteamUGCDetails_t, m_rtimeCreated), sizeof(((SteamUGCDetails_t*)0)->m_rtimeCreated)},
    {"SteamUGCDetails_t", "m_rtimeUpdated", offsetof(SteamUGCDetails_t, m_rtimeUpdated), sizeof(((SteamUGCDetails_t*)0)->m_rtimeUpdated)},
    {"SteamUGCDetails_t", "m_rtimeAddedToUserList", offsetof(SteamUGCDetails_t, m_rtimeAddedToUserList), sizeof(((SteamUGCDetails_t*)0)->m_rtimeAddedToUserList)},
    {"SteamUGCDetails_t", "m_eVisibility", offsetof(SteamUGCDetails_t, m_eVisibility), sizeof(((SteamUGCDetails_t*)0)->m_eVisibility)},
    {"SteamUGCDetails_t", "m_bBanned", offsetof(SteamUGCDetails_t, m_bBanned), sizeof(((SteamUGCDetails_t*)0)->m_bBanned)},
    {"SteamUGCDetails_t", "m_bAcceptedForUse", offsetof(SteamUGCDetails_t, m_bAcceptedForUse), sizeof(((SteamUGCDetails_t*)0)->m_bAcceptedForUse)},
    {"SteamUGCDetails_t", "m_bTagsTruncated", offsetof(SteamUGCDetails_t, m_bTagsTruncated), sizeof(((SteamUGCDetails_t*)0)->m_bTagsTruncated)},
    {"SteamUGCDetails_t", "m_rgchTags", offsetof(SteamUGCDetails_t, m_rgchTags), sizeof(((SteamUGCDetails_t*)0)->m_rgchTags)},
    {"SteamUGCDetails_t", "m_hFile", offsetof(SteamUGCDetails_t, m_hFile), sizeof(((SteamUGCDetails_t*)0)->m_hFile)},
    {"SteamUGCDetails_t", "m_hPreviewFile", offsetof(SteamUGCDetails_t, m_hPreviewFile), sizeof(((SteamUGCDetails_t*)0)->m_hPreviewFile)},
    {"SteamUGCDetails_t", "m_pchFileName", offsetof(SteamUGCDetails_t, m_pchFileName), sizeof(((SteamUGCDetails_t*)0)->m_pchFileName)},
    {"SteamUGCDetails_t", "m_nFileSize", offsetof(SteamUGCDetails_t, m_nFileSize), sizeof(((SteamUGCDetails_t*)0)->m_nFileSize)},
    {"SteamUGCDetails_t", "m_nPreviewFileSize", offsetof(SteamUGCDetails_t, m_nPreviewFileSize), sizeof(((SteamUGCDetails_t*)0)->m_nPreviewFileSize)},
    {"SteamUGCDetails_t", "m_rgchURL", offsetof(SteamUGCDetails_t, m_rgchURL), sizeof(((SteamUGCDetails_t*)0)->m_rgchURL)},
    {"SteamUGCDetails_t", "m_unVotesUp", offsetof(SteamUGCDetails_t, m_unVotesUp), sizeof(((SteamUGCDetails_t*)0)->m_unVotesUp)},
    {"SteamUGCDetails_t", "m_unVotesDown", offsetof(SteamUGCDetails_t, m_unVotesDown), sizeof(((SteamUGCDetails_t*)0)->m_unVotesDown)},
    {"SteamUGCDetails_t", "m_flScore", offsetof(SteamUGCDetails_t, m_flScore), sizeof(((SteamUGCDetails_t*)0)->m_flScore)},
    {"SteamUGCDetails_t", "m_unNumChildren", offsetof(SteamUGCDetails_t, m_unNumChildren), sizeof(((SteamUGCDetails_t*)0)->m_unNumChildren)},
    {"SteamUGCDetails_t", "m_ulTotalFilesSize", offsetof(SteamUGCDetails_t, m_ulTotalFilesSize), sizeof(((SteamUGCDetails_t*)0)->m_ulTotalFilesSize)},
    {"SteamItemDetails_t", "", 0, sizeof(SteamItemDetails_t)},
    {"SteamItemDetails_t", "m_itemId", offsetof(SteamItemDetails_t, m_itemId), sizeof(((SteamItemDetails_t*)0)->m_itemId)},
    {"SteamItemDetails_t", "m_iDefinition", offsetof(SteamItemDetails_t, m_iDefinition), sizeof(((SteamItemDetails_t*)0)->m_iDefinition)},
    {"SteamItemDetails_t", "m_unQuantity", offsetof(SteamItemDetails_t, m_unQuantity), sizeof(((SteamItemDetails_t*)0)->m_unQuantity)},
    {"SteamItemDetails_t", "m_unFlags", offsetof(SteamItemDetails_t, m_unFlags), sizeof(((SteamItemDetails_t*)0)->m_unFlags)},
    {"RemotePlayInputMouseMotion_t", "", 0, sizeof(RemotePlayInputMouseMotion_t)},
    {"RemotePlayInputMouseMotion_t", "m_bAbsolute", offsetof(RemotePlayInputMouseMotion_t, m_bAbsolute), sizeof(((RemotePlayInputMouseMotion_t*)0)->m_bAbsolute)},
    {"RemotePlayInputMouseMotion_t", "m_flNormalizedX", offsetof(RemotePlayInputMouseMotion_t, m_flNormalizedX), sizeof(((RemotePlayInputMouseMotion_t*)0)->m_flNormalizedX)},
    {"RemotePlayInputMouseMotion_t", "m_flNormalizedY", offsetof(RemotePlayInputMouseMotion_t, m_flNormalizedY), sizeof(((RemotePlayInputMouseMotion_t*)0)->m_flNormalizedY)},
    {"RemotePlayInputMouseMotion_t", "m_nDeltaX", offsetof(RemotePlayInputMouseMotion_t, m_nDeltaX), sizeof(((RemotePlayInputMouseMotion_t*)0)->m_nDeltaX)},
    {"RemotePlayInputMouseMotion_t", "m_nDeltaY", offsetof(RemotePlayInputMouseMotion_t, m_nDeltaY), sizeof(((RemotePlayInputMouseMotion_t*)0)->m_nDeltaY)},
    {"RemotePlayInputMouseWheel_t", "", 0, sizeof(RemotePlayInputMouseWheel_t)},
    {"RemotePlayInputMouseWheel_t", "m_eDirection", offsetof(RemotePlayInputMouseWheel_t, m_eDirection), sizeof(((RemotePlayInputMouseWheel_t*)0)->m_eDirection)},
    {"RemotePlayInputMouseWheel_t", "m_flAmount", offsetof(RemotePlayInputMouseWheel_t, m_flAmount), sizeof(((RemotePlayInputMouseWheel_t*)0)->m_flAmount)},
    {"RemotePlayInputKey_t", "", 0, sizeof(RemotePlayInputKey_t)},
    {"RemotePlayInputKey_t", "m_eScancode", offsetof(RemotePlayInputKey_t, m_eScancode), sizeof(((RemotePlayInputKey_t*)0)->m_eScancode)},
    {"RemotePlayInputKey_t", "m_unModifiers", offsetof(RemotePlayInputKey_t, m_unModifiers), sizeof(((RemotePlayInputKey_t*)0)->m_unModifiers)},
    {"RemotePlayInputKey_t", "m_unKeycode", offsetof(RemotePlayInputKey_t, m_unKeycode), sizeof(((RemotePlayInputKey_t*)0)->m_unKeycode)},
    {"RemotePlayInput_t", "", 0, sizeof(RemotePlayInput_t)},
    {"RemotePlayInput_t", "m_unSessionID", offsetof(RemotePlayInput_t, m_unSessionID), sizeof(((RemotePlayInput_t*)0)->m_unSessionID)},
    {"RemotePlayInput_t", "m_eType", offsetof(RemotePlayInput_t, m_eType), sizeof(((RemotePlayInput_t*)0)->m_eType)},
    {"RemotePlayInput_t", "padding", offsetof(RemotePlayInput_t, padding), sizeof(((RemotePlayInput_t*)0)->padding)},
    {"SteamNetworkingIPAddr", "", 0, sizeof(SteamNetworkingIPAddr)},
    {"SteamNetworkingIPAddr", "m_ipv6", offsetof(SteamNetworkingIPAddr, m_ipv6), sizeof(((SteamNetworkingIPAddr*)0)->m_ipv6)},
    {"SteamNetworkingIPAddr", "m_port", offsetof(SteamNetworkingIPAddr, m_port), sizeof(((SteamNetworkingIPAddr*)0)->m_port)},
    {"SteamNetworkingIdentity", "", 0, sizeof(SteamNetworkingIdentity)},
    {"SteamNetworkingIdentity", "m_eType", offsetof(SteamNetworkingIdentity, m_eType), sizeof(((SteamNetworkingIdentity*)0)->m_eType)},
    {"SteamNetworkingIdentity", "m_cbSize", offsetof(SteamNetworkingIdentity, m_cbSize), sizeof(((SteamNetworkingIdentity*)0)->m_cbSize)},
    {"SteamNetworkingIdentity", "m_szUnknownRawString", offsetof(SteamNetworkingIdentity, m_szUnknownRawString), sizeof(((SteamNetworkingIdentity*)0)->m_szUnknownRawString)},
    {"SteamNetConnectionInfo_t", "", 0, sizeof(SteamNetConnectionInfo_t)},
    {"SteamNetConnectionInfo_t", "m_identityRemote", offsetof(SteamNetConnectionInfo_t, m_identityRemote), sizeof(((SteamNetConnectionInfo_t*)0)->m_identityRemote)},
    {"SteamNetConnectionInfo_t", "m_nUserData", offsetof(SteamNetConnectionInfo_t, m_nUserData), sizeof(((SteamNetConnectionInfo_t*)0)->m_nUserData)},
    {"SteamNetConnectionInfo_t", "m_hListenSocket", offsetof(SteamNetConnectionInfo_t, m_hListenSocket), sizeof(((SteamNetConnectionInfo_t*)0)->m_hListenSocket)},
    {"SteamNetConnectionInfo_t", "m_addrRemote", offsetof(SteamNetConnectionInfo_t, m_addrRemote), sizeof(((SteamNetConnectionInfo_t*)0)->m_addrRemote)},
    {"SteamNetConnectionInfo_t", "m__pad1", offsetof(SteamNetConnectionInfo_t, m__pad1), sizeof(((SteamNetConnectionInfo_t*)0)->m__pad1)},
    {"SteamNetConnectionInfo_t", "m_idPOPRemote", offsetof(SteamNetConnectionInfo_t, m_idPOPRemote), sizeof(((SteamNetConnectionInfo_t*)0)->m_idPOPRemote)},
    {"SteamNetConnectionInfo_t", "m_idPOPRelay", offsetof(SteamNetConnectionInfo_t, m_idPOPRelay), sizeof(((SteamNetConnectionInfo_t*)0)->m_idPOPRelay)},
    {"SteamNetConnectionInfo_t", "m_eState", offsetof(SteamNetConnectionInfo_t, m_eState), sizeof(((SteamNetConnectionInfo_t*)0)->m_eState)},
    {"SteamNetConnectionInfo_t", "m_eEndReason", offsetof(SteamNetConnectionInfo_t, m_eEndReason), sizeof(((SteamNetConnectionInfo_t*)0)->m_eEndReason)},
    {"SteamNetConnectionInfo_t", "m_szEndDebug", offsetof(SteamNetConnectionInfo_t, m_szEndDebug), sizeof(((SteamNetConnectionInfo_t*)0)->m_szEndDebug)},
    {"SteamNetConnectionInfo_t", "m_szConnectionDescription", offsetof(SteamNetConnectionInfo_t, m_szConnectionDescription), sizeof(((SteamNetConnectionInfo_t*)0)->m_szConnectionDescription)},
    {"SteamNetConnectionInfo_t", "m_nFlags", offsetof(SteamNetConnectionInfo_t, m_nFlags), sizeof(((SteamNetConnectionInfo_t*)0)->m_nFlags)},
    {"SteamNetConnectionInfo_t", "reserved", offsetof(SteamNetConnectionInfo_t, reserved), sizeof(((SteamNetConnectionInfo_t*)0)->reserved)},
    {"SteamNetConnectionRealTimeStatus_t", "", 0, sizeof(SteamNetConnectionRealTimeStatus_t)},
    {"SteamNetConnectionRealTimeStatus_t", "m_eState", offsetof(SteamNetConnectionRealTimeStatus_t, m_eState), sizeof(((SteamNetConnectionRealTimeStatus_t*)0)->m_eState)},
    {"SteamNetConnectionRealTimeStatus_t", "m_nPing", offsetof(SteamNetConnectionRealTimeStatus_t, m_nPing), sizeof(((SteamNetConnectionRealTimeStatus_t*)0)->m_nPing)},
    {"SteamNetConnectionRealTimeStatus_t", "m_flConnectionQualityLocal", offsetof(SteamNetConnectionRealTimeStatus_t, m_flConnectionQualityLocal), sizeof(((SteamNetConnectionRealTimeStatus_t*)0)->m_flConnectionQualityLocal)},
    {"SteamNetConnectionRealTimeStatus_t", "m_flConnectionQualityRemote", offsetof(SteamNetConnectionRealTimeStatus_t, m_flConnectionQualityRemote), sizeof(((SteamNetConnectionRealTimeStatus_t*)0)->m_flConnectionQualityRemote)},
    {"SteamNetConnectionRealTimeStatus_t", "m_flOutPacketsPerSec", offsetof(SteamNetConnectionRealTimeStatus_t, m_flOutPacketsPerSec), sizeof(((SteamNetConnectionRealTimeStatus_t*)0)->m_flOutPacketsPerSec)},
    {"SteamNetConnectionRealTimeStatus_t", "m_flOutBytesPerSec", offsetof(SteamNetConnectionRealTimeStatus_t, m_flOutBytesPerSec), sizeof(((SteamNetConnectionRealTimeStatus_t*)0)->m_flOutBytesPerSec)},
    {"SteamNetConnectionRealTimeStatus_t", "m_flInPacketsPerSec", offsetof(SteamNetConnectionRealTimeStatus_t, m_flInPacketsPerSec), sizeof(((SteamNetConnectionRealTimeStatus_t*)0)->m_flInPacketsPerSec)},
    {"SteamNetConnectionRealTimeStatus_t", "m_flInBytesPerSec", offsetof(SteamNetConnectionRealTimeStatus_t, m_flInBytesPerSec), sizeof(((SteamNetConnectionRealTimeStatus_t*)0)->m_flInBytesPerSec)},
    {"SteamNetConnectionRealTimeStatus_t", "m_nSendRateBytesPerSecond", offsetof(SteamNetConnectionRealTimeStatus_t, m_nSendRateBytesPerSecond), sizeof(((SteamNetConnectionRealTimeStatus_t*)0)->m_nSendRateBytesPerSecond)},
    {"SteamNetConnectionRealTimeStatus_t", "m_cbPendingUnreliable", offsetof(SteamNetConnectionRealTimeStatus_t, m_cbPendingUnreliable), sizeof(((SteamNetConnectionRealTimeStatus_t*)0)->m_cbPendingUnreliable)},
    {"SteamNetConnectionRealTimeStatus_t", "m_cbPendingReliable", offsetof(SteamNetConnectionRealTimeStatus_t, m_cbPendingReliable), sizeof(((SteamNetConnectionRealTimeStatus_t*)0)->m_cbPendingReliable)},
    {"SteamNetConnectionRealTimeStatus_t", "m_cbSentUnackedReliable", offsetof(SteamNetConnectionRealTimeStatus_t, m_cbSentUnackedReliable), sizeof(((SteamNetConnectionRealTimeStatus_t*)0)->m_cbSentUnackedReliable)},
    {"SteamNetConnectionRealTimeStatus_t", "m_usecQueueTime", offsetof(SteamNetConnectionRealTimeStatus_t, m_usecQueueTime), sizeof(((SteamNetConnectionRealTimeStatus_t*)0)->m_usecQueueTime)},
    {"SteamNetConnectionRealTimeStatus_t", "m_usecMaxJitter", offsetof(SteamNetConnectionRealTimeStatus_t, m_usecMaxJitter), sizeof(((SteamNetConnectionRealTimeStatus_t*)0)->m_usecMaxJitter)},
    {"SteamNetConnectionRealTimeStatus_t", "reserved", offsetof(SteamNetConnectionRealTimeStatus_t, reserved), sizeof(((SteamNetConnectionRealTimeStatus_t*)0)->reserved)},
    {"SteamNetConnectionRealTimeLaneStatus_t", "", 0, sizeof(SteamNetConnectionRealTimeLaneStatus_t)},
    {"SteamNetConnectionRealTimeLaneStatus_t", "m_cbPendingUnreliable", offsetof(SteamNetConnectionRealTimeLaneStatus_t, m_cbPendingUnreliable), sizeof(((SteamNetConnectionRealTimeLaneStatus_t*)0)->m_cbPendingUnreliable)},
    {"SteamNetConnectionRealTimeLaneStatus_t", "m_cbPendingReliable", offsetof(SteamNetConnectionRealTimeLaneStatus_t, m_cbPendingReliable), sizeof(((SteamNetConnectionRealTimeLaneStatus_t*)0)->m_cbPendingReliable)},
    {"SteamNetConnectionRealTimeLaneStatus_t", "m_cbSentUnackedReliable", offsetof(SteamNetConnectionRealTimeLaneStatus_t, m_cbSentUnackedReliable), sizeof(((SteamNetConnectionRealTimeLaneStatus_t*)0)->m_cbSentUnackedReliable)},
    {"SteamNetConnectionRealTimeLaneStatus_t", "_reservePad1", offsetof(SteamNetConnectionRealTimeLaneStatus_t, _reservePad1), sizeof(((SteamNetConnectionRealTimeLaneStatus_t*)0)->_reservePad1)},
    {"SteamNetConnectionRealTimeLaneStatus_t", "m_usecQueueTime", offsetof(SteamNetConnectionRealTimeLaneStatus_t, m_usecQueueTime), sizeof(((SteamNetConnectionRealTimeLaneStatus_t*)0)->m_usecQueueTime)},
    {"SteamNetConnectionRealTimeLaneStatus_t", "reserved", offsetof(SteamNetConnectionRealTimeLaneStatus_t, reserved), sizeof(((SteamNetConnectionRealTimeLaneStatus_t*)0)->reserved)},
    {"SteamNetworkingMessage_t", "", 0, sizeof(SteamNetworkingMessage_t)},
    {"SteamNetworkingMessage_t", "m_pData", offsetof(SteamNetworkingMessage_t, m_pData), sizeof(((SteamNetworkingMessage_t*)0)->m_pData)},
    {"SteamNetworkingMessage_t", "m_cbSize", offsetof(SteamNetworkingMessage_t, m_cbSize), sizeof(((SteamNetworkingMessage_t*)0)->m_cbSize)},
    {"SteamNetworkingMessage_t", "m_conn", offsetof(SteamNetworkingMessage_t, m_conn), sizeof(((SteamNetworkingMessage_t*)0)->m_conn)},
    {"SteamNetworkingMessage_t", "m_identityPeer", offsetof(SteamNetworkingMessage_t, m_identityPeer), sizeof(((SteamNetworkingMessage_t*)0)->m_identityPeer)},
    {"SteamNetworkingMessage_t", "m_nConnUserData", offsetof(SteamNetworkingMessage_t, m_nConnUserData), sizeof(((SteamNetworkingMessage_t*)0)->m_nConnUserData)},
    {"SteamNetworkingMessage_t", "m_usecTimeReceived", offsetof(SteamNetworkingMessage_t, m_usecTimeReceived), sizeof(((SteamNetworkingMessage_t*)0)->m_usecTimeReceived)},
    {"SteamNetworkingMessage_t", "m_nMessageNumber", offsetof(SteamNetworkingMessage_t, m_nMessageNumber), sizeof(((SteamNetworkingMessage_t*)0)->m_nMessageNumber)},
    {"SteamNetworkingMessage_t", "m_pfnFreeData", offsetof(SteamNetworkingMessage_t, m_pfnFreeData), sizeof(((SteamNetworkingMessage_t*)0)->m_pfnFreeData)},
    {"SteamNetworkingMessage_t", "m_pfnRelease", offsetof(SteamNetworkingMessage_t, m_pfnRelease), sizeof(((SteamNetworkingMessage_t*)0)->m_pfnRelease)},
    {"SteamNetworkingMessage_t", "m_nChannel", offsetof(SteamNetworkingMessage_t, m_nChannel), sizeof(((SteamNetworkingMessage_t*)0)->m_nChannel)},
    {"SteamNetworkingMessage_t", "m_nFlags", offsetof(SteamNetworkingMessage_t, m_nFlags), sizeof(((SteamNetworkingMessage_t*)0)->m_nFlags)},
    {"SteamNetworkingMessage_t", "m_nUserData", offsetof(SteamNetworkingMessage_t, m_nUserData), sizeof(((SteamNetworkingMessage_t*)0)->m_nUserData)},
    {"SteamNetworkingMessage_t", "m_idxLane", offsetof(SteamNetworkingMessage_t, m_idxLane), sizeof(((SteamNetworkingMessage_t*)0)->m_idxLane)},
    {"SteamNetworkingMessage_t", "_pad1__", offsetof(SteamNetworkingMessage_t, _pad1__), sizeof(((SteamNetworkingMessage_t*)0)->_pad1__)},
    {"SteamNetworkPingLocation_t", "", 0, sizeof(SteamNetworkPingLocation_t)},
    {"SteamNetworkPingLocation_t", "m_data", offsetof(SteamNetworkPingLocation_t, m_data), sizeof(((SteamNetworkPingLocation_t*)0)->m_data)},
    {"SteamNetworkingConfigValue_t", "", 0, sizeof(SteamNetworkingConfigValue_t)},
    {"SteamNetworkingConfigValue_t", "m_eValue", offsetof(SteamNetworkingConfigValue_t, m_eValue), sizeof(((SteamNetworkingConfigValue_t*)0)->m_eValue)},
    {"SteamNetworkingConfigValue_t", "m_eDataType", offsetof(SteamNetworkingConfigValue_t, m_eDataType), sizeof(((SteamNetworkingConfigValue_t*)0)->m_eDataType)},
    {"SteamNetworkingConfigValue_t", "m_int64", offsetof(SteamNetworkingConfigValue_t, m_val.m_int64), sizeof(((SteamNetworkingConfigValue_t*)0)->m_val.m_int64)},
    {"SteamDatagramHostedAddress", "", 0, sizeof(SteamDatagramHostedAddress)},
    {"SteamDatagramHostedAddress", "m_cbSize", offsetof(SteamDatagramHostedAddress, m_cbSize), sizeof(((SteamDatagramHostedAddress*)0)->m_cbSize)},
    {"SteamDatagramHostedAddress", "m_data", offsetof(SteamDatagramHostedAddress, m_data), sizeof(((SteamDatagramHostedAddress*)0)->m_data)},
    {"SteamDatagramGameCoordinatorServerLogin", "", 0, sizeof(SteamDatagramGameCoordinatorServerLogin)},
    {"SteamDatagramGameCoordinatorServerLogin", "m_identity", offsetof(SteamDatagramGameCoordinatorServerLogin, m_identity), sizeof(((SteamDatagramGameCoordinatorServerLogin*)0)->m_identity)},
    {"SteamDatagramGameCoordinatorServerLogin", "m_routing", offsetof(SteamDatagramGameCoordinatorServerLogin, m_routing), sizeof(((SteamDatagramGameCoordinatorServerLogin*)0)->m_routing)},
    {"SteamDatagramGameCoordinatorServerLogin", "m_nAppID", offsetof(SteamDatagramGameCoordinatorServerLogin, m_nAppID), sizeof(((SteamDatagramGameCoordinatorServerLogin*)0)->m_nAppID)},
    {"SteamDatagramGameCoordinatorServerLogin", "m_rtime", offsetof(SteamDatagramGameCoordinatorServerLogin, m_rtime), sizeof(((SteamDatagramGameCoordinatorServerLogin*)0)->m_rtime)},
    {"SteamDatagramGameCoordinatorServerLogin", "m_cbAppData", offsetof(SteamDatagramGameCoordinatorServerLogin, m_cbAppData), sizeof(((SteamDatagramGameCoordinatorServerLogin*)0)->m_cbAppData)},
    {"SteamDatagramGameCoordinatorServerLogin", "m_appData", offsetof(SteamDatagramGameCoordinatorServerLogin, m_appData), sizeof(((SteamDatagramGameCoordinatorServerLogin*)0)->m_appData)},
    {"SteamServersConnected_t", "", 0, sizeof(SteamServersConnected_t)},
    {"SteamServerConnectFailure_t", "", 0, sizeof(SteamServerConnectFailure_t)},
    {"SteamServerConnectFailure_t", "m_eResult", offsetof(SteamServerConnectFailure_t, m_eResult), sizeof(((SteamServerConnectFailure_t*)0)->m_eResult)},
    {"SteamServerConnectFailure_t", "m_bStillRetrying", offsetof(SteamServerConnectFailure_t, m_bStillRetrying), sizeof(((SteamServerConnectFailure_t*)0)->m_bStillRetrying)},
    {"SteamServersDisconnected_t", "", 0, sizeof(SteamServersDisconnected_t)},
    {"SteamServersDisconnected_t", "m_eResult", offsetof(SteamServersDisconnected_t, m_eResult), sizeof(((SteamServersDisconnected_t*)0)->m_eResult)},
    {"ClientGameServerDeny_t", "", 0, sizeof(ClientGameServerDeny_t)},
    {"ClientGameServerDeny_t", "m_uAppID", offsetof(ClientGameServerDeny_t, m_uAppID), sizeof(((ClientGameServerDeny_t*)0)->m_uAppID)},
    {"ClientGameServerDeny_t", "m_unGameServerIP", offsetof(ClientGameServerDeny_t, m_unGameServerIP), sizeof(((ClientGameServerDeny_t*)0)->m_unGameServerIP)},
    {"ClientGameServerDeny_t", "m_usGameServerPort", offsetof(ClientGameServerDeny_t, m_usGameServerPort), sizeof(((ClientGameServerDeny_t*)0)->m_usGameServerPort)},
    {"ClientGameServerDeny_t", "m_bSecure", offsetof(ClientGameServerDeny_t, m_bSecure), sizeof(((ClientGameServerDeny_t*)0)->m_bSecure)},
    {"ClientGameServerDeny_t", "m_uReason", offsetof(ClientGameServerDeny_t, m_uReason), sizeof(((ClientGameServerDeny_t*)0)->m_uReason)},
    {"IPCFailure_t", "", 0, sizeof(IPCFailure_t)},
    {"IPCFailure_t", "m_eFailureType", offsetof(IPCFailure_t, m_eFailureType), sizeof(((IPCFailure_t*)0)->m_eFailureType)},
    {"LicensesUpdated_t", "", 0, sizeof(LicensesUpdated_t)},
    {"ValidateAuthTicketResponse_t", "", 0, sizeof(ValidateAuthTicketResponse_t)},
    {"ValidateAuthTicketResponse_t", "m_SteamID", offsetof(ValidateAuthTicketResponse_t, m_SteamID), sizeof(((ValidateAuthTicketResponse_t*)0)->m_SteamID)},
    {"ValidateAuthTicketResponse_t", "m_eAuthSessionResponse", offsetof(ValidateAuthTicketResponse_t, m_eAuthSessionResponse), sizeof(((ValidateAuthTicketResponse_t*)0)->m_eAuthSessionResponse)},
    {"ValidateAuthTicketResponse_t", "m_OwnerSteamID", offsetof(ValidateAuthTicketResponse_t, m_OwnerSteamID), sizeof(((ValidateAuthTicketResponse_t*)0)->m_OwnerSteamID)},
    {"MicroTxnAuthorizationResponse_t", "", 0, sizeof(MicroTxnAuthorizationResponse_t)},
    {"MicroTxnAuthorizationResponse_t", "m_unAppID", offsetof(MicroTxnAuthorizationResponse_t, m_unAppID), sizeof(((MicroTxnAuthorizationResponse_t*)0)->m_unAppID)},
    {"MicroTxnAuthorizationResponse_t", "m_ulOrderID", offsetof(MicroTxnAuthorizationResponse_t, m_ulOrderID), sizeof(((MicroTxnAuthorizationResponse_t*)0)->m_ulOrderID)},
    {"MicroTxnAuthorizationResponse_t", "m_bAuthorized", offsetof(MicroTxnAuthorizationResponse_t, m_bAuthorized), sizeof(((MicroTxnAuthorizationResponse_t*)0)->m_bAuthorized)},
    {"EncryptedAppTicketResponse_t", "", 0, sizeof(EncryptedAppTicketResponse_t)},
    {"EncryptedAppTicketResponse_t", "m_eResult", offsetof(EncryptedAppTicketResponse_t, m_eResult), sizeof(((EncryptedAppTicketResponse_t*)0)->m_eResult)},
    {"GetAuthSessionTicketResponse_t", "", 0, sizeof(GetAuthSessionTicketResponse_t)},
    {"GetAuthSessionTicketResponse_t", "m_hAuthTicket", offsetof(GetAuthSessionTicketResponse_t, m_hAuthTicket), sizeof(((GetAuthSessionTicketResponse_t*)0)->m_hAuthTicket)},
    {"GetAuthSessionTicketResponse_t", "m_eResult", offsetof(GetAuthSessionTicketResponse_t, m_eResult), sizeof(((GetAuthSessionTicketResponse_t*)0)->m_eResult)},
    {"GameWebCallback_t", "", 0, sizeof(GameWebCallback_t)},
    {"GameWebCallback_t", "m_szURL", offsetof(GameWebCallback_t, m_szURL), sizeof(((GameWebCallback_t*)0)->m_szURL)},
    {"StoreAuthURLResponse_t", "", 0, sizeof(StoreAuthURLResponse_t)},
    {"StoreAuthURLResponse_t", "m_szURL", offsetof(StoreAuthURLResponse_t, m_szURL), sizeof(((StoreAuthURLResponse_t*)0)->m_szURL)},
    {"MarketEligibilityResponse_t", "", 0, sizeof(MarketEligibilityResponse_t)},
    {"MarketEligibilityResponse_t", "m_bAllowed", offsetof(MarketEligibilityResponse_t, m_bAllowed), sizeof(((MarketEligibilityResponse_t*)0)->m_bAllowed)},
    {"MarketEligibilityResponse_t", "m_eNotAllowedReason", offsetof(MarketEligibilityResponse_t, m_eNotAllowedReason), sizeof(((MarketEligibilityResponse_t*)0)->m_eNotAllowedReason)},
    {"MarketEligibilityResponse_t", "m_rtAllowedAtTime", offsetof(MarketEligibilityResponse_t, m_rtAllowedAtTime), sizeof(((MarketEligibilityResponse_t*)0)->m_rtAllowedAtTime)},
    {"MarketEligibilityResponse_t", "m_cdaySteamGuardRequiredDays", offsetof(MarketEligibilityResponse_t, m_cdaySteamGuardRequiredDays), sizeof(((MarketEligibilityResponse_t*)0)->m_cdaySteamGuardRequiredDays)},
    {"MarketEligibilityResponse_t", "m_cdayNewDeviceCooldown", offsetof(MarketEligibilityResponse_t, m_cdayNewDeviceCooldown), sizeof(((MarketEligibilityResponse_t*)0)->m_cdayNewDeviceCooldown)},
    {"DurationControl_t", "", 0, sizeof(DurationControl_t)},
    {"DurationControl_t", "m_eResult", offsetof(DurationControl_t, m_eResult), sizeof(((DurationControl_t*)0)->m_eResult)},
    {"DurationControl_t", "m_appid", offsetof(DurationControl_t, m_appid), sizeof(((DurationControl_t*)0)->m_appid)},
    {"DurationControl_t", "m_bApplicable", offsetof(DurationControl_t, m_bApplicable), sizeof(((DurationControl_t*)0)->m_bApplicable)},
    {"DurationControl_t", "m_csecsLast5h", offsetof(DurationControl_t, m_csecsLast5h), sizeof(((DurationControl_t*)0)->m_csecsLast5h)},
    {"DurationControl_t", "m_progress", offsetof(DurationControl_t, m_progress), sizeof(((DurationControl_t*)0)->m_progress)},
    {"DurationControl_t", "m_notification", offsetof(DurationControl_t, m_notification), sizeof(((DurationControl_t*)0)->m_notification)},
    {"DurationControl_t", "m_csecsToday", offsetof(DurationControl_t, m_csecsToday), sizeof(((DurationControl_t*)0)->m_csecsToday)},
    {"DurationControl_t", "m_csecsRemaining", offsetof(DurationControl_t, m_csecsRemaining), sizeof(((DurationControl_t*)0)->m_csecsRemaining)},
    {"GetTicketForWebApiResponse_t", "", 0, sizeof(GetTicketForWebApiResponse_t)},
    {"GetTicketForWebApiResponse_t", "m_hAuthTicket", offsetof(GetTicketForWebApiResponse_t, m_hAuthTicket), sizeof(((GetTicketForWebApiResponse_t*)0)->m_hAuthTicket)},
    {"GetTicketForWebApiResponse_t", "m_eResult", offsetof(GetTicketForWebApiResponse_t, m_eResult), sizeof(((GetTicketForWebApiResponse_t*)0)->m_eResult)},
    {"GetTicketForWebApiResponse_t", "m_cubTicket", offsetof(GetTicketForWebApiResponse_t, m_cubTicket), sizeof(((GetTicketForWebApiResponse_t*)0)->m_cubTicket)},
    {"GetTicketForWebApiResponse_t", "m_rgubTicket", offsetof(GetTicketForWebApiResponse_t, m_rgubTicket), sizeof(((GetTicketForWebApiResponse_t*)0)->m_rgubTicket)},
    {"PersonaStateChange_t", "", 0, sizeof(PersonaStateChange_t)},
    {"PersonaStateChange_t", "m_ulSteamID", offsetof(PersonaStateChange_t, m_ulSteamID), sizeof(((PersonaStateChange_t*)0)->m_ulSteamID)},
    {"PersonaStateChange_t", "m_nChangeFlags", offsetof(PersonaStateChange_t, m_nChangeFlags), sizeof(((PersonaStateChange_t*)0)->m_nChangeFlags)},
    {"GameOverlayActivated_t", "", 0, sizeof(GameOverlayActivated_t)},
    {"GameOverlayActivated_t", "m_bActive", offsetof(GameOverlayActivated_t, m_bActive), sizeof(((GameOverlayActivated_t*)0)->m_bActive)},
    {"GameOverlayActivated_t", "m_bUserInitiated", offsetof(GameOverlayActivated_t, m_bUserInitiated), sizeof(((GameOverlayActivated_t*)0)->m_bUserInitiated)},
    {"GameOverlayActivated_t", "m_nAppID", offsetof(GameOverlayActivated_t, m_nAppID), sizeof(((GameOverlayActivated_t*)0)->m_nAppID)},
    {"GameOverlayActivated_t", "m_dwOverlayPID", offsetof(GameOverlayActivated_t, m_dwOverlayPID), sizeof(((GameOverlayActivated_t*)0)->m_dwOverlayPID)},
    {"GameServerChangeRequested_t", "", 0, sizeof(GameServerChangeRequested_t)},
    {"GameServerChangeRequested_t", "m_rgchServer", offsetof(GameServerChangeRequested_t, m_rgchServer), sizeof(((GameServerChangeRequested_t*)0)->m_rgchServer)},
    {"GameServerChangeRequested_t", "m_rgchPassword", offsetof(GameServerChangeRequested_t, m_rgchPassword), sizeof(((GameServerChangeRequested_t*)0)->m_rgchPassword)},
    {"GameLobbyJoinRequested_t", "", 0, sizeof(GameLobbyJoinRequested_t)},
    {"GameLobbyJoinRequested_t", "m_steamIDLobby", offsetof(GameLobbyJoinRequested_t, m_steamIDLobby), sizeof(((GameLobbyJoinRequested_t*)0)->m_steamIDLobby)},
    {"GameLobbyJoinRequested_t", "m_steamIDFriend", offsetof(GameLobbyJoinRequested_t, m_steamIDFriend), sizeof(((GameLobbyJoinRequested_t*)0)->m_steamIDFriend)},
    {"AvatarImageLoaded_t", "", 0, sizeof(AvatarImageLoaded_t)},
    {"AvatarImageLoaded_t", "m_steamID", offsetof(AvatarImageLoaded_t, m_steamID), sizeof(((AvatarImageLoaded_t*)0)->m_steamID)},
    {"AvatarImageLoaded_t", "m_iImage", offsetof(AvatarImageLoaded_t, m_iImage), sizeof(((AvatarImageLoaded_t*)0)->m_iImage)},
    {"AvatarImageLoaded_t", "m_iWide", offsetof(AvatarImageLoaded_t, m_iWide), sizeof(((AvatarImageLoaded_t*)0)->m_iWide)},
    {"AvatarImageLoaded_t", "m_iTall", offsetof(AvatarImageLoaded_t, m_iTall), sizeof(((AvatarImageLoaded_t*)0)->m_iTall)},
    {"ClanOfficerListResponse_t", "", 0, sizeof(ClanOfficerListResponse_t)},
    {"ClanOfficerListResponse_t", "m_steamIDClan", offsetof(ClanOfficerListResponse_t, m_steamIDClan), sizeof(((ClanOfficerListResponse_t*)0)->m_steamIDClan)},
    {"ClanOfficerListResponse_t", "m_cOfficers", offsetof(ClanOfficerListResponse_t, m_cOfficers), sizeof(((ClanOfficerListResponse_t*)0)->m_cOfficers)},
    {"ClanOfficerListResponse_t", "m_bSuccess", offsetof(ClanOfficerListResponse_t, m_bSuccess), sizeof(((ClanOfficerListResponse_t*)0)->m_bSuccess)},
    {"FriendRichPresenceUpdate_t", "", 0, sizeof(FriendRichPresenceUpdate_t)},
    {"FriendRichPresenceUpdate_t", "m_steamIDFriend", offsetof(FriendRichPresenceUpdate_t, m_steamIDFriend), sizeof(((FriendRichPresenceUpdate_t*)0)->m_steamIDFriend)},
    {"FriendRichPresenceUpdate_t", "m_nAppID", offsetof(FriendRichPresenceUpdate_t, m_nAppID), sizeof(((FriendRichPresenceUpdate_t*)0)->m_nAppID)},
    {"GameRichPresenceJoinRequested_t", "", 0, sizeof(GameRichPresenceJoinRequested_t)},
    {"GameRichPresenceJoinRequested_t", "m_steamIDFriend", offsetof(GameRichPresenceJoinRequested_t, m_steamIDFriend), sizeof(((GameRichPresenceJoinRequested_t*)0)->m_steamIDFriend)},
    {"GameRichPresenceJoinRequested_t", "m_rgchConnect", offsetof(GameRichPresenceJoinRequested_t, m_rgchConnect), sizeof(((GameRichPresenceJoinRequested_t*)0)->m_rgchConnect)},
    {"GameConnectedClanChatMsg_t", "", 0, sizeof(GameConnectedClanChatMsg_t)},
    {"GameConnectedClanChatMsg_t", "m_steamIDClanChat", offsetof(GameConnectedClanChatMsg_t, m_steamIDClanChat), sizeof(((GameConnectedClanChatMsg_t*)0)->m_steamIDClanChat)},
    {"GameConnectedClanChatMsg_t", "m_steamIDUser", offsetof(GameConnectedClanChatMsg_t, m_steamIDUser), sizeof(((GameConnectedClanChatMsg_t*)0)->m_steamIDUser)},
    {"GameConnectedClanChatMsg_t", "m_iMessageID", offsetof(GameConnectedClanChatMsg_t, m_iMessageID), sizeof(((GameConnectedClanChatMsg_t*)0)->m_iMessageID)},
    {"GameConnectedChatJoin_t", "", 0, sizeof(GameConnectedChatJoin_t)},
    {"GameConnectedChatJoin_t", "m_steamIDClanChat", offsetof(GameConnectedChatJoin_t, m_steamIDClanChat), sizeof(((GameConnectedChatJoin_t*)0)->m_steamIDClanChat)},
    {"GameConnectedChatJoin_t", "m_steamIDUser", offsetof(GameConnectedChatJoin_t, m_steamIDUser), sizeof(((GameConnectedChatJoin_t*)0)->m_steamIDUser)},
    {"GameConnectedChatLeave_t", "", 0, sizeof(GameConnectedChatLeave_t)},
    {"GameConnectedChatLeave_t", "m_steamIDClanChat", offsetof(GameConnectedChatLeave_t, m_steamIDClanChat), sizeof(((GameConnectedChatLeave_t*)0)->m_steamIDClanChat)},
    {"GameConnectedChatLeave_t", "m_steamIDUser", offsetof(GameConnectedChatLeave_t, m_steamIDUser), sizeof(((GameConnectedChatLeave_t*)0)->m_steamIDUser)},
    {"GameConnectedChatLeave_t", "m_bKicked", offsetof(GameConnectedChatLeave_t, m_bKicked), sizeof(((GameConnectedChatLeave_t*)0)->m_bKicked)},
    {"GameConnectedChatLeave_t", "m_bDropped", offsetof(GameConnectedChatLeave_t, m_bDropped), sizeof(((GameConnectedChatLeave_t*)0)->m_bDropped)},
    {"DownloadClanActivityCountsResult_t", "", 0, sizeof(DownloadClanActivityCountsResult_t)},
    {"DownloadClanActivityCountsResult_t", "m_bSuccess", offsetof(DownloadClanActivityCountsResult_t, m_bSuccess), sizeof(((DownloadClanActivityCountsResult_t*)0)->m_bSuccess)},
    {"JoinClanChatRoomCompletionResult_t", "", 0, sizeof(JoinClanChatRoomCompletionResult_t)},
    {"JoinClanChatRoomCompletionResult_t", "m_steamIDClanChat", offsetof(JoinClanChatRoomCompletionResult_t, m_steamIDClanChat), sizeof(((JoinClanChatRoomCompletionResult_t*)0)->m_steamIDClanChat)},
    {"JoinClanChatRoomCompletionResult_t", "m_eChatRoomEnterResponse", offsetof(JoinClanChatRoomCompletionResult_t, m_eChatRoomEnterResponse), sizeof(((JoinClanChatRoomCompletionResult_t*)0)->m_eChatRoomEnterResponse)},
    {"GameConnectedFriendChatMsg_t", "", 0, sizeof(GameConnectedFriendChatMsg_t)},
    {"GameConnectedFriendChatMsg_t", "m_steamIDUser", offsetof(GameConnectedFriendChatMsg_t, m_steamIDUser), sizeof(((GameConnectedFriendChatMsg_t*)0)->m_steamIDUser)},
    {"GameConnectedFriendChatMsg_t", "m_iMessageID", offsetof(GameConnectedFriendChatMsg_t, m_iMessageID), sizeof(((GameConnectedFriendChatMsg_t*)0)->m_iMessageID)},
    {"FriendsGetFollowerCount_t", "", 0, sizeof(FriendsGetFollowerCount_t)},
    {"FriendsGetFollowerCount_t", "m_eResult", offsetof(FriendsGetFollowerCount_t, m_eResult), sizeof(((FriendsGetFollowerCount_t*)0)->m_eResult)},
    {"FriendsGetFollowerCount_t", "m_steamID", offsetof(FriendsGetFollowerCount_t, m_steamID), sizeof(((FriendsGetFollowerCount_t*)0)->m_steamID)},
    {"FriendsGetFollowerCount_t", "m_nCount", offsetof(FriendsGetFollowerCount_t, m_nCount), sizeof(((FriendsGetFollowerCount_t*)0)->m_nCount)},
    {"FriendsIsFollowing_t", "", 0, sizeof(FriendsIsFollowing_t)},
    {"FriendsIsFollowing_t", "m_eResult", offsetof(FriendsIsFollowing_t, m_eResult), sizeof(((FriendsIsFollowing_t*)0)->m_eResult)},
    {"FriendsIsFollowing_t", "m_steamID", offsetof(FriendsIsFollowing_t, m_steamID), sizeof(((FriendsIsFollowing_t*)0)->m_steamID)},
    {"FriendsIsFollowing_t", "m_bIsFollowing", offsetof(FriendsIsFollowing_t, m_bIsFollowing), sizeof(((FriendsIsFollowing_t*)0)->m_bIsFollowing)},
    {"FriendsEnumerateFollowingList_t", "", 0, sizeof(FriendsEnumerateFollowingList_t)},
    {"FriendsEnumerateFollowingList_t", "m_eResult", offsetof(FriendsEnumerateFollowingList_t, m_eResult), sizeof(((FriendsEnumerateFollowingList_t*)0)->m_eResult)},
    {"FriendsEnumerateFollowingList_t", "m_rgSteamID", offsetof(FriendsEnumerateFollowingList_t, m_rgSteamID), sizeof(((FriendsEnumerateFollowingList_t*)0)->m_rgSteamID)},
    {"FriendsEnumerateFollowingList_t", "m_nResultsReturned", offsetof(FriendsEnumerateFollowingList_t, m_nResultsReturned), sizeof(((FriendsEnumerateFollowingList_t*)0)->m_nResultsReturned)},
    {"FriendsEnumerateFollowingList_t", "m_nTotalResultCount", offsetof(FriendsEnumerateFollowingList_t, m_nTotalResultCount), sizeof(((FriendsEnumerateFollowingList_t*)0)->m_nTotalResultCount)},
    {"UnreadChatMessagesChanged_t", "", 0, sizeof(UnreadChatMessagesChanged_t)},
    {"OverlayBrowserProtocolNavigation_t", "", 0, sizeof(OverlayBrowserProtocolNavigation_t)},
    {"OverlayBrowserProtocolNavigation_t", "rgchURI", offsetof(OverlayBrowserProtocolNavigation_t, rgchURI), sizeof(((OverlayBrowserProtocolNavigation_t*)0)->rgchURI)},
    {"EquippedProfileItemsChanged_t", "", 0, sizeof(EquippedProfileItemsChanged_t)},
    {"EquippedProfileItemsChanged_t", "m_steamID", offsetof(EquippedProfileItemsChanged_t, m_steamID), sizeof(((EquippedProfileItemsChanged_t*)0)->m_steamID)},
    {"EquippedProfileItems_t", "", 0, sizeof(EquippedProfileItems_t)},
    {"EquippedProfileItems_t", "m_eResult", offsetof(EquippedProfileItems_t, m_eResult), sizeof(((EquippedProfileItems_t*)0)->m_eResult)},
    {"EquippedProfileItems_t", "m_steamID", offsetof(EquippedProfileItems_t, m_steamID), sizeof(((EquippedProfileItems_t*)0)->m_steamID)},
    {"EquippedProfileItems_t", "m_bHasAnimatedAvatar", offsetof(EquippedProfileItems_t, m_bHasAnimatedAvatar), sizeof(((EquippedProfileItems_t*)0)->m_bHasAnimatedAvatar)},
    {"EquippedProfileItems_t", "m_bHasAvatarFrame", offsetof(EquippedProfileItems_t, m_bHasAvatarFrame), sizeof(((EquippedProfileItems_t*)0)->m_bHasAvatarFrame)},
    {"EquippedProfileItems_t", "m_bHasProfileModifier", offsetof(EquippedProfileItems_t, m_bHasProfileModifier), sizeof(((EquippedProfileItems_t*)0)->m_bHasProfileModifier)},
    {"EquippedProfileItems_t", "m_bHasProfileBackground", offsetof(EquippedProfileItems_t, m_bHasProfileBackground), sizeof(((EquippedProfileItems_t*)0)->m_bHasProfileBackground)},
    {"EquippedProfileItems_t", "m_bHasMiniProfileBackground", offsetof(EquippedProfileItems_t, m_bHasMiniProfileBackground), sizeof(((EquippedProfileItems_t*)0)->m_bHasMiniProfileBackground)},
    {"EquippedProfileItems_t", "m_bFromCache", offsetof(EquippedProfileItems_t, m_bFromCache), sizeof(((EquippedProfileItems_t*)0)->m_bFromCache)},
    {"IPCountry_t", "", 0, sizeof(IPCountry_t)},
    {"LowBatteryPower_t", "", 0, sizeof(LowBatteryPower_t)},
    {"LowBatteryPower_t", "m_nMinutesBatteryLeft", offsetof(LowBatteryPower_t, m_nMinutesBatteryLeft), sizeof(((LowBatteryPower_t*)0)->m_nMinutesBatteryLeft)},
    {"SteamAPICallCompleted_t", "", 0, sizeof(SteamAPICallCompleted_t)},
    {"SteamAPICallCompleted_t", "m_hAsyncCall", offsetof(SteamAPICallCompleted_t, m_hAsyncCall), sizeof(((SteamAPICallCompleted_t*)0)->m_hAsyncCall)},
    {"SteamAPICallCompleted_t", "m_iCallback", offsetof(SteamAPICallCompleted_t, m_iCallback), sizeof(((SteamAPICallCompleted_t*)0)->m_iCallback)},
    {"SteamAPICallCompleted_t", "m_cubParam", offsetof(SteamAPICallCompleted_t, m_cubParam), sizeof(((SteamAPICallCompleted_t*)0)->m_cubParam)},
    {"SteamShutdown_t", "", 0, sizeof(SteamShutdown_t)},
    {"CheckFileSignature_t", "", 0, sizeof(CheckFileSignature_t)},
    {"CheckFileSignature_t", "m_eCheckFileSignature", offsetof(CheckFileSignature_t, m_eCheckFileSignature), sizeof(((CheckFileSignature_t*)0)->m_eCheckFileSignature)},
    {"GamepadTextInputDismissed_t", "", 0, sizeof(GamepadTextInputDismissed_t)},
    {"GamepadTextInputDismissed_t", "m_bSubmitted", offsetof(GamepadTextInputDismissed_t, m_bSubmitted), sizeof(((GamepadTextInputDismissed_t*)0)->m_bSubmitted)},
    {"GamepadTextInputDismissed_t", "m_unSubmittedText", offsetof(GamepadTextInputDismissed_t, m_unSubmittedText), sizeof(((GamepadTextInputDismissed_t*)0)->m_unSubmittedText)},
    {"GamepadTextInputDismissed_t", "m_unAppID", offsetof(GamepadTextInputDismissed_t, m_unAppID), sizeof(((GamepadTextInputDismissed_t*)0)->m_unAppID)},
    {"AppResumingFromSuspend_t", "", 0, sizeof(AppResumingFromSuspend_t)},
    {"FloatingGamepadTextInputDismissed_t", "", 0, sizeof(FloatingGamepadTextInputDismissed_t)},
    {"FilterTextDictionaryChanged_t", "", 0, sizeof(FilterTextDictionaryChanged_t)},
    {"FilterTextDictionaryChanged_t", "m_eLanguage", offsetof(FilterTextDictionaryChanged_t, m_eLanguage), sizeof(((FilterTextDictionaryChanged_t*)0)->m_eLanguage)},
    {"FavoritesListChanged_t", "", 0, sizeof(FavoritesListChanged_t)},
    {"FavoritesListChanged_t", "m_nIP", offsetof(FavoritesListChanged_t, m_nIP), sizeof(((FavoritesListChanged_t*)0)->m_nIP)},
    {"FavoritesListChanged_t", "m_nQueryPort", offsetof(FavoritesListChanged_t, m_nQueryPort), sizeof(((FavoritesListChanged_t*)0)->m_nQueryPort)},
    {"FavoritesListChanged_t", "m_nConnPort", offsetof(FavoritesListChanged_t, m_nConnPort), sizeof(((FavoritesListChanged_t*)0)->m_nConnPort)},
    {"FavoritesListChanged_t", "m_nAppID", offsetof(FavoritesListChanged_t, m_nAppID), sizeof(((FavoritesListChanged_t*)0)->m_nAppID)},
    {"FavoritesListChanged_t", "m_nFlags", offsetof(FavoritesListChanged_t, m_nFlags), sizeof(((FavoritesListChanged_t*)0)->m_nFlags)},
    {"FavoritesListChanged_t", "m_bAdd", offsetof(FavoritesListChanged_t, m_bAdd), sizeof(((FavoritesListChanged_t*)0)->m_bAdd)},
    {"FavoritesListChanged_t", "m_unAccountId", offsetof(FavoritesListChanged_t, m_unAccountId), sizeof(((FavoritesListChanged_t*)0)->m_unAccountId)},
    {"LobbyInvite_t", "", 0, sizeof(LobbyInvite_t)},
    {"LobbyInvite_t", "m_ulSteamIDUser", offsetof(LobbyInvite_t, m_ulSteamIDUser), sizeof(((LobbyInvite_t*)0)->m_ulSteamIDUser)},
    {"LobbyInvite_t", "m_ulSteamIDLobby", offsetof(LobbyInvite_t, m_ulSteamIDLobby), sizeof(((LobbyInvite_t*)0)->m_ulSteamIDLobby)},
    {"LobbyInvite_t", "m_ulGameID", offsetof(LobbyInvite_t, m_ulGameID), sizeof(((LobbyInvite_t*)0)->m_ulGameID)},
    {"LobbyEnter_t", "", 0, sizeof(LobbyEnter_t)},
    {"LobbyEnter_t", "m_ulSteamIDLobby", offsetof(LobbyEnter_t, m_ulSteamIDLobby), sizeof(((LobbyEnter_t*)0)->m_ulSteamIDLobby)},
    {"LobbyEnter_t", "m_rgfChatPermissions", offsetof(LobbyEnter_t, m_rgfChatPermissions), sizeof(((LobbyEnter_t*)0)->m_rgfChatPermissions)},
    {"LobbyEnter_t", "m_bLocked", offsetof(LobbyEnter_t, m_bLocked), sizeof(((LobbyEnter_t*)0)->m_bLocked)},
    {"LobbyEnter_t", "m_EChatRoomEnterResponse", offsetof(LobbyEnter_t, m_EChatRoomEnterResponse), sizeof(((LobbyEnter_t*)0)->m_EChatRoomEnterResponse)},
    {"LobbyDataUpdate_t", "", 0, sizeof(LobbyDataUpdate_t)},
    {"LobbyDataUpdate_t", "m_ulSteamIDLobby", offsetof(LobbyDataUpdate_t, m_ulSteamIDLobby), sizeof(((LobbyDataUpdate_t*)0)->m_ulSteamIDLobby)},
    {"LobbyDataUpdate_t", "m_ulSteamIDMember", offsetof(LobbyDataUpdate_t, m_ulSteamIDMember), sizeof(((LobbyDataUpdate_t*)0)->m_ulSteamIDMember)},
    {"LobbyDataUpdate_t", "m_bSuccess", offsetof(LobbyDataUpdate_t, m_bSuccess), sizeof(((LobbyDataUpdate_t*)0)->m_bSuccess)},
    {"LobbyChatUpdate_t", "", 0, sizeof(LobbyChatUpdate_t)},
    {"LobbyChatUpdate_t", "m_ulSteamIDLobby", offsetof(LobbyChatUpdate_t, m_ulSteamIDLobby), sizeof(((LobbyChatUpdate_t*)0)->m_ulSteamIDLobby)},
    {"LobbyChatUpdate_t", "m_ulSteamIDUserChanged", offsetof(LobbyChatUpdate_t, m_ulSteamIDUserChanged), sizeof(((LobbyChatUpdate_t*)0)->m_ulSteamIDUserChanged)},
    {"LobbyChatUpdate_t", "m_ulSteamIDMakingChange", offsetof(LobbyChatUpdate_t, m_ulSteamIDMakingChange), sizeof(((LobbyChatUpdate_t*)0)->m_ulSteamIDMakingChange)},
    {"LobbyChatUpdate_t", "m_rgfChatMemberStateChange", offsetof(LobbyChatUpdate_t, m_rgfChatMemberStateChange), sizeof(((LobbyChatUpdate_t*)0)->m_rgfChatMemberStateChange)},
    {"LobbyChatMsg_t", "", 0, sizeof(LobbyChatMsg_t)},
    {"LobbyChatMsg_t", "m_ulSteamIDLobby", offsetof(LobbyChatMsg_t, m_ulSteamIDLobby), sizeof(((LobbyChatMsg_t*)0)->m_ulSteamIDLobby)},
    {"LobbyChatMsg_t", "m_ulSteamIDUser", offsetof(LobbyChatMsg_t, m_ulSteamIDUser), sizeof(((LobbyChatMsg_t*)0)->m_ulSteamIDUser)},
    {"LobbyChatMsg_t", "m_eChatEntryType", offsetof(LobbyChatMsg_t, m_eChatEntryType), sizeof(((LobbyChatMsg_t*)0)->m_eChatEntryType)},
    {"LobbyChatMsg_t", "m_iChatID", offsetof(LobbyChatMsg_t, m_iChatID), sizeof(((LobbyChatMsg_t*)0)->m_iChatID)},
    {"LobbyGameCreated_t", "", 0, sizeof(LobbyGameCreated_t)},
    {"LobbyGameCreated_t", "m_ulSteamIDLobby", offsetof(LobbyGameCreated_t, m_ulSteamIDLobby), sizeof(((LobbyGameCreated_t*)0)->m_ulSteamIDLobby)},
    {"LobbyGameCreated_t", "m_ulSteamIDGameServer", offsetof(LobbyGameCreated_t, m_ulSteamIDGameServer), sizeof(((LobbyGameCreated_t*)0)->m_ulSteamIDGameServer)},
    {"LobbyGameCreated_t", "m_unIP", offsetof(LobbyGameCreated_t, m_unIP), sizeof(((LobbyGameCreated_t*)0)->m_unIP)},
    {"LobbyGameCreated_t", "m_usPort", offsetof(LobbyGameCreated_t, m_usPort), sizeof(((LobbyGameCreated_t*)0)->m_usPort)},
    {"LobbyMatchList_t", "", 0, sizeof(LobbyMatchList_t)},
    {"LobbyMatchList_t", "m_nLobbiesMatching", offsetof(LobbyMatchList_t, m_nLobbiesMatching), sizeof(((LobbyMatchList_t*)0)->m_nLobbiesMatching)},
    {"LobbyKicked_t", "", 0, sizeof(LobbyKicked_t)},
    {"LobbyKicked_t", "m_ulSteamIDLobby", offsetof(LobbyKicked_t, m_ulSteamIDLobby), sizeof(((LobbyKicked_t*)0)->m_ulSteamIDLobby)},
    {"LobbyKicked_t", "m_ulSteamIDAdmin", offsetof(LobbyKicked_t, m_ulSteamIDAdmin), sizeof(((LobbyKicked_t*)0)->m_ulSteamIDAdmin)},
    {"LobbyKicked_t", "m_bKickedDueToDisconnect", offsetof(LobbyKicked_t, m_bKickedDueToDisconnect), sizeof(((LobbyKicked_t*)0)->m_bKickedDueToDisconnect)},
    {"LobbyCreated_t", "", 0, sizeof(LobbyCreated_t)},
    {"LobbyCreated_t", "m_eResult", offsetof(LobbyCreated_t, m_eResult), sizeof(((LobbyCreated_t*)0)->m_eResult)},
    {"LobbyCreated_t", "m_ulSteamIDLobby", offsetof(LobbyCreated_t, m_ulSteamIDLobby), sizeof(((LobbyCreated_t*)0)->m_ulSteamIDLobby)},
    {"FavoritesListAccountsUpdated_t", "", 0, sizeof(FavoritesListAccountsUpdated_t)},
    {"FavoritesListAccountsUpdated_t", "m_eResult", offsetof(FavoritesListAccountsUpdated_t, m_eResult), sizeof(((FavoritesListAccountsUpdated_t*)0)->m_eResult)},
    {"JoinPartyCallback_t", "", 0, sizeof(JoinPartyCallback_t)},
    {"JoinPartyCallback_t", "m_eResult", offsetof(JoinPartyCallback_t, m_eResult), sizeof(((JoinPartyCallback_t*)0)->m_eResult)},
    {"JoinPartyCallback_t", "m_ulBeaconID", offsetof(JoinPartyCallback_t, m_ulBeaconID), sizeof(((JoinPartyCallback_t*)0)->m_ulBeaconID)},
    {"JoinPartyCallback_t", "m_SteamIDBeaconOwner", offsetof(JoinPartyCallback_t, m_SteamIDBeaconOwner), sizeof(((JoinPartyCallback_t*)0)->m_SteamIDBeaconOwner)},
    {"JoinPartyCallback_t", "m_rgchConnectString", offsetof(JoinPartyCallback_t, m_rgchConnectString), sizeof(((JoinPartyCallback_t*)0)->m_rgchConnectString)},
    {"CreateBeaconCallback_t", "", 0, sizeof(CreateBeaconCallback_t)},
    {"CreateBeaconCallback_t", "m_eResult", offsetof(CreateBeaconCallback_t, m_eResult), sizeof(((CreateBeaconCallback_t*)0)->m_eResult)},
    {"CreateBeaconCallback_t", "m_ulBeaconID", offsetof(CreateBeaconCallback_t, m_ulBeaconID), sizeof(((CreateBeaconCallback_t*)0)->m_ulBeaconID)},
    {"ReservationNotificationCallback_t", "", 0, sizeof(ReservationNotificationCallback_t)},
    {"ReservationNotificationCallback_t", "m_ulBeaconID", offsetof(ReservationNotificationCallback_t, m_ulBeaconID), sizeof(((ReservationNotificationCallback_t*)0)->m_ulBeaconID)},
    {"ReservationNotificationCallback_t", "m_steamIDJoiner", offsetof(ReservationNotificationCallback_t, m_steamIDJoiner), sizeof(((ReservationNotificationCallback_t*)0)->m_steamIDJoiner)},
    {"ChangeNumOpenSlotsCallback_t", "", 0, sizeof(ChangeNumOpenSlotsCallback_t)},
    {"ChangeNumOpenSlotsCallback_t", "m_eResult", offsetof(ChangeNumOpenSlotsCallback_t, m_eResult), sizeof(((ChangeNumOpenSlotsCallback_t*)0)->m_eResult)},
    {"AvailableBeaconLocationsUpdated_t", "", 0, sizeof(AvailableBeaconLocationsUpdated_t)},
    {"ActiveBeaconsUpdated_t", "", 0, sizeof(ActiveBeaconsUpdated_t)},
    {"RemoteStorageFileShareResult_t", "", 0, sizeof(RemoteStorageFileShareResult_t)},
    {"RemoteStorageFileShareResult_t", "m_eResult", offsetof(RemoteStorageFileShareResult_t, m_eResult), sizeof(((RemoteStorageFileShareResult_t*)0)->m_eResult)},
    {"RemoteStorageFileShareResult_t", "m_hFile", offsetof(RemoteStorageFileShareResult_t, m_hFile), sizeof(((RemoteStorageFileShareResult_t*)0)->m_hFile)},
    {"RemoteStorageFileShareResult_t", "m_rgchFilename", offsetof(RemoteStorageFileShareResult_t, m_rgchFilename), sizeof(((RemoteStorageFileShareResult_t*)0)->m_rgchFilename)},
    {"RemoteStoragePublishFileResult_t", "", 0, sizeof(RemoteStoragePublishFileResult_t)},
    {"RemoteStoragePublishFileResult_t", "m_eResult", offsetof(RemoteStoragePublishFileResult_t, m_eResult), sizeof(((RemoteStoragePublishFileResult_t*)0)->m_eResult)},
    {"RemoteStoragePublishFileResult_t", "m_nPublishedFileId", offsetof(RemoteStoragePublishFileResult_t, m_nPublishedFileId), sizeof(((RemoteStoragePublishFileResult_t*)0)->m_nPublishedFileId)},
    {"RemoteStoragePublishFileResult_t", "m_bUserNeedsToAcceptWorkshopLegalAgreement", offsetof(RemoteStoragePublishFileResult_t, m_bUserNeedsToAcceptWorkshopLegalAgreement), sizeof(((RemoteStoragePublishFileResult_t*)0)->m_bUserNeedsToAcceptWorkshopLegalAgreement)},
    {"RemoteStorageDeletePublishedFileResult_t", "", 0, sizeof(RemoteStorageDeletePublishedFileResult_t)},
    {"RemoteStorageDeletePublishedFileResult_t", "m_eResult", offsetof(RemoteStorageDeletePublishedFileResult_t, m_eResult), sizeof(((RemoteStorageDeletePublishedFileResult_t*)0)->m_eResult)},
    {"RemoteStorageDeletePublishedFileResult_t", "m_nPublishedFileId", offsetof(RemoteStorageDeletePublishedFileResult_t, m_nPublishedFileId), sizeof(((RemoteStorageDeletePublishedFileResult_t*)0)->m_nPublishedFileId)},
    {"RemoteStorageEnumerateUserPublishedFilesResult_t", "", 0, sizeof(RemoteStorageEnumerateUserPublishedFilesResult_t)},
    {"RemoteStorageEnumerateUserPublishedFilesResult_t", "m_eResult", offsetof(RemoteStorageEnumerateUserPublishedFilesResult_t, m_eResult), sizeof(((RemoteStorageEnumerateUserPublishedFilesResult_t*)0)->m_eResult)},
    {"RemoteStorageEnumerateUserPublishedFilesResult_t", "m_nResultsReturned", offsetof(RemoteStorageEnumerateUserPublishedFilesResult_t, m_nResultsReturned), sizeof(((RemoteStorageEnumerateUserPublishedFilesResult_t*)0)->m_nResultsReturned)},
    {"RemoteStorageEnumerateUserPublishedFilesResult_t", "m_nTotalResultCount", offsetof(RemoteStorageEnumerateUserPublishedFilesResult_t, m_nTotalResultCount), sizeof(((RemoteStorageEnumerateUserPublishedFilesResult_t*)0)->m_nTotalResultCount)},
    {"RemoteStorageEnumerateUserPublishedFilesResult_t", "m_rgPublishedFileId", offsetof(RemoteStorageEnumerateUserPublishedFilesResult_t, m_rgPublishedFileId), sizeof(((RemoteStorageEnumerateUserPublishedFilesResult_t*)0)->m_rgPublishedFileId)},
    {"RemoteStorageSubscribePublishedFileResult_t", "", 0, sizeof(RemoteStorageSubscribePublishedFileResult_t)},
    {"RemoteStorageSubscribePublishedFileResult_t", "m_eResult", offsetof(RemoteStorageSubscribePublishedFileResult_t, m_eResult), sizeof(((RemoteStorageSubscribePublishedFileResult_t*)0)->m_eResult)},
    {"RemoteStorageSubscribePublishedFileResult_t", "m_nPublishedFileId", offsetof(RemoteStorageSubscribePublishedFileResult_t, m_nPublishedFileId), sizeof(((RemoteStorageSubscribePublishedFileResult_t*)0)->m_nPublishedFileId)},
    {"RemoteStorageEnumerateUserSubscribedFilesResult_t", "", 0, sizeof(RemoteStorageEnumerateUserSubscribedFilesResult_t)},
    {"RemoteStorageEnumerateUserSubscribedFilesResult_t", "m_eResult", offsetof(RemoteStorageEnumerateUserSubscribedFilesResult_t, m_eResult), sizeof(((RemoteStorageEnumerateUserSubscribedFilesResult_t*)0)->m_eResult)},
    {"RemoteStorageEnumerateUserSubscribedFilesResult_t", "m_nResultsReturned", offsetof(RemoteStorageEnumerateUserSubscribedFilesResult_t, m_nResultsReturned), sizeof(((RemoteStorageEnumerateUserSubscribedFilesResult_t*)0)->m_nResultsReturned)},
    {"RemoteStorageEnumerateUserSubscribedFilesResult_t", "m_nTotalResultCount", offsetof(RemoteStorageEnumerateUserSubscribedFilesResult_t, m_nTotalResultCount), sizeof(((RemoteStorageEnumerateUserSubscribedFilesResult_t*)0)->m_nTotalResultCount)},
    {"RemoteStorageEnumerateUserSubscribedFilesResult_t", "m_rgPublishedFileId", offsetof(RemoteStorageEnumerateUserSubscribedFilesResult_t, m_rgPublishedFileId), sizeof(((RemoteStorageEnumerateUserSubscribedFilesResult_t*)0)->m_rgPublishedFileId)},
    {"RemoteStorageEnumerateUserSubscribedFilesResult_t", "m_rgRTimeSubscribed", offsetof(RemoteStorageEnumerateUserSubscribedFilesResult_t, m_rgRTimeSubscribed), sizeof(((RemoteStorageEnumerateUserSubscribedFilesResult_t*)0)->m_rgRTimeSubscribed)},
    {"RemoteStorageUnsubscribePublishedFileResult_t", "", 0, sizeof(RemoteStorageUnsubscribePublishedFileResult_t)},
    {"RemoteStorageUnsubscribePublishedFileResult_t", "m_eResult", offsetof(RemoteStorageUnsubscribePublishedFileResult_t, m_eResult), sizeof(((RemoteStorageUnsubscribePublishedFileResult_t*)0)->m_eResult)},
    {"RemoteStorageUnsubscribePublishedFileResult_t", "m_nPublishedFileId", offsetof(RemoteStorageUnsubscribePublishedFileResult_t, m_nPublishedFileId), sizeof(((RemoteStorageUnsubscribePublishedFileResult_t*)0)->m_nPublishedFileId)},
    {"RemoteStorageUpdatePublishedFileResult_t", "", 0, sizeof(RemoteStorageUpdatePublishedFileResult_t)},
    {"RemoteStorageUpdatePublishedFileResult_t", "m_eResult", offsetof(RemoteStorageUpdatePublishedFileResult_t, m_eResult), sizeof(((RemoteStorageUpdatePublishedFileResult_t*)0)->m_eResult)},
    {"RemoteStorageUpdatePublishedFileResult_t", "m_nPublishedFileId", offsetof(RemoteStorageUpdatePublishedFileResult_t, m_nPublishedFileId), sizeof(((RemoteStorageUpdatePublishedFileResult_t*)0)->m_nPublishedFileId)},
    {"RemoteStorageUpdatePublishedFileResult_t", "m_bUserNeedsToAcceptWorkshopLegalAgreement", offsetof(RemoteStorageUpdatePublishedFileResult_t, m_bUserNeedsToAcceptWorkshopLegalAgreement), sizeof(((RemoteStorageUpdatePublishedFileResult_t*)0)->m_bUserNeedsToAcceptWorkshopLegalAgreement)},
    {"RemoteStorageDownloadUGCResult_t", "", 0, sizeof(RemoteStorageDownloadUGCResult_t)},
    {"RemoteStorageDownloadUGCResult_t", "m_eResult", offsetof(RemoteStorageDownloadUGCResult_t, m_eResult), sizeof(((RemoteStorageDownloadUGCResult_t*)0)->m_eResult)},
    {"RemoteStorageDownloadUGCResult_t", "m_hFile", offsetof(RemoteStorageDownloadUGCResult_t, m_hFile), sizeof(((RemoteStorageDownloadUGCResult_t*)0)->m_hFile)},
    {"RemoteStorageDownloadUGCResult_t", "m_nAppID", offsetof(RemoteStorageDownloadUGCResult_t, m_nAppID), sizeof(((RemoteStorageDownloadUGCResult_t*)0)->m_nAppID)},
    {"RemoteStorageDownloadUGCResult_t", "m_nSizeInBytes", offsetof(RemoteStorageDownloadUGCResult_t, m_nSizeInBytes), sizeof(((RemoteStorageDownloadUGCResult_t*)0)->m_nSizeInBytes)},
    {"RemoteStorageDownloadUGCResult_t", "m_pchFileName", offsetof(RemoteStorageDownloadUGCResult_t, m_pchFileName), sizeof(((RemoteStorageDownloadUGCResult_t*)0)->m_pchFileName)},
    {"RemoteStorageDownloadUGCResult_t", "m_ulSteamIDOwner", offsetof(RemoteStorageDownloadUGCResult_t, m_ulSteamIDOwner), sizeof(((RemoteStorageDownloadUGCResult_t*)0)->m_ulSteamIDOwner)},
    {"RemoteStorageGetPublishedFileDetailsResult_t", "", 0, sizeof(RemoteStorageGetPublishedFileDetailsResult_t)},
    {"RemoteStorageGetPublishedFileDetailsResult_t", "m_eResult", offsetof(RemoteStorageGetPublishedFileDetailsResult_t, m_eResult), sizeof(((RemoteStorageGetPublishedFileDetailsResult_t*)0)->m_eResult)},
    {"RemoteStorageGetPublishedFileDetailsResult_t", "m_nPublishedFileId", offsetof(RemoteStorageGetPublishedFileDetailsResult_t, m_nPublishedFileId), sizeof(((RemoteStorageGetPublishedFileDetailsResult_t*)0)->m_nPublishedFileId)},
    {"RemoteStorageGetPublishedFileDetailsResult_t", "m_nCreatorAppID", offsetof(RemoteStorageGetPublishedFileDetailsResult_t, m_nCreatorAppID), sizeof(((RemoteStorageGetPublishedFileDetailsResult_t*)0)->m_nCreatorAppID)},
    {"RemoteStorageGetPublishedFileDetailsResult_t", "m_nConsumerAppID", offsetof(RemoteStorageGetPublishedFileDetailsResult_t, m_nConsumerAppID), sizeof(((RemoteStorageGetPublishedFileDetailsResult_t*)0)->m_nConsumerAppID)},
    {"RemoteStorageGetPublishedFileDetailsResult_t", "m_rgchTitle", offsetof(RemoteStorageGetPublishedFileDetailsResult_t, m_rgchTitle), sizeof(((RemoteStorageGetPublishedFileDetailsResult_t*)0)->m_rgchTitle)},
    {"RemoteStorageGetPublishedFileDetailsResult_t", "m_rgchDescription", offsetof(RemoteStorageGetPublishedFileDetailsResult_t, m_rgchDescription), sizeof(((RemoteStorageGetPublishedFileDetailsResult_t*)0)->m_rgchDescription)},
    {"RemoteStorageGetPublishedFileDetailsResult_t", "m_hFile", offsetof(RemoteStorageGetPublishedFileDetailsResult_t, m_hFile), sizeof(((RemoteStorageGetPublishedFileDetailsResult_t*)0)->m_hFile)},
    {"RemoteStorageGetPublishedFileDetailsResult_t", "m_hPreviewFile", offsetof(RemoteStorageGetPublishedFileDetailsResult_t, m_hPreviewFile), sizeof(((RemoteStorageGetPublishedFileDetailsResult_t*)0)->m_hPreviewFile)},
    {"RemoteStorageGetPublishedFileDetailsResult_t", "m_ulSteamIDOwner", offsetof(RemoteStorageGetPublishedFileDetailsResult_t, m_ulSteamIDOwner), sizeof(((RemoteStorageGetPublishedFileDetailsResult_t*)0)->m_ulSteamIDOwner)},
    {"RemoteStorageGetPublishedFileDetailsResult_t", "m_rtimeCreated", offsetof(RemoteStorageGetPublishedFileDetailsResult_t, m_rtimeCreated), sizeof(((RemoteStorageGetPublishedFileDetailsResult_t*)0)->m_rtimeCreated)},
    {"RemoteStorageGetPublishedFileDetailsResult_t", "m_rtimeUpdated", offsetof(RemoteStorageGetPublishedFileDetailsResult_t, m_rtimeUpdated), sizeof(((RemoteStorageGetPublishedFileDetailsResult_t*)0)->m_rtimeUpdated)},
    {"RemoteStorageGetPublishedFileDetailsResult_t", "m_eVisibility", offsetof(RemoteStorageGetPublishedFileDetailsResult_t, m_eVisibility), sizeof(((RemoteStorageGetPublishedFileDetailsResult_t*)0)->m_eVisibility)},
    {"RemoteStorageGetPublishedFileDetailsResult_t", "m_bBanned", offsetof(RemoteStorageGetPublishedFileDetailsResult_t, m_bBanned), sizeof(((RemoteStorageGetPublishedFileDetailsResult_t*)0)->m_bBanned)},
    {"RemoteStorageGetPublishedFileDetailsResult_t", "m_rgchTags", offsetof(RemoteStorageGetPublishedFileDetailsResult_t, m_rgchTags), sizeof(((RemoteStorageGetPublishedFileDetailsResult_t*)0)->m_rgchTags)},
    {"RemoteStorageGetPublishedFileDetailsResult_t", "m_bTagsTruncated", offsetof(RemoteStorageGetPublishedFileDetailsResult_t, m_bTagsTruncated), sizeof(((RemoteStorageGetPublishedFileDetailsResult_t*)0)->m_bTagsTruncated)},
    {"RemoteStorageGetPublishedFileDetailsResult_t", "m_pchFileName", offsetof(RemoteStorageGetPublishedFileDetailsResult_t, m_pchFileName), sizeof(((RemoteStorageGetPublishedFileDetailsResult_t*)0)->m_pchFileName)},
    {"RemoteStorageGetPublishedFileDetailsResult_t", "m_nFileSize", offsetof(RemoteStorageGetPublishedFileDetailsResult_t, m_nFileSize), sizeof(((RemoteStorageGetPublishedFileDetailsResult_t*)0)->m_nFileSize)},
    {"RemoteStorageGetPublishedFileDetailsResult_t", "m_nPreviewFileSize", offsetof(RemoteStorageGetPublishedFileDetailsResult_t, m_nPreviewFileSize), sizeof(((RemoteStorageGetPublishedFileDetailsResult_t*)0)->m_nPreviewFileSize)},
    {"RemoteStorageGetPublishedFileDetailsResult_t", "m_rgchURL", offsetof(RemoteStorageGetPublishedFileDetailsResult_t, m_rgchURL), sizeof(((RemoteStorageGetPublishedFileDetailsResult_t*)0)->m_rgchURL)},
    {"RemoteStorageGetPublishedFileDetailsResult_t", "m_eFileType", offsetof(RemoteStorageGetPublishedFileDetailsResult_t, m_eFileType), sizeof(((RemoteStorageGetPublishedFileDetailsResult_t*)0)->m_eFileType)},
    {"RemoteStorageGetPublishedFileDetailsResult_t", "m_bAcceptedForUse", offsetof(RemoteStorageGetPublishedFileDetailsResult_t, m_bAcceptedForUse), sizeof(((RemoteStorageGetPublishedFileDetailsResult_t*)0)->m_bAcceptedForUse)},
    {"RemoteStorageEnumerateWorkshopFilesResult_t", "", 0, sizeof(RemoteStorageEnumerateWorkshopFilesResult_t)},
    {"RemoteStorageEnumerateWorkshopFilesResult_t", "m_eResult", offsetof(RemoteStorageEnumerateWorkshopFilesResult_t, m_eResult), sizeof(((RemoteStorageEnumerateWorkshopFilesResult_t*)0)->m_eResult)},
    {"RemoteStorageEnumerateWorkshopFilesResult_t", "m_nResultsReturned", offsetof(RemoteStorageEnumerateWorkshopFilesResult_t, m_nResultsReturned), sizeof(((RemoteStorageEnumerateWorkshopFilesResult_t*)0)->m_nResultsReturned)},
    {"RemoteStorageEnumerateWorkshopFilesResult_t", "m_nTotalResultCount", offsetof(RemoteStorageEnumerateWorkshopFilesResult_t, m_nTotalResultCount), sizeof(((RemoteStorageEnumerateWorkshopFilesResult_t*)0)->m_nTotalResultCount)},
    {"RemoteStorageEnumerateWorkshopFilesResult_t", "m_rgPublishedFileId", offsetof(RemoteStorageEnumerateWorkshopFilesResult_t, m_rgPublishedFileId), sizeof(((RemoteStorageEnumerateWorkshopFilesResult_t*)0)->m_rgPublishedFileId)},
    {"RemoteStorageEnumerateWorkshopFilesResult_t", "m_rgScore", offsetof(RemoteStorageEnumerateWorkshopFilesResult_t, m_rgScore), sizeof(((RemoteStorageEnumerateWorkshopFilesResult_t*)0)->m_rgScore)},
    {"RemoteStorageEnumerateWorkshopFilesResult_t", "m_nAppId", offsetof(RemoteStorageEnumerateWorkshopFilesResult_t, m_nAppId), sizeof(((RemoteStorageEnumerateWorkshopFilesResult_t*)0)->m_nAppId)},
    {"RemoteStorageEnumerateWorkshopFilesResult_t", "m_unStartIndex", offsetof(RemoteStorageEnumerateWorkshopFilesResult_t, m_unStartIndex), sizeof(((RemoteStorageEnumerateWorkshopFilesResult_t*)0)->m_unStartIndex)},
    {"RemoteStorageGetPublishedItemVoteDetailsResult_t", "", 0, sizeof(RemoteStorageGetPublishedItemVoteDetailsResult_t)},
    {"RemoteStorageGetPublishedItemVoteDetailsResult_t", "m_eResult", offsetof(RemoteStorageGetPublishedItemVoteDetailsResult_t, m_eResult), sizeof(((RemoteStorageGetPublishedItemVoteDetailsResult_t*)0)->m_eResult)},
    {"RemoteStorageGetPublishedItemVoteDetailsResult_t", "m_unPublishedFileId", offsetof(RemoteStorageGetPublishedItemVoteDetailsResult_t, m_unPublishedFileId), sizeof(((RemoteStorageGetPublishedItemVoteDetailsResult_t*)0)->m_unPublishedFileId)},
    {"RemoteStorageGetPublishedItemVoteDetailsResult_t", "m_nVotesFor", offsetof(RemoteStorageGetPublishedItemVoteDetailsResult_t, m_nVotesFor), sizeof(((RemoteStorageGetPublishedItemVoteDetailsResult_t*)0)->m_nVotesFor)},
    {"RemoteStorageGetPublishedItemVoteDetailsResult_t", "m_nVotesAgainst", offsetof(RemoteStorageGetPublishedItemVoteDetailsResult_t, m_nVotesAgainst), sizeof(((RemoteStorageGetPublishedItemVoteDetailsResult_t*)0)->m_nVotesAgainst)},
    {"RemoteStorageGetPublishedItemVoteDetailsResult_t", "m_nReports", offsetof(RemoteStorageGetPublishedItemVoteDetailsResult_t, m_nReports), sizeof(((RemoteStorageGetPublishedItemVoteDetailsResult_t*)0)->m_nReports)},
    {"RemoteStorageGetPublishedItemVoteDetailsResult_t", "m_fScore", offsetof(RemoteStorageGetPublishedItemVoteDetailsResult_t, m_fScore), sizeof(((RemoteStorageGetPublishedItemVoteDetailsResult_t*)0)->m_fScore)},
    {"RemoteStoragePublishedFileSubscribed_t", "", 0, sizeof(RemoteStoragePublishedFileSubscribed_t)},
    {"RemoteStoragePublishedFileSubscribed_t", "m_nPublishedFileId", offsetof(RemoteStoragePublishedFileSubscribed_t, m_nPublishedFileId), sizeof(((RemoteStoragePublishedFileSubscribed_t*)0)->m_nPublishedFileId)},
    {"RemoteStoragePublishedFileSubscribed_t", "m_nAppID", offsetof(RemoteStoragePublishedFileSubscribed_t, m_nAppID), sizeof(((RemoteStoragePublishedFileSubscribed_t*)0)->m_nAppID)},
    {"RemoteStoragePublishedFileUnsubscribed_t", "", 0, sizeof(RemoteStoragePublishedFileUnsubscribed_t)},
    {"RemoteStoragePublishedFileUnsubscribed_t", "m_nPublishedFileId", offsetof(RemoteStoragePublishedFileUnsubscribed_t, m_nPublishedFileId), sizeof(((RemoteStoragePublishedFileUnsubscribed_t*)0)->m_nPublishedFileId)},
    {"RemoteStoragePublishedFileUnsubscribed_t", "m_nAppID", offsetof(RemoteStoragePublishedFileUnsubscribed_t, m_nAppID), sizeof(((RemoteStoragePublishedFileUnsubscribed_t*)0)->m_nAppID)},
    {"RemoteStoragePublishedFileDeleted_t", "", 0, sizeof(RemoteStoragePublishedFileDeleted_t)},
    {"RemoteStoragePublishedFileDeleted_t", "m_nPublishedFileId", offsetof(RemoteStoragePublishedFileDeleted_t, m_nPublishedFileId), sizeof(((RemoteStoragePublishedFileDeleted_t*)0)->m_nPublishedFileId)},
    {"RemoteStoragePublishedFileDeleted_t", "m_nAppID", offsetof(RemoteStoragePublishedFileDeleted_t, m_nAppID), sizeof(((RemoteStoragePublishedFileDeleted_t*)0)->m_nAppID)},
    {"RemoteStorageUpdateUserPublishedItemVoteResult_t", "", 0, sizeof(RemoteStorageUpdateUserPublishedItemVoteResult_t)},
    {"RemoteStorageUpdateUserPublishedItemVoteResult_t", "m_eResult", offsetof(RemoteStorageUpdateUserPublishedItemVoteResult_t, m_eResult), sizeof(((RemoteStorageUpdateUserPublishedItemVoteResult_t*)0)->m_eResult)},
    {"RemoteStorageUpdateUserPublishedItemVoteResult_t", "m_nPublishedFileId", offsetof(RemoteStorageUpdateUserPublishedItemVoteResult_t, m_nPublishedFileId), sizeof(((RemoteStorageUpdateUserPublishedItemVoteResult_t*)0)->m_nPublishedFileId)},
    {"RemoteStorageUserVoteDetails_t", "", 0, sizeof(RemoteStorageUserVoteDetails_t)},
    {"RemoteStorageUserVoteDetails_t", "m_eResult", offsetof(RemoteStorageUserVoteDetails_t, m_eResult), sizeof(((RemoteStorageUserVoteDetails_t*)0)->m_eResult)},
    {"RemoteStorageUserVoteDetails_t", "m_nPublishedFileId", offsetof(RemoteStorageUserVoteDetails_t, m_nPublishedFileId), sizeof(((RemoteStorageUserVoteDetails_t*)0)->m_nPublishedFileId)},
    {"RemoteStorageUserVoteDetails_t", "m_eVote", offsetof(RemoteStorageUserVoteDetails_t, m_eVote), sizeof(((RemoteStorageUserVoteDetails_t*)0)->m_eVote)},
    {"RemoteStorageEnumerateUserSharedWorkshopFilesResult_t", "", 0, sizeof(RemoteStorageEnumerateUserSharedWorkshopFilesResult_t)},
    {"RemoteStorageEnumerateUserSharedWorkshopFilesResult_t", "m_eResult", offsetof(RemoteStorageEnumerateUserSharedWorkshopFilesResult_t, m_eResult), sizeof(((RemoteStorageEnumerateUserSharedWorkshopFilesResult_t*)0)->m_eResult)},
    {"RemoteStorageEnumerateUserSharedWorkshopFilesResult_t", "m_nResultsReturned", offsetof(RemoteStorageEnumerateUserSharedWorkshopFilesResult_t, m_nResultsReturned), sizeof(((RemoteStorageEnumerateUserSharedWorkshopFilesResult_t*)0)->m_nResultsReturned)},
    {"RemoteStorageEnumerateUserSharedWorkshopFilesResult_t", "m_nTotalResultCount", offsetof(RemoteStorageEnumerateUserSharedWorkshopFilesResult_t, m_nTotalResultCount), sizeof(((RemoteStorageEnumerateUserSharedWorkshopFilesResult_t*)0)->m_nTotalResultCount)},
    {"RemoteStorageEnumerateUserSharedWorkshopFilesResult_t", "m_rgPublishedFileId", offsetof(RemoteStorageEnumerateUserSharedWorkshopFilesResult_t, m_rgPublishedFileId), sizeof(((RemoteStorageEnumerateUserSharedWorkshopFilesResult_t*)0)->m_rgPublishedFileId)},
    {"RemoteStorageSetUserPublishedFileActionResult_t", "", 0, sizeof(RemoteStorageSetUserPublishedFileActionResult_t)},
    {"RemoteStorageSetUserPublishedFileActionResult_t", "m_eResult", offsetof(RemoteStorageSetUserPublishedFileActionResult_t, m_eResult), sizeof(((RemoteStorageSetUserPublishedFileActionResult_t*)0)->m_eResult)},
    {"RemoteStorageSetUserPublishedFileActionResult_t", "m_nPublishedFileId", offsetof(RemoteStorageSetUserPublishedFileActionResult_t, m_nPublishedFileId), sizeof(((RemoteStorageSetUserPublishedFileActionResult_t*)0)->m_nPublishedFileId)},
    {"RemoteStorageSetUserPublishedFileActionResult_t", "m_eAction", offsetof(RemoteStorageSetUserPublishedFileActionResult_t, m_eAction), sizeof(((RemoteStorageSetUserPublishedFileActionResult_t*)0)->m_eAction)},
    {"RemoteStorageEnumeratePublishedFilesByUserActionResult_t", "", 0, sizeof(RemoteStorageEnumeratePublishedFilesByUserActionResult_t)},
    {"RemoteStorageEnumeratePublishedFilesByUserActionResult_t", "m_eResult", offsetof(RemoteStorageEnumeratePublishedFilesByUserActionResult_t, m_eResult), sizeof(((RemoteStorageEnumeratePublishedFilesByUserActionResult_t*)0)->m_eResult)},
    {"RemoteStorageEnumeratePublishedFilesByUserActionResult_t", "m_eAction", offsetof(RemoteStorageEnumeratePublishedFilesByUserActionResult_t, m_eAction), sizeof(((RemoteStorageEnumeratePublishedFilesByUserActionResult_t*)0)->m_eAction)},
    {"RemoteStorageEnumeratePublishedFilesByUserActionResult_t", "m_nResultsReturned", offsetof(RemoteStorageEnumeratePublishedFilesByUserActionResult_t, m_nResultsReturned), sizeof(((RemoteStorageEnumeratePublishedFilesByUserActionResult_t*)0)->m_nResultsReturned)},
    {"RemoteStorageEnumeratePublishedFilesByUserActionResult_t", "m_nTotalResultCount", offsetof(RemoteStorageEnumeratePublishedFilesByUserActionResult_t, m_nTotalResultCount), sizeof(((RemoteStorageEnumeratePublishedFilesByUserActionResult_t*)0)->m_nTotalResultCount)},
    {"RemoteStorageEnumeratePublishedFilesByUserActionResult_t", "m_rgPublishedFileId", offsetof(RemoteStorageEnumeratePublishedFilesByUserActionResult_t, m_rgPublishedFileId), sizeof(((RemoteStorageEnumeratePublishedFilesByUserActionResult_t*)0)->m_rgPublishedFileId)},
    {"RemoteStorageEnumeratePublishedFilesByUserActionResult_t", "m_rgRTimeUpdated", offsetof(RemoteStorageEnumeratePublishedFilesByUserActionResult_t, m_rgRTimeUpdated), sizeof(((RemoteStorageEnumeratePublishedFilesByUserActionResult_t*)0)->m_rgRTimeUpdated)},
    {"RemoteStoragePublishFileProgress_t", "", 0, sizeof(RemoteStoragePublishFileProgress_t)},
    {"RemoteStoragePublishFileProgress_t", "m_dPercentFile", offsetof(RemoteStoragePublishFileProgress_t, m_dPercentFile), sizeof(((RemoteStoragePublishFileProgress_t*)0)->m_dPercentFile)},
    {"RemoteStoragePublishFileProgress_t", "m_bPreview", offsetof(RemoteStoragePublishFileProgress_t, m_bPreview), sizeof(((RemoteStoragePublishFileProgress_t*)0)->m_bPreview)},
    {"RemoteStoragePublishedFileUpdated_t", "", 0, sizeof(RemoteStoragePublishedFileUpdated_t)},
    {"RemoteStoragePublishedFileUpdated_t", "m_nPublishedFileId", offsetof(RemoteStoragePublishedFileUpdated_t, m_nPublishedFileId), sizeof(((RemoteStoragePublishedFileUpdated_t*)0)->m_nPublishedFileId)},
    {"RemoteStoragePublishedFileUpdated_t", "m_nAppID", offsetof(RemoteStoragePublishedFileUpdated_t, m_nAppID), sizeof(((RemoteStoragePublishedFileUpdated_t*)0)->m_nAppID)},
    {"RemoteStoragePublishedFileUpdated_t", "m_ulUnused", offsetof(RemoteStoragePublishedFileUpdated_t, m_ulUnused), sizeof(((RemoteStoragePublishedFileUpdated_t*)0)->m_ulUnused)},
    {"RemoteStorageFileWriteAsyncComplete_t", "", 0, sizeof(RemoteStorageFileWriteAsyncComplete_t)},
    {"RemoteStorageFileWriteAsyncComplete_t", "m_eResult", offsetof(RemoteStorageFileWriteAsyncComplete_t, m_eResult), sizeof(((RemoteStorageFileWriteAsyncComplete_t*)0)->m_eResult)},
    {"RemoteStorageFileReadAsyncComplete_t", "", 0, sizeof(RemoteStorageFileReadAsyncComplete_t)},
    {"RemoteStorageFileReadAsyncComplete_t", "m_hFileReadAsync", offsetof(RemoteStorageFileReadAsyncComplete_t, m_hFileReadAsync), sizeof(((RemoteStorageFileReadAsyncComplete_t*)0)->m_hFileReadAsync)},
    {"RemoteStorageFileReadAsyncComplete_t", "m_eResult", offsetof(RemoteStorageFileReadAsyncComplete_t, m_eResult), sizeof(((RemoteStorageFileReadAsyncComplete_t*)0)->m_eResult)},
    {"RemoteStorageFileReadAsyncComplete_t", "m_nOffset", offsetof(RemoteStorageFileReadAsyncComplete_t, m_nOffset), sizeof(((RemoteStorageFileReadAsyncComplete_t*)0)->m_nOffset)},
    {"RemoteStorageFileReadAsyncComplete_t", "m_cubRead", offsetof(RemoteStorageFileReadAsyncComplete_t, m_cubRead), sizeof(((RemoteStorageFileReadAsyncComplete_t*)0)->m_cubRead)},
    {"RemoteStorageLocalFileChange_t", "", 0, sizeof(RemoteStorageLocalFileChange_t)},
    {"UserStatsReceived_t", "", 0, sizeof(UserStatsReceived_t)},
    {"UserStatsReceived_t", "m_nGameID", offsetof(UserStatsReceived_t, m_nGameID), sizeof(((UserStatsReceived_t*)0)->m_nGameID)},
    {"UserStatsReceived_t", "m_eResult", offsetof(UserStatsReceived_t, m_eResult), sizeof(((UserStatsReceived_t*)0)->m_eResult)},
    {"UserStatsReceived_t", "m_steamIDUser", offsetof(UserStatsReceived_t, m_steamIDUser), sizeof(((UserStatsReceived_t*)0)->m_steamIDUser)},
    {"UserStatsStored_t", "", 0, sizeof(UserStatsStored_t)},
    {"UserStatsStored_t", "m_nGameID", offsetof(UserStatsStored_t, m_nGameID), sizeof(((UserStatsStored_t*)0)->m_nGameID)},
    {"UserStatsStored_t", "m_eResult", offsetof(UserStatsStored_t, m_eResult), sizeof(((UserStatsStored_t*)0)->m_eResult)},
    {"UserAchievementStored_t", "", 0, sizeof(UserAchievementStored_t)},
    {"UserAchievementStored_t", "m_nGameID", offsetof(UserAchievementStored_t, m_nGameID), sizeof(((UserAchievementStored_t*)0)->m_nGameID)},
    {"UserAchievementStored_t", "m_bGroupAchievement", offsetof(UserAchievementStored_t, m_bGroupAchievement), sizeof(((UserAchievementStored_t*)0)->m_bGroupAchievement)},
    {"UserAchievementStored_t", "m_rgchAchievementName", offsetof(UserAchievementStored_t, m_rgchAchievementName), sizeof(((UserAchievementStored_t*)0)->m_rgchAchievementName)},
    {"UserAchievementStored_t", "m_nCurProgress", offsetof(UserAchievementStored_t, m_nCurProgress), sizeof(((UserAchievementStored_t*)0)->m_nCurProgress)},
    {"UserAchievementStored_t", "m_nMaxProgress", offsetof(UserAchievementStored_t, m_nMaxProgress), sizeof(((UserAchievementStored_t*)0)->m_nMaxProgress)},
    {"LeaderboardFindResult_t", "", 0, sizeof(LeaderboardFindResult_t)},
    {"LeaderboardFindResult_t", "m_hSteamLeaderboard", offsetof(LeaderboardFindResult_t, m_hSteamLeaderboard), sizeof(((LeaderboardFindResult_t*)0)->m_hSteamLeaderboard)},
    {"LeaderboardFindResult_t", "m_bLeaderboardFound", offsetof(LeaderboardFindResult_t, m_bLeaderboardFound), sizeof(((LeaderboardFindResult_t*)0)->m_bLeaderboardFound)},
    {"LeaderboardScoresDownloaded_t", "", 0, sizeof(LeaderboardScoresDownloaded_t)},
    {"LeaderboardScoresDownloaded_t", "m_hSteamLeaderboard", offsetof(LeaderboardScoresDownloaded_t, m_hSteamLeaderboard), sizeof(((LeaderboardScoresDownloaded_t*)0)->m_hSteamLeaderboard)},
    {"LeaderboardScoresDownloaded_t", "m_hSteamLeaderboardEntries", offsetof(LeaderboardScoresDownloaded_t, m_hSteamLeaderboardEntries), sizeof(((LeaderboardScoresDownloaded_t*)0)->m_hSteamLeaderboardEntries)},
    {"LeaderboardScoresDownloaded_t", "m_cEntryCount", offsetof(LeaderboardScoresDownloaded_t, m_cEntryCount), sizeof(((LeaderboardScoresDownloaded_t*)0)->m_cEntryCount)},
    {"LeaderboardScoreUploaded_t", "", 0, sizeof(LeaderboardScoreUploaded_t)},
    {"LeaderboardScoreUploaded_t", "m_bSuccess", offsetof(LeaderboardScoreUploaded_t, m_bSuccess), sizeof(((LeaderboardScoreUploaded_t*)0)->m_bSuccess)},
    {"LeaderboardScoreUploaded_t", "m_hSteamLeaderboard", offsetof(LeaderboardScoreUploaded_t, m_hSteamLeaderboard), sizeof(((LeaderboardScoreUploaded_t*)0)->m_hSteamLeaderboard)},
    {"LeaderboardScoreUploaded_t", "m_nScore", offsetof(LeaderboardScoreUploaded_t, m_nScore), sizeof(((LeaderboardScoreUploaded_t*)0)->m_nScore)},
    {"LeaderboardScoreUploaded_t", "m_bScoreChanged", offsetof(LeaderboardScoreUploaded_t, m_bScoreChanged), sizeof(((LeaderboardScoreUploaded_t*)0)->m_bScoreChanged)},
    {"LeaderboardScoreUploaded_t", "m_nGlobalRankNew", offsetof(LeaderboardScoreUploaded_t, m_nGlobalRankNew), sizeof(((LeaderboardScoreUploaded_t*)0)->m_nGlobalRankNew)},
    {"LeaderboardScoreUploaded_t", "m_nGlobalRankPrevious", offsetof(LeaderboardScoreUploaded_t, m_nGlobalRankPrevious), sizeof(((LeaderboardScoreUploaded_t*)0)->m_nGlobalRankPrevious)},
    {"NumberOfCurrentPlayers_t", "", 0, sizeof(NumberOfCurrentPlayers_t)},
    {"NumberOfCurrentPlayers_t", "m_bSuccess", offsetof(NumberOfCurrentPlayers_t, m_bSuccess), sizeof(((NumberOfCurrentPlayers_t*)0)->m_bSuccess)},
    {"NumberOfCurrentPlayers_t", "m_cPlayers", offsetof(NumberOfCurrentPlayers_t, m_cPlayers), sizeof(((NumberOfCurrentPlayers_t*)0)->m_cPlayers)},
    {"UserStatsUnloaded_t", "", 0, sizeof(UserStatsUnloaded_t)},
    {"UserStatsUnloaded_t", "m_steamIDUser", offsetof(UserStatsUnloaded_t, m_steamIDUser), sizeof(((UserStatsUnloaded_t*)0)->m_steamIDUser)},
    {"UserAchievementIconFetched_t", "", 0, sizeof(UserAchievementIconFetched_t)},
    {"UserAchievementIconFetched_t", "m_nGameID", offsetof(UserAchievementIconFetched_t, m_nGameID), sizeof(((UserAchievementIconFetched_t*)0)->m_nGameID)},
    {"UserAchievementIconFetched_t", "m_rgchAchievementName", offsetof(UserAchievementIconFetched_t, m_rgchAchievementName), sizeof(((UserAchievementIconFetched_t*)0)->m_rgchAchievementName)},
    {"UserAchievementIconFetched_t", "m_bAchieved", offsetof(UserAchievementIconFetched_t, m_bAchieved), sizeof(((UserAchievementIconFetched_t*)0)->m_bAchieved)},
    {"UserAchievementIconFetched_t", "m_nIconHandle", offsetof(UserAchievementIconFetched_t, m_nIconHandle), sizeof(((UserAchievementIconFetched_t*)0)->m_nIconHandle)},
    {"GlobalAchievementPercentagesReady_t", "", 0, sizeof(GlobalAchievementPercentagesReady_t)},
    {"GlobalAchievementPercentagesReady_t", "m_nGameID", offsetof(GlobalAchievementPercentagesReady_t, m_nGameID), sizeof(((GlobalAchievementPercentagesReady_t*)0)->m_nGameID)},
    {"GlobalAchievementPercentagesReady_t", "m_eResult", offsetof(GlobalAchievementPercentagesReady_t, m_eResult), sizeof(((GlobalAchievementPercentagesReady_t*)0)->m_eResult)},
    {"LeaderboardUGCSet_t", "", 0, sizeof(LeaderboardUGCSet_t)},
    {"LeaderboardUGCSet_t", "m_eResult", offsetof(LeaderboardUGCSet_t, m_eResult), sizeof(((LeaderboardUGCSet_t*)0)->m_eResult)},
    {"LeaderboardUGCSet_t", "m_hSteamLeaderboard", offsetof(LeaderboardUGCSet_t, m_hSteamLeaderboard), sizeof(((LeaderboardUGCSet_t*)0)->m_hSteamLeaderboard)},
    {"GlobalStatsReceived_t", "", 0, sizeof(GlobalStatsReceived_t)},
    {"GlobalStatsReceived_t", "m_nGameID", offsetof(GlobalStatsReceived_t, m_nGameID), sizeof(((GlobalStatsReceived_t*)0)->m_nGameID)},
    {"GlobalStatsReceived_t", "m_eResult", offsetof(GlobalStatsReceived_t, m_eResult), sizeof(((GlobalStatsReceived_t*)0)->m_eResult)},
    {"DlcInstalled_t", "", 0, sizeof(DlcInstalled_t)},
    {"DlcInstalled_t", "m_nAppID", offsetof(DlcInstalled_t, m_nAppID), sizeof(((DlcInstalled_t*)0)->m_nAppID)},
    {"NewUrlLaunchParameters_t", "", 0, sizeof(NewUrlLaunchParameters_t)},
    {"AppProofOfPurchaseKeyResponse_t", "", 0, sizeof(AppProofOfPurchaseKeyResponse_t)},
    {"AppProofOfPurchaseKeyResponse_t", "m_eResult", offsetof(AppProofOfPurchaseKeyResponse_t, m_eResult), sizeof(((AppProofOfPurchaseKeyResponse_t*)0)->m_eResult)},
    {"AppProofOfPurchaseKeyResponse_t", "m_nAppID", offsetof(AppProofOfPurchaseKeyResponse_t, m_nAppID), sizeof(((AppProofOfPurchaseKeyResponse_t*)0)->m_nAppID)},
    {"AppProofOfPurchaseKeyResponse_t", "m_cchKeyLength", offsetof(AppProofOfPurchaseKeyResponse_t, m_cchKeyLength), sizeof(((AppProofOfPurchaseKeyResponse_t*)0)->m_cchKeyLength)},
    {"AppProofOfPurchaseKeyResponse_t", "m_rgchKey", offsetof(AppProofOfPurchaseKeyResponse_t, m_rgchKey), sizeof(((AppProofOfPurchaseKeyResponse_t*)0)->m_rgchKey)},
    {"FileDetailsResult_t", "", 0, sizeof(FileDetailsResult_t)},
    {"FileDetailsResult_t", "m_eResult", offsetof(FileDetailsResult_t, m_eResult), sizeof(((FileDetailsResult_t*)0)->m_eResult)},
    {"FileDetailsResult_t", "m_ulFileSize", offsetof(FileDetailsResult_t, m_ulFileSize), sizeof(((FileDetailsResult_t*)0)->m_ulFileSize)},
    {"FileDetailsResult_t", "m_FileSHA", offsetof(FileDetailsResult_t, m_FileSHA), sizeof(((FileDetailsResult_t*)0)->m_FileSHA)},
    {"FileDetailsResult_t", "m_unFlags", offsetof(FileDetailsResult_t, m_unFlags), sizeof(((FileDetailsResult_t*)0)->m_unFlags)},
    {"TimedTrialStatus_t", "", 0, sizeof(TimedTrialStatus_t)},
    {"TimedTrialStatus_t", "m_unAppID", offsetof(TimedTrialStatus_t, m_unAppID), sizeof(((TimedTrialStatus_t*)0)->m_unAppID)},
    {"TimedTrialStatus_t", "m_bIsOffline", offsetof(TimedTrialStatus_t, m_bIsOffline), sizeof(((TimedTrialStatus_t*)0)->m_bIsOffline)},
    {"TimedTrialStatus_t", "m_unSecondsAllowed", offsetof(TimedTrialStatus_t, m_unSecondsAllowed), sizeof(((TimedTrialStatus_t*)0)->m_unSecondsAllowed)},
    {"TimedTrialStatus_t", "m_unSecondsPlayed", offsetof(TimedTrialStatus_t, m_unSecondsPlayed), sizeof(((TimedTrialStatus_t*)0)->m_unSecondsPlayed)},
    {"P2PSessionRequest_t", "", 0, sizeof(P2PSessionRequest_t)},
    {"P2PSessionRequest_t", "m_steamIDRemote", offsetof(P2PSessionRequest_t, m_steamIDRemote), sizeof(((P2PSessionRequest_t*)0)->m_steamIDRemote)},
    {"P2PSessionConnectFail_t", "", 0, sizeof(P2PSessionConnectFail_t)},
    {"P2PSessionConnectFail_t", "m_steamIDRemote", offsetof(P2PSessionConnectFail_t, m_steamIDRemote), sizeof(((P2PSessionConnectFail_t*)0)->m_steamIDRemote)},
    {"P2PSessionConnectFail_t", "m_eP2PSessionError", offsetof(P2PSessionConnectFail_t, m_eP2PSessionError), sizeof(((P2PSessionConnectFail_t*)0)->m_eP2PSessionError)},
    {"SocketStatusCallback_t", "", 0, sizeof(SocketStatusCallback_t)},
    {"SocketStatusCallback_t", "m_hSocket", offsetof(SocketStatusCallback_t, m_hSocket), sizeof(((SocketStatusCallback_t*)0)->m_hSocket)},
    {"SocketStatusCallback_t", "m_hListenSocket", offsetof(SocketStatusCallback_t, m_hListenSocket), sizeof(((SocketStatusCallback_t*)0)->m_hListenSocket)},
    {"SocketStatusCallback_t", "m_steamIDRemote", offsetof(SocketStatusCallback_t, m_steamIDRemote), sizeof(((SocketStatusCallback_t*)0)->m_steamIDRemote)},
    {"SocketStatusCallback_t", "m_eSNetSocketState", offsetof(SocketStatusCallback_t, m_eSNetSocketState), sizeof(((SocketStatusCallback_t*)0)->m_eSNetSocketState)},
    {"ScreenshotReady_t", "", 0, sizeof(ScreenshotReady_t)},
    {"ScreenshotReady_t", "m_hLocal", offsetof(ScreenshotReady_t, m_hLocal), sizeof(((ScreenshotReady_t*)0)->m_hLocal)},
    {"ScreenshotReady_t", "m_eResult", offsetof(ScreenshotReady_t, m_eResult), sizeof(((ScreenshotReady_t*)0)->m_eResult)},
    {"ScreenshotRequested_t", "", 0, sizeof(ScreenshotRequested_t)},
    {"PlaybackStatusHasChanged_t", "", 0, sizeof(PlaybackStatusHasChanged_t)},
    {"VolumeHasChanged_t", "", 0, sizeof(VolumeHasChanged_t)},
    {"VolumeHasChanged_t", "m_flNewVolume", offsetof(VolumeHasChanged_t, m_flNewVolume), sizeof(((VolumeHasChanged_t*)0)->m_flNewVolume)},
    {"HTTPRequestCompleted_t", "", 0, sizeof(HTTPRequestCompleted_t)},
    {"HTTPRequestCompleted_t", "m_hRequest", offsetof(HTTPRequestCompleted_t, m_hRequest), sizeof(((HTTPRequestCompleted_t*)0)->m_hRequest)},
    {"HTTPRequestCompleted_t", "m_ulContextValue", offsetof(HTTPRequestCompleted_t, m_ulContextValue), sizeof(((HTTPRequestCompleted_t*)0)->m_ulContextValue)},
    {"HTTPRequestCompleted_t", "m_bRequestSuccessful", offsetof(HTTPRequestCompleted_t, m_bRequestSuccessful), sizeof(((HTTPRequestCompleted_t*)0)->m_bRequestSuccessful)},
    {"HTTPRequestCompleted_t", "m_eStatusCode", offsetof(HTTPRequestCompleted_t, m_eStatusCode), sizeof(((HTTPRequestCompleted_t*)0)->m_eStatusCode)},
    {"HTTPRequestCompleted_t", "m_unBodySize", offsetof(HTTPRequestCompleted_t, m_unBodySize), sizeof(((HTTPRequestCompleted_t*)0)->m_unBodySize)},
    {"HTTPRequestHeadersReceived_t", "", 0, sizeof(HTTPRequestHeadersReceived_t)},
    {"HTTPRequestHeadersReceived_t", "m_hRequest", offsetof(HTTPRequestHeadersReceived_t, m_hRequest), sizeof(((HTTPRequestHeadersReceived_t*)0)->m_hRequest)},
    {"HTTPRequestHeadersReceived_t", "m_ulContextValue", offsetof(HTTPRequestHeadersReceived_t, m_ulContextValue), sizeof(((HTTPRequestHeadersReceived_t*)0)->m_ulContextValue)},
    {"HTTPRequestDataReceived_t", "", 0, sizeof(HTTPRequestDataReceived_t)},
    {"HTTPRequestDataReceived_t", "m_hRequest", offsetof(HTTPRequestDataReceived_t, m_hRequest), sizeof(((HTTPRequestDataReceived_t*)0)->m_hRequest)},
    {"HTTPRequestDataReceived_t", "m_ulContextValue", offsetof(HTTPRequestDataReceived_t, m_ulContextValue), sizeof(((HTTPRequestDataReceived_t*)0)->m_ulContextValue)},
    {"HTTPRequestDataReceived_t", "m_cOffset", offsetof(HTTPRequestDataReceived_t, m_cOffset), sizeof(((HTTPRequestDataReceived_t*)0)->m_cOffset)},
    {"HTTPRequestDataReceived_t", "m_cBytesReceived", offsetof(HTTPRequestDataReceived_t, m_cBytesReceived), sizeof(((HTTPRequestDataReceived_t*)0)->m_cBytesReceived)},
    {"SteamInputDeviceConnected_t", "", 0, sizeof(SteamInputDeviceConnected_t)},
    {"SteamInputDeviceConnected_t", "m_ulConnectedDeviceHandle", offsetof(SteamInputDeviceConnected_t, m_ulConnectedDeviceHandle), sizeof(((SteamInputDeviceConnected_t*)0)->m_ulConnectedDeviceHandle)},
    {"SteamInputDeviceDisconnected_t", "", 0, sizeof(SteamInputDeviceDisconnected_t)},
    {"SteamInputDeviceDisconnected_t", "m_ulDisconnectedDeviceHandle", offsetof(SteamInputDeviceDisconnected_t, m_ulDisconnectedDeviceHandle), sizeof(((SteamInputDeviceDisconnected_t*)0)->m_ulDisconnectedDeviceHandle)},
    {"SteamInputConfigurationLoaded_t", "", 0, sizeof(SteamInputConfigurationLoaded_t)},
    {"SteamInputConfigurationLoaded_t", "m_unAppID", offsetof(SteamInputConfigurationLoaded_t, m_unAppID), sizeof(((SteamInputConfigurationLoaded_t*)0)->m_unAppID)},
    {"SteamInputConfigurationLoaded_t", "m_ulDeviceHandle", offsetof(SteamInputConfigurationLoaded_t, m_ulDeviceHandle), sizeof(((SteamInputConfigurationLoaded_t*)0)->m_ulDeviceHandle)},
    {"SteamInputConfigurationLoaded_t", "m_ulMappingCreator", offsetof(SteamInputConfigurationLoaded_t, m_ulMappingCreator), sizeof(((SteamInputConfigurationLoaded_t*)0)->m_ulMappingCreator)},
    {"SteamInputConfigurationLoaded_t", "m_unMajorRevision", offsetof(SteamInputConfigurationLoaded_t, m_unMajorRevision), sizeof(((SteamInputConfigurationLoaded_t*)0)->m_unMajorRevision)},
    {"SteamInputConfigurationLoaded_t", "m_unMinorRevision", offsetof(SteamInputConfigurationLoaded_t, m_unMinorRevision), sizeof(((SteamInputConfigurationLoaded_t*)0)->m_unMinorRevision)},
    {"SteamInputConfigurationLoaded_t", "m_bUsesSteamInputAPI", offsetof(SteamInputConfigurationLoaded_t, m_bUsesSteamInputAPI), sizeof(((SteamInputConfigurationLoaded_t*)0)->m_bUsesSteamInputAPI)},
    {"SteamInputConfigurationLoaded_t", "m_bUsesGamepadAPI", offsetof(SteamInputConfigurationLoaded_t, m_bUsesGamepadAPI), sizeof(((SteamInputConfigurationLoaded_t*)0)->m_bUsesGamepadAPI)},
    {"SteamInputGamepadSlotChange_t", "", 0, sizeof(SteamInputGamepadSlotChange_t)},
    {"SteamInputGamepadSlotChange_t", "m_unAppID", offsetof(SteamInputGamepadSlotChange_t, m_unAppID), sizeof(((SteamInputGamepadSlotChange_t*)0)->m_unAppID)},
    {"SteamInputGamepadSlotChange_t", "m_ulDeviceHandle", offsetof(SteamInputGamepadSlotChange_t, m_ulDeviceHandle), sizeof(((SteamInputGamepadSlotChange_t*)0)->m_ulDeviceHandle)},
    {"SteamInputGamepadSlotChange_t", "m_eDeviceType", offsetof(SteamInputGamepadSlotChange_t, m_eDeviceType), sizeof(((SteamInputGamepadSlotChange_t*)0)->m_eDeviceType)},
    {"SteamInputGamepadSlotChange_t", "m_nOldGamepadSlot", offsetof(SteamInputGamepadSlotChange_t, m_nOldGamepadSlot), sizeof(((SteamInputGamepadSlotChange_t*)0)->m_nOldGamepadSlot)},
    {"SteamInputGamepadSlotChange_t", "m_nNewGamepadSlot", offsetof(SteamInputGamepadSlotChange_t, m_nNewGamepadSlot), sizeof(((SteamInputGamepadSlotChange_t*)0)->m_nNewGamepadSlot)},
    {"SteamUGCQueryCompleted_t", "", 0, sizeof(SteamUGCQueryCompleted_t)},
    {"SteamUGCQueryCompleted_t", "m_handle", offsetof(SteamUGCQueryCompleted_t, m_handle), sizeof(((SteamUGCQueryCompleted_t*)0)->m_handle)},
    {"SteamUGCQueryCompleted_t", "m_eResult", offsetof(SteamUGCQueryCompleted_t, m_eResult), sizeof(((SteamUGCQueryCompleted_t*)0)->m_eResult)},
    {"SteamUGCQueryCompleted_t", "m_unNumResultsReturned", offsetof(SteamUGCQueryCompleted_t, m_unNumResultsReturned), sizeof(((SteamUGCQueryCompleted_t*)0)->m_unNumResultsReturned)},
    {"SteamUGCQueryCompleted_t", "m_unTotalMatchingResults", offsetof(SteamUGCQueryCompleted_t, m_unTotalMatchingResults), sizeof(((SteamUGCQueryCompleted_t*)0)->m_unTotalMatchingResults)},
    {"SteamUGCQueryCompleted_t", "m_bCachedData", offsetof(SteamUGCQueryCompleted_t, m_bCachedData), sizeof(((SteamUGCQueryCompleted_t*)0)->m_bCachedData)},
    {"SteamUGCQueryCompleted_t", "m_rgchNextCursor", offsetof(SteamUGCQueryCompleted_t, m_rgchNextCursor), sizeof(((SteamUGCQueryCompleted_t*)0)->m_rgchNextCursor)},
    {"SteamUGCRequestUGCDetailsResult_t", "", 0, sizeof(SteamUGCRequestUGCDetailsResult_t)},
    {"SteamUGCRequestUGCDetailsResult_t", "m_details", offsetof(SteamUGCRequestUGCDetailsResult_t, m_details), sizeof(((SteamUGCRequestUGCDetailsResult_t*)0)->m_details)},
    {"SteamUGCRequestUGCDetailsResult_t", "m_bCachedData", offsetof(SteamUGCRequestUGCDetailsResult_t, m_bCachedData), sizeof(((SteamUGCRequestUGCDetailsResult_t*)0)->m_bCachedData)},
    {"CreateItemResult_t", "", 0, sizeof(CreateItemResult_t)},
    {"CreateItemResult_t", "m_eResult", offsetof(CreateItemResult_t, m_eResult), sizeof(((CreateItemResult_t*)0)->m_eResult)},
    {"CreateItemResult_t", "m_nPublishedFileId", offsetof(CreateItemResult_t, m_nPublishedFileId), sizeof(((CreateItemResult_t*)0)->m_nPublishedFileId)},
    {"CreateItemResult_t", "m_bUserNeedsToAcceptWorkshopLegalAgreement", offsetof(CreateItemResult_t, m_bUserNeedsToAcceptWorkshopLegalAgreement), sizeof(((CreateItemResult_t*)0)->m_bUserNeedsToAcceptWorkshopLegalAgreement)},
    {"SubmitItemUpdateResult_t", "", 0, sizeof(SubmitItemUpdateResult_t)},
    {"SubmitItemUpdateResult_t", "m_eResult", offsetof(SubmitItemUpdateResult_t, m_eResult), sizeof(((SubmitItemUpdateResult_t*)0)->m_eResult)},
    {"SubmitItemUpdateResult_t", "m_bUserNeedsToAcceptWorkshopLegalAgreement", offsetof(SubmitItemUpdateResult_t, m_bUserNeedsToAcceptWorkshopLegalAgreement), sizeof(((SubmitItemUpdateResult_t*)0)->m_bUserNeedsToAcceptWorkshopLegalAgreement)},
    {"SubmitItemUpdateResult_t", "m_nPublishedFileId", offsetof(SubmitItemUpdateResult_t, m_nPublishedFileId), sizeof(((SubmitItemUpdateResult_t*)0)->m_nPublishedFileId)},
    {"ItemInstalled_t", "", 0, sizeof(ItemInstalled_t)},
    {"ItemInstalled_t", "m_unAppID", offsetof(ItemInstalled_t, m_unAppID), sizeof(((ItemInstalled_t*)0)->m_unAppID)},
    {"ItemInstalled_t", "m_nPublishedFileId", offsetof(ItemInstalled_t, m_nPublishedFileId), sizeof(((ItemInstalled_t*)0)->m_nPublishedFileId)},
    {"ItemInstalled_t", "m_hLegacyContent", offsetof(ItemInstalled_t, m_hLegacyContent), sizeof(((ItemInstalled_t*)0)->m_hLegacyContent)},
    {"ItemInstalled_t", "m_unManifestID", offsetof(ItemInstalled_t, m_unManifestID), sizeof(((ItemInstalled_t*)0)->m_unManifestID)},
    {"DownloadItemResult_t", "", 0, sizeof(DownloadItemResult_t)},
    {"DownloadItemResult_t", "m_unAppID", offsetof(DownloadItemResult_t, m_unAppID), sizeof(((DownloadItemResult_t*)0)->m_unAppID)},
    {"DownloadItemResult_t", "m_nPublishedFileId", offsetof(DownloadItemResult_t, m_nPublishedFileId), sizeof(((DownloadItemResult_t*)0)->m_nPublishedFileId)},
    {"DownloadItemResult_t", "m_eResult", offsetof(DownloadItemResult_t, m_eResult), sizeof(((DownloadItemResult_t*)0)->m_eResult)},
    {"UserFavoriteItemsListChanged_t", "", 0, sizeof(UserFavoriteItemsListChanged_t)},
    {"UserFavoriteItemsListChanged_t", "m_nPublishedFileId", offsetof(UserFavoriteItemsListChanged_t, m_nPublishedFileId), sizeof(((UserFavoriteItemsListChanged_t*)0)->m_nPublishedFileId)},
    {"UserFavoriteItemsListChanged_t", "m_eResult", offsetof(UserFavoriteItemsListChanged_t, m_eResult), sizeof(((UserFavoriteItemsListChanged_t*)0)->m_eResult)},
    {"UserFavoriteItemsListChanged_t", "m_bWasAddRequest", offsetof(UserFavoriteItemsListChanged_t, m_bWasAddRequest), sizeof(((UserFavoriteItemsListChanged_t*)0)->m_bWasAddRequest)},
    {"SetUserItemVoteResult_t", "", 0, sizeof(SetUserItemVoteResult_t)},
    {"SetUserItemVoteResult_t", "m_nPublishedFileId", offsetof(SetUserItemVoteResult_t, m_nPublishedFileId), sizeof(((SetUserItemVoteResult_t*)0)->m_nPublishedFileId)},
    {"SetUserItemVoteResult_t", "m_eResult", offsetof(SetUserItemVoteResult_t, m_eResult), sizeof(((SetUserItemVoteResult_t*)0)->m_eResult)},
    {"SetUserItemVoteResult_t", "m_bVoteUp", offsetof(SetUserItemVoteResult_t, m_bVoteUp), sizeof(((SetUserItemVoteResult_t*)0)->m_bVoteUp)},
    {"GetUserItemVoteResult_t", "", 0, sizeof(GetUserItemVoteResult_t)},
    {"GetUserItemVoteResult_t", "m_nPublishedFileId", offsetof(GetUserItemVoteResult_t, m_nPublishedFileId), sizeof(((GetUserItemVoteResult_t*)0)->m_nPublishedFileId)},
    {"GetUserItemVoteResult_t", "m_eResult", offsetof(GetUserItemVoteResult_t, m_eResult), sizeof(((GetUserItemVoteResult_t*)0)->m_eResult)},
    {"GetUserItemVoteResult_t", "m_bVotedUp", offsetof(GetUserItemVoteResult_t, m_bVotedUp), sizeof(((GetUserItemVoteResult_t*)0)->m_bVotedUp)},
    {"GetUserItemVoteResult_t", "m_bVotedDown", offsetof(GetUserItemVoteResult_t, m_bVotedDown), sizeof(((GetUserItemVoteResult_t*)0)->m_bVotedDown)},
    {"GetUserItemVoteResult_t", "m_bVoteSkipped", offsetof(GetUserItemVoteResult_t, m_bVoteSkipped), sizeof(((GetUserItemVoteResult_t*)0)->m_bVoteSkipped)},
    {"StartPlaytimeTrackingResult_t", "", 0, sizeof(StartPlaytimeTrackingResult_t)},
    {"StartPlaytimeTrackingResult_t", "m_eResult", offsetof(StartPlaytimeTrackingResult_t, m_eResult), sizeof(((StartPlaytimeTrackingResult_t*)0)->m_eResult)},
    {"StopPlaytimeTrackingResult_t", "", 0, sizeof(StopPlaytimeTrackingResult_t)},
    {"StopPlaytimeTrackingResult_t", "m_eResult", offsetof(StopPlaytimeTrackingResult_t, m_eResult), sizeof(((StopPlaytimeTrackingResult_t*)0)->m_eResult)},
    {"AddUGCDependencyResult_t", "", 0, sizeof(AddUGCDependencyResult_t)},
    {"AddUGCDependencyResult_t", "m_eResult", offsetof(AddUGCDependencyResult_t, m_eResult), sizeof(((AddUGCDependencyResult_t*)0)->m_eResult)},
    {"AddUGCDependencyResult_t", "m_nPublishedFileId", offsetof(AddUGCDependencyResult_t, m_nPublishedFileId), sizeof(((AddUGCDependencyResult_t*)0)->m_nPublishedFileId)},
    {"AddUGCDependencyResult_t", "m_nChildPublishedFileId", offsetof(AddUGCDependencyResult_t, m_nChildPublishedFileId), sizeof(((AddUGCDependencyResult_t*)0)->m_nChildPublishedFileId)},
    {"RemoveUGCDependencyResult_t", "", 0, sizeof(RemoveUGCDependencyResult_t)},
    {"RemoveUGCDependencyResult_t", "m_eResult", offsetof(RemoveUGCDependencyResult_t, m_eResult), sizeof(((RemoveUGCDependencyResult_t*)0)->m_eResult)},
    {"RemoveUGCDependencyResult_t", "m_nPublishedFileId", offsetof(RemoveUGCDependencyResult_t, m_nPublishedFileId), sizeof(((RemoveUGCDependencyResult_t*)0)->m_nPublishedFileId)},
    {"RemoveUGCDependencyResult_t", "m_nChildPublishedFileId", offsetof(RemoveUGCDependencyResult_t, m_nChildPublishedFileId), sizeof(((RemoveUGCDependencyResult_t*)0)->m_nChildPublishedFileId)},
    {"AddAppDependencyResult_t", "", 0, sizeof(AddAppDependencyResult_t)},
    {"AddAppDependencyResult_t", "m_eResult", offsetof(AddAppDependencyResult_t, m_eResult), sizeof(((AddAppDependencyResult_t*)0)->m_eResult)},
    {"AddAppDependencyResult_t", "m_nPublishedFileId", offsetof(AddAppDependencyResult_t, m_nPublishedFileId), sizeof(((AddAppDependencyResult_t*)0)->m_nPublishedFileId)},
    {"AddAppDependencyResult_t", "m_nAppID", offsetof(AddAppDependencyResult_t, m_nAppID), sizeof(((AddAppDependencyResult_t*)0)->m_nAppID)},
    {"RemoveAppDependencyResult_t", "", 0, sizeof(RemoveAppDependencyResult_t)},
    {"RemoveAppDependencyResult_t", "m_eResult", offsetof(RemoveAppDependencyResult_t, m_eResult), sizeof(((RemoveAppDependencyResult_t*)0)->m_eResult)},
    {"RemoveAppDependencyResult_t", "m_nPublishedFileId", offsetof(RemoveAppDependencyResult_t, m_nPublishedFileId), sizeof(((RemoveAppDependencyResult_t*)0)->m_nPublishedFileId)},
    {"RemoveAppDependencyResult_t", "m_nAppID", offsetof(RemoveAppDependencyResult_t, m_nAppID), sizeof(((RemoveAppDependencyResult_t*)0)->m_nAppID)},
    {"GetAppDependenciesResult_t", "", 0, sizeof(GetAppDependenciesResult_t)},
    {"GetAppDependenciesResult_t", "m_eResult", offsetof(GetAppDependenciesResult_t, m_eResult), sizeof(((GetAppDependenciesResult_t*)0)->m_eResult)},
    {"GetAppDependenciesResult_t", "m_nPublishedFileId", offsetof(GetAppDependenciesResult_t, m_nPublishedFileId), sizeof(((GetAppDependenciesResult_t*)0)->m_nPublishedFileId)},
    {"GetAppDependenciesResult_t", "m_rgAppIDs", offsetof(GetAppDependenciesResult_t, m_rgAppIDs), sizeof(((GetAppDependenciesResult_t*)0)->m_rgAppIDs)},
    {"GetAppDependenciesResult_t", "m_nNumAppDependencies", offsetof(GetAppDependenciesResult_t, m_nNumAppDependencies), sizeof(((GetAppDependenciesResult_t*)0)->m_nNumAppDependencies)},
    {"GetAppDependenciesResult_t", "m_nTotalNumAppDependencies", offsetof(GetAppDependenciesResult_t, m_nTotalNumAppDependencies), sizeof(((GetAppDependenciesResult_t*)0)->m_nTotalNumAppDependencies)},
    {"DeleteItemResult_t", "", 0, sizeof(DeleteItemResult_t)},
    {"DeleteItemResult_t", "m_eResult", offsetof(DeleteItemResult_t, m_eResult), sizeof(((DeleteItemResult_t*)0)->m_eResult)},
    {"DeleteItemResult_t", "m_nPublishedFileId", offsetof(DeleteItemResult_t, m_nPublishedFileId), sizeof(((DeleteItemResult_t*)0)->m_nPublishedFileId)},
    {"UserSubscribedItemsListChanged_t", "", 0, sizeof(UserSubscribedItemsListChanged_t)},
    {"UserSubscribedItemsListChanged_t", "m_nAppID", offsetof(UserSubscribedItemsListChanged_t, m_nAppID), sizeof(((UserSubscribedItemsListChanged_t*)0)->m_nAppID)},
    {"WorkshopEULAStatus_t", "", 0, sizeof(WorkshopEULAStatus_t)},
    {"WorkshopEULAStatus_t", "m_eResult", offsetof(WorkshopEULAStatus_t, m_eResult), sizeof(((WorkshopEULAStatus_t*)0)->m_eResult)},
    {"WorkshopEULAStatus_t", "m_nAppID", offsetof(WorkshopEULAStatus_t, m_nAppID), sizeof(((WorkshopEULAStatus_t*)0)->m_nAppID)},
    {"WorkshopEULAStatus_t", "m_unVersion", offsetof(WorkshopEULAStatus_t, m_unVersion), sizeof(((WorkshopEULAStatus_t*)0)->m_unVersion)},
    {"WorkshopEULAStatus_t", "m_rtAction", offsetof(WorkshopEULAStatus_t, m_rtAction), sizeof(((WorkshopEULAStatus_t*)0)->m_rtAction)},
    {"WorkshopEULAStatus_t", "m_bAccepted", offsetof(WorkshopEULAStatus_t, m_bAccepted), sizeof(((WorkshopEULAStatus_t*)0)->m_bAccepted)},
    {"WorkshopEULAStatus_t", "m_bNeedsAction", offsetof(WorkshopEULAStatus_t, m_bNeedsAction), sizeof(((WorkshopEULAStatus_t*)0)->m_bNeedsAction)},
    {"HTML_BrowserReady_t", "", 0, sizeof(HTML_BrowserReady_t)},
    {"HTML_BrowserReady_t", "unBrowserHandle", offsetof(HTML_BrowserReady_t, unBrowserHandle), sizeof(((HTML_BrowserReady_t*)0)->unBrowserHandle)},
    {"HTML_NeedsPaint_t", "", 0, sizeof(HTML_NeedsPaint_t)},
    {"HTML_NeedsPaint_t", "unBrowserHandle", offsetof(HTML_NeedsPaint_t, unBrowserHandle), sizeof(((HTML_NeedsPaint_t*)0)->unBrowserHandle)},
    {"HTML_NeedsPaint_t", "pBGRA", offsetof(HTML_NeedsPaint_t, pBGRA), sizeof(((HTML_NeedsPaint_t*)0)->pBGRA)},
    {"HTML_NeedsPaint_t", "unWide", offsetof(HTML_NeedsPaint_t, unWide), sizeof(((HTML_NeedsPaint_t*)0)->unWide)},
    {"HTML_NeedsPaint_t", "unTall", offsetof(HTML_NeedsPaint_t, unTall), sizeof(((HTML_NeedsPaint_t*)0)->unTall)},
    {"HTML_NeedsPaint_t", "unUpdateX", offsetof(HTML_NeedsPaint_t, unUpdateX), sizeof(((HTML_NeedsPaint_t*)0)->unUpdateX)},
    {"HTML_NeedsPaint_t", "unUpdateY", offsetof(HTML_NeedsPaint_t, unUpdateY), sizeof(((HTML_NeedsPaint_t*)0)->unUpdateY)},
    {"HTML_NeedsPaint_t", "unUpdateWide", offsetof(HTML_NeedsPaint_t, unUpdateWide), sizeof(((HTML_NeedsPaint_t*)0)->unUpdateWide)},
    {"HTML_NeedsPaint_t", "unUpdateTall", offsetof(HTML_NeedsPaint_t, unUpdateTall), sizeof(((HTML_NeedsPaint_t*)0)->unUpdateTall)},
    {"HTML_NeedsPaint_t", "unScrollX", offsetof(HTML_NeedsPaint_t, unScrollX), sizeof(((HTML_NeedsPaint_t*)0)->unScrollX)},
    {"HTML_NeedsPaint_t", "unScrollY", offsetof(HTML_NeedsPaint_t, unScrollY), sizeof(((HTML_NeedsPaint_t*)0)->unScrollY)},
    {"HTML_NeedsPaint_t", "flPageScale", offsetof(HTML_NeedsPaint_t, flPageScale), sizeof(((HTML_NeedsPaint_t*)0)->flPageScale)},
    {"HTML_NeedsPaint_t", "unPageSerial", offsetof(HTML_NeedsPaint_t, unPageSerial), sizeof(((HTML_NeedsPaint_t*)0)->unPageSerial)},
    {"HTML_StartRequest_t", "", 0, sizeof(HTML_StartRequest_t)},
    {"HTML_StartRequest_t", "unBrowserHandle", offsetof(HTML_StartRequest_t, unBrowserHandle), sizeof(((HTML_StartRequest_t*)0)->unBrowserHandle)},
    {"HTML_StartRequest_t", "pchURL", offsetof(HTML_StartRequest_t, pchURL), sizeof(((HTML_StartRequest_t*)0)->pchURL)},
    {"HTML_StartRequest_t", "pchTarget", offsetof(HTML_StartRequest_t, pchTarget), sizeof(((HTML_StartRequest_t*)0)->pchTarget)},
    {"HTML_StartRequest_t", "pchPostData", offsetof(HTML_StartRequest_t, pchPostData), sizeof(((HTML_StartRequest_t*)0)->pchPostData)},
    {"HTML_StartRequest_t", "bIsRedirect", offsetof(HTML_StartRequest_t, bIsRedirect), sizeof(((HTML_StartRequest_t*)0)->bIsRedirect)},
    {"HTML_CloseBrowser_t", "", 0, sizeof(HTML_CloseBrowser_t)},
    {"HTML_CloseBrowser_t", "unBrowserHandle", offsetof(HTML_CloseBrowser_t, unBrowserHandle), sizeof(((HTML_CloseBrowser_t*)0)->unBrowserHandle)},
    {"HTML_URLChanged_t", "", 0, sizeof(HTML_URLChanged_t)},
    {"HTML_URLChanged_t", "unBrowserHandle", offsetof(HTML_URLChanged_t, unBrowserHandle), sizeof(((HTML_URLChanged_t*)0)->unBrowserHandle)},
    {"HTML_URLChanged_t", "pchURL", offsetof(HTML_URLChanged_t, pchURL), sizeof(((HTML_URLChanged_t*)0)->pchURL)},
    {"HTML_URLChanged_t", "pchPostData", offsetof(HTML_URLChanged_t, pchPostData), sizeof(((HTML_URLChanged_t*)0)->pchPostData)},
    {"HTML_URLChanged_t", "bIsRedirect", offsetof(HTML_URLChanged_t, bIsRedirect), sizeof(((HTML_URLChanged_t*)0)->bIsRedirect)},
    {"HTML_URLChanged_t", "pchPageTitle", offsetof(HTML_URLChanged_t, pchPageTitle), sizeof(((HTML_URLChanged_t*)0)->pchPageTitle)},
    {"HTML_URLChanged_t", "bNewNavigation", offsetof(HTML_URLChanged_t, bNewNavigation), sizeof(((HTML_URLChanged_t*)0)->bNewNavigation)},
    {"HTML_FinishedRequest_t", "", 0, sizeof(HTML_FinishedRequest_t)},
    {"HTML_FinishedRequest_t", "unBrowserHandle", offsetof(HTML_FinishedRequest_t, unBrowserHandle), sizeof(((HTML_FinishedRequest_t*)0)->unBrowserHandle)},
    {"HTML_FinishedRequest_t", "pchURL", offsetof(HTML_FinishedRequest_t, pchURL), sizeof(((HTML_FinishedRequest_t*)0)->pchURL)},
    {"HTML_FinishedRequest_t", "pchPageTitle", offsetof(HTML_FinishedRequest_t, pchPageTitle), sizeof(((HTML_FinishedRequest_t*)0)->pchPageTitle)},
    {"HTML_OpenLinkInNewTab_t", "", 0, sizeof(HTML_OpenLinkInNewTab_t)},
    {"HTML_OpenLinkInNewTab_t", "unBrowserHandle", offsetof(HTML_OpenLinkInNewTab_t, unBrowserHandle), sizeof(((HTML_OpenLinkInNewTab_t*)0)->unBrowserHandle)},
    {"HTML_OpenLinkInNewTab_t", "pchURL", offsetof(HTML_OpenLinkInNewTab_t, pchURL), sizeof(((HTML_OpenLinkInNewTab_t*)0)->pchURL)},
    {"HTML_ChangedTitle_t", "", 0, sizeof(HTML_ChangedTitle_t)},
    {"HTML_ChangedTitle_t", "unBrowserHandle", offsetof(HTML_ChangedTitle_t, unBrowserHandle), sizeof(((HTML_ChangedTitle_t*)0)->unBrowserHandle)},
    {"HTML_ChangedTitle_t", "pchTitle", offsetof(HTML_ChangedTitle_t, pchTitle), sizeof(((HTML_ChangedTitle_t*)0)->pchTitle)},
    {"HTML_SearchResults_t", "", 0, sizeof(HTML_SearchResults_t)},
    {"HTML_SearchResults_t", "unBrowserHandle", offsetof(HTML_SearchResults_t, unBrowserHandle), sizeof(((HTML_SearchResults_t*)0)->unBrowserHandle)},
    {"HTML_SearchResults_t", "unResults", offsetof(HTML_SearchResults_t, unResults), sizeof(((HTML_SearchResults_t*)0)->unResults)},
    {"HTML_SearchResults_t", "unCurrentMatch", offsetof(HTML_SearchResults_t, unCurrentMatch), sizeof(((HTML_SearchResults_t*)0)->unCurrentMatch)},
    {"HTML_CanGoBackAndForward_t", "", 0, sizeof(HTML_CanGoBackAndForward_t)},
    {"HTML_CanGoBackAndForward_t", "unBrowserHandle", offsetof(HTML_CanGoBackAndForward_t, unBrowserHandle), sizeof(((HTML_CanGoBackAndForward_t*)0)->unBrowserHandle)},
    {"HTML_CanGoBackAndForward_t", "bCanGoBack", offsetof(HTML_CanGoBackAndForward_t, bCanGoBack), sizeof(((HTML_CanGoBackAndForward_t*)0)->bCanGoBack)},
    {"HTML_CanGoBackAndForward_t", "bCanGoForward", offsetof(HTML_CanGoBackAndForward_t, bCanGoForward), sizeof(((HTML_CanGoBackAndForward_t*)0)->bCanGoForward)},
    {"HTML_HorizontalScroll_t", "", 0, sizeof(HTML_HorizontalScroll_t)},
    {"HTML_HorizontalScroll_t", "unBrowserHandle", offsetof(HTML_HorizontalScroll_t, unBrowserHandle), sizeof(((HTML_HorizontalScroll_t*)0)->unBrowserHandle)},
    {"HTML_HorizontalScroll_t", "unScrollMax", offsetof(HTML_HorizontalScroll_t, unScrollMax), sizeof(((HTML_HorizontalScroll_t*)0)->unScrollMax)},
    {"HTML_HorizontalScroll_t", "unScrollCurrent", offsetof(HTML_HorizontalScroll_t, unScrollCurrent), sizeof(((HTML_HorizontalScroll_t*)0)->unScrollCurrent)},
    {"HTML_HorizontalScroll_t", "flPageScale", offsetof(HTML_HorizontalScroll_t, flPageScale), sizeof(((HTML_HorizontalScroll_t*)0)->flPageScale)},
    {"HTML_HorizontalScroll_t", "bVisible", offsetof(HTML_HorizontalScroll_t, bVisible), sizeof(((HTML_HorizontalScroll_t*)0)->bVisible)},
    {"HTML_HorizontalScroll_t", "unPageSize", offsetof(HTML_HorizontalScroll_t, unPageSize), sizeof(((HTML_HorizontalScroll_t*)0)->unPageSize)},
    {"HTML_VerticalScroll_t", "", 0, sizeof(HTML_VerticalScroll_t)},
    {"HTML_VerticalScroll_t", "unBrowserHandle", offsetof(HTML_VerticalScroll_t, unBrowserHandle), sizeof(((HTML_VerticalScroll_t*)0)->unBrowserHandle)},
    {"HTML_VerticalScroll_t", "unScrollMax", offsetof(HTML_VerticalScroll_t, unScrollMax), sizeof(((HTML_VerticalScroll_t*)0)->unScrollMax)},
    {"HTML_VerticalScroll_t", "unScrollCurrent", offsetof(HTML_VerticalScroll_t, unScrollCurrent), sizeof(((HTML_VerticalScroll_t*)0)->unScrollCurrent)},
    {"HTML_VerticalScroll_t", "flPageScale", offsetof(HTML_VerticalScroll_t, flPageScale), sizeof(((HTML_VerticalScroll_t*)0)->flPageScale)},
    {"HTML_VerticalScroll_t", "bVisible", offsetof(HTML_VerticalScroll_t, bVisible), sizeof(((HTML_VerticalScroll_t*)0)->bVisible)},
    {"HTML_VerticalScroll_t", "unPageSize", offsetof(HTML_VerticalScroll_t, unPageSize), sizeof(((HTML_VerticalScroll_t*)0)->unPageSize)},
    {"HTML_LinkAtPosition_t", "", 0, sizeof(HTML_LinkAtPosition_t)},
    {"HTML_LinkAtPosition_t", "unBrowserHandle", offsetof(HTML_LinkAtPosition_t, unBrowserHandle), sizeof(((HTML_LinkAtPosition_t*)0)->unBrowserHandle)},
    {"HTML_LinkAtPosition_t", "x", offsetof(HTML_LinkAtPosition_t, x), sizeof(((HTML_LinkAtPosition_t*)0)->x)},
    {"HTML_LinkAtPosition_t", "y", offsetof(HTML_LinkAtPosition_t, y), sizeof(((HTML_LinkAtPosition_t*)0)->y)},
    {"HTML_LinkAtPosition_t", "pchURL", offsetof(HTML_LinkAtPosition_t, pchURL), sizeof(((HTML_LinkAtPosition_t*)0)->pchURL)},
    {"HTML_LinkAtPosition_t", "bInput", offsetof(HTML_LinkAtPosition_t, bInput), sizeof(((HTML_LinkAtPosition_t*)0)->bInput)},
    {"HTML_LinkAtPosition_t", "bLiveLink", offsetof(HTML_LinkAtPosition_t, bLiveLink), sizeof(((HTML_LinkAtPosition_t*)0)->bLiveLink)},
    {"HTML_JSAlert_t", "", 0, sizeof(HTML_JSAlert_t)},
    {"HTML_JSAlert_t", "unBrowserHandle", offsetof(HTML_JSAlert_t, unBrowserHandle), sizeof(((HTML_JSAlert_t*)0)->unBrowserHandle)},
    {"HTML_JSAlert_t", "pchMessage", offsetof(HTML_JSAlert_t, pchMessage), sizeof(((HTML_JSAlert_t*)0)->pchMessage)},
    {"HTML_JSConfirm_t", "", 0, sizeof(HTML_JSConfirm_t)},
    {"HTML_JSConfirm_t", "unBrowserHandle", offsetof(HTML_JSConfirm_t, unBrowserHandle), sizeof(((HTML_JSConfirm_t*)0)->unBrowserHandle)},
    {"HTML_JSConfirm_t", "pchMessage", offsetof(HTML_JSConfirm_t, pchMessage), sizeof(((HTML_JSConfirm_t*)0)->pchMessage)},
    {"HTML_FileOpenDialog_t", "", 0, sizeof(HTML_FileOpenDialog_t)},
    {"HTML_FileOpenDialog_t", "unBrowserHandle", offsetof(HTML_FileOpenDialog_t, unBrowserHandle), sizeof(((HTML_FileOpenDialog_t*)0)->unBrowserHandle)},
    {"HTML_FileOpenDialog_t", "pchTitle", offsetof(HTML_FileOpenDialog_t, pchTitle), sizeof(((HTML_FileOpenDialog_t*)0)->pchTitle)},
    {"HTML_FileOpenDialog_t", "pchInitialFile", offsetof(HTML_FileOpenDialog_t, pchInitialFile), sizeof(((HTML_FileOpenDialog_t*)0)->pchInitialFile)},
    {"HTML_NewWindow_t", "", 0, sizeof(HTML_NewWindow_t)},
    {"HTML_NewWindow_t", "unBrowserHandle", offsetof(HTML_NewWindow_t, unBrowserHandle), sizeof(((HTML_NewWindow_t*)0)->unBrowserHandle)},
    {"HTML_NewWindow_t", "pchURL", offsetof(HTML_NewWindow_t, pchURL), sizeof(((HTML_NewWindow_t*)0)->pchURL)},
    {"HTML_NewWindow_t", "unX", offsetof(HTML_NewWindow_t, unX), sizeof(((HTML_NewWindow_t*)0)->unX)},
    {"HTML_NewWindow_t", "unY", offsetof(HTML_NewWindow_t, unY), sizeof(((HTML_NewWindow_t*)0)->unY)},
    {"HTML_NewWindow_t", "unWide", offsetof(HTML_NewWindow_t, unWide), sizeof(((HTML_NewWindow_t*)0)->unWide)},
    {"HTML_NewWindow_t", "unTall", offsetof(HTML_NewWindow_t, unTall), sizeof(((HTML_NewWindow_t*)0)->unTall)},
    {"HTML_NewWindow_t", "unNewWindow_BrowserHandle_IGNORE", offsetof(HTML_NewWindow_t, unNewWindow_BrowserHandle_IGNORE), sizeof(((HTML_NewWindow_t*)0)->unNewWindow_BrowserHandle_IGNORE)},
    {"HTML_SetCursor_t", "", 0, sizeof(HTML_SetCursor_t)},
    {"HTML_SetCursor_t", "unBrowserHandle", offsetof(HTML_SetCursor_t, unBrowserHandle), sizeof(((HTML_SetCursor_t*)0)->unBrowserHandle)},
    {"HTML_SetCursor_t", "eMouseCursor", offsetof(HTML_SetCursor_t, eMouseCursor), sizeof(((HTML_SetCursor_t*)0)->eMouseCursor)},
    {"HTML_StatusText_t", "", 0, sizeof(HTML_StatusText_t)},
    {"HTML_StatusText_t", "unBrowserHandle", offsetof(HTML_StatusText_t, unBrowserHandle), sizeof(((HTML_StatusText_t*)0)->unBrowserHandle)},
    {"HTML_StatusText_t", "pchMsg", offsetof(HTML_StatusText_t, pchMsg), sizeof(((HTML_StatusText_t*)0)->pchMsg)},
    {"HTML_ShowToolTip_t", "", 0, sizeof(HTML_ShowToolTip_t)},
    {"HTML_ShowToolTip_t", "unBrowserHandle", offsetof(HTML_ShowToolTip_t, unBrowserHandle), sizeof(((HTML_ShowToolTip_t*)0)->unBrowserHandle)},
    {"HTML_ShowToolTip_t", "pchMsg", offsetof(HTML_ShowToolTip_t, pchMsg), sizeof(((HTML_ShowToolTip_t*)0)->pchMsg)},
    {"HTML_UpdateToolTip_t", "", 0, sizeof(HTML_UpdateToolTip_t)},
    {"HTML_UpdateToolTip_t", "unBrowserHandle", offsetof(HTML_UpdateToolTip_t, unBrowserHandle), sizeof(((HTML_UpdateToolTip_t*)0)->unBrowserHandle)},
    {"HTML_UpdateToolTip_t", "pchMsg", offsetof(HTML_UpdateToolTip_t, pchMsg), sizeof(((HTML_UpdateToolTip_t*)0)->pchMsg)},
    {"HTML_HideToolTip_t", "", 0, sizeof(HTML_HideToolTip_t)},
    {"HTML_HideToolTip_t", "unBrowserHandle", offsetof(HTML_HideToolTip_t, unBrowserHandle), sizeof(((HTML_HideToolTip_t*)0)->unBrowserHandle)},
    {"HTML_BrowserRestarted_t", "", 0, sizeof(HTML_BrowserRestarted_t)},
    {"HTML_BrowserRestarted_t", "unBrowserHandle", offsetof(HTML_BrowserRestarted_t, unBrowserHandle), sizeof(((HTML_BrowserRestarted_t*)0)->unBrowserHandle)},
    {"HTML_BrowserRestarted_t", "unOldBrowserHandle", offsetof(HTML_BrowserRestarted_t, unOldBrowserHandle), sizeof(((HTML_BrowserRestarted_t*)0)->unOldBrowserHandle)},
    {"SteamInventoryResultReady_t", "", 0, sizeof(SteamInventoryResultReady_t)},
    {"SteamInventoryResultReady_t", "m_handle", offsetof(SteamInventoryResultReady_t, m_handle), sizeof(((SteamInventoryResultReady_t*)0)->m_handle)},
    {"SteamInventoryResultReady_t", "m_result", offsetof(SteamInventoryResultReady_t, m_result), sizeof(((SteamInventoryResultReady_t*)0)->m_result)},
    {"SteamInventoryFullUpdate_t", "", 0, sizeof(SteamInventoryFullUpdate_t)},
    {"SteamInventoryFullUpdate_t", "m_handle", offsetof(SteamInventoryFullUpdate_t, m_handle), sizeof(((SteamInventoryFullUpdate_t*)0)->m_handle)},
    {"SteamInventoryDefinitionUpdate_t", "", 0, sizeof(SteamInventoryDefinitionUpdate_t)},
    {"SteamInventoryEligiblePromoItemDefIDs_t", "", 0, sizeof(SteamInventoryEligiblePromoItemDefIDs_t)},
    {"SteamInventoryEligiblePromoItemDefIDs_t", "m_result", offsetof(SteamInventoryEligiblePromoItemDefIDs_t, m_result), sizeof(((SteamInventoryEligiblePromoItemDefIDs_t*)0)->m_result)},
    {"SteamInventoryEligiblePromoItemDefIDs_t", "m_steamID", offsetof(SteamInventoryEligiblePromoItemDefIDs_t, m_steamID), sizeof(((SteamInventoryEligiblePromoItemDefIDs_t*)0)->m_steamID)},
    {"SteamInventoryEligiblePromoItemDefIDs_t", "m_numEligiblePromoItemDefs", offsetof(SteamInventoryEligiblePromoItemDefIDs_t, m_numEligiblePromoItemDefs), sizeof(((SteamInventoryEligiblePromoItemDefIDs_t*)0)->m_numEligiblePromoItemDefs)},
    {"SteamInventoryEligiblePromoItemDefIDs_t", "m_bCachedData", offsetof(SteamInventoryEligiblePromoItemDefIDs_t, m_bCachedData), sizeof(((SteamInventoryEligiblePromoItemDefIDs_t*)0)->m_bCachedData)},
    {"SteamInventoryStartPurchaseResult_t", "", 0, sizeof(SteamInventoryStartPurchaseResult_t)},
    {"SteamInventoryStartPurchaseResult_t", "m_result", offsetof(SteamInventoryStartPurchaseResult_t, m_result), sizeof(((SteamInventoryStartPurchaseResult_t*)0)->m_result)},
    {"SteamInventoryStartPurchaseResult_t", "m_ulOrderID", offsetof(SteamInventoryStartPurchaseResult_t, m_ulOrderID), sizeof(((SteamInventoryStartPurchaseResult_t*)0)->m_ulOrderID)},
    {"SteamInventoryStartPurchaseResult_t", "m_ulTransID", offsetof(SteamInventoryStartPurchaseResult_t, m_ulTransID), sizeof(((SteamInventoryStartPurchaseResult_t*)0)->m_ulTransID)},
    {"SteamInventoryRequestPricesResult_t", "", 0, sizeof(SteamInventoryRequestPricesResult_t)},
    {"SteamInventoryRequestPricesResult_t", "m_result", offsetof(SteamInventoryRequestPricesResult_t, m_result), sizeof(((SteamInventoryRequestPricesResult_t*)0)->m_result)},
    {"SteamInventoryRequestPricesResult_t", "m_rgchCurrency", offsetof(SteamInventoryRequestPricesResult_t, m_rgchCurrency), sizeof(((SteamInventoryRequestPricesResult_t*)0)->m_rgchCurrency)},
    {"SteamTimelineGamePhaseRecordingExists_t", "", 0, sizeof(SteamTimelineGamePhaseRecordingExists_t)},
    {"SteamTimelineGamePhaseRecordingExists_t", "m_rgchPhaseID", offsetof(SteamTimelineGamePhaseRecordingExists_t, m_rgchPhaseID), sizeof(((SteamTimelineGamePhaseRecordingExists_t*)0)->m_rgchPhaseID)},
    {"SteamTimelineGamePhaseRecordingExists_t", "m_ulRecordingMS", offsetof(SteamTimelineGamePhaseRecordingExists_t, m_ulRecordingMS), sizeof(((SteamTimelineGamePhaseRecordingExists_t*)0)->m_ulRecordingMS)},
    {"SteamTimelineGamePhaseRecordingExists_t", "m_ulLongestClipMS", offsetof(SteamTimelineGamePhaseRecordingExists_t, m_ulLongestClipMS), sizeof(((SteamTimelineGamePhaseRecordingExists_t*)0)->m_ulLongestClipMS)},
    {"SteamTimelineGamePhaseRecordingExists_t", "m_unClipCount", offsetof(SteamTimelineGamePhaseRecordingExists_t, m_unClipCount), sizeof(((SteamTimelineGamePhaseRecordingExists_t*)0)->m_unClipCount)},
    {"SteamTimelineGamePhaseRecordingExists_t", "m_unScreenshotCount", offsetof(SteamTimelineGamePhaseRecordingExists_t, m_unScreenshotCount), sizeof(((SteamTimelineGamePhaseRecordingExists_t*)0)->m_unScreenshotCount)},
    {"SteamTimelineEventRecordingExists_t", "", 0, sizeof(SteamTimelineEventRecordingExists_t)},
    {"SteamTimelineEventRecordingExists_t", "m_ulEventID", offsetof(SteamTimelineEventRecordingExists_t, m_ulEventID), sizeof(((SteamTimelineEventRecordingExists_t*)0)->m_ulEventID)},
    {"SteamTimelineEventRecordingExists_t", "m_bRecordingExists", offsetof(SteamTimelineEventRecordingExists_t, m_bRecordingExists), sizeof(((SteamTimelineEventRecordingExists_t*)0)->m_bRecordingExists)},
    {"GetVideoURLResult_t", "", 0, sizeof(GetVideoURLResult_t)},
    {"GetVideoURLResult_t", "m_eResult", offsetof(GetVideoURLResult_t, m_eResult), sizeof(((GetVideoURLResult_t*)0)->m_eResult)},
    {"GetVideoURLResult_t", "m_unVideoAppID", offsetof(GetVideoURLResult_t, m_unVideoAppID), sizeof(((GetVideoURLResult_t*)0)->m_unVideoAppID)},
    {"GetVideoURLResult_t", "m_rgchURL", offsetof(GetVideoURLResult_t, m_rgchURL), sizeof(((GetVideoURLResult_t*)0)->m_rgchURL)},
    {"GetOPFSettingsResult_t", "", 0, sizeof(GetOPFSettingsResult_t)},
    {"GetOPFSettingsResult_t", "m_eResult", offsetof(GetOPFSettingsResult_t, m_eResult), sizeof(((GetOPFSettingsResult_t*)0)->m_eResult)},
    {"GetOPFSettingsResult_t", "m_unVideoAppID", offsetof(GetOPFSettingsResult_t, m_unVideoAppID), sizeof(((GetOPFSettingsResult_t*)0)->m_unVideoAppID)},
    {"BroadcastUploadStart_t", "", 0, sizeof(BroadcastUploadStart_t)},
    {"BroadcastUploadStart_t", "m_bIsRTMP", offsetof(BroadcastUploadStart_t, m_bIsRTMP), sizeof(((BroadcastUploadStart_t*)0)->m_bIsRTMP)},
    {"BroadcastUploadStop_t", "", 0, sizeof(BroadcastUploadStop_t)},
    {"BroadcastUploadStop_t", "m_eResult", offsetof(BroadcastUploadStop_t, m_eResult), sizeof(((BroadcastUploadStop_t*)0)->m_eResult)},
    {"SteamParentalSettingsChanged_t", "", 0, sizeof(SteamParentalSettingsChanged_t)},
    {"SteamRemotePlaySessionConnected_t", "", 0, sizeof(SteamRemotePlaySessionConnected_t)},
    {"SteamRemotePlaySessionConnected_t", "m_unSessionID", offsetof(SteamRemotePlaySessionConnected_t, m_unSessionID), sizeof(((SteamRemotePlaySessionConnected_t*)0)->m_unSessionID)},
    {"SteamRemotePlaySessionDisconnected_t", "", 0, sizeof(SteamRemotePlaySessionDisconnected_t)},
    {"SteamRemotePlaySessionDisconnected_t", "m_unSessionID", offsetof(SteamRemotePlaySessionDisconnected_t, m_unSessionID), sizeof(((SteamRemotePlaySessionDisconnected_t*)0)->m_unSessionID)},
    {"SteamRemotePlayTogetherGuestInvite_t", "", 0, sizeof(SteamRemotePlayTogetherGuestInvite_t)},
    {"SteamRemotePlayTogetherGuestInvite_t", "m_szConnectURL", offsetof(SteamRemotePlayTogetherGuestInvite_t, m_szConnectURL), sizeof(((SteamRemotePlayTogetherGuestInvite_t*)0)->m_szConnectURL)},
    {"SteamRemotePlaySessionAvatarLoaded_t", "", 0, sizeof(SteamRemotePlaySessionAvatarLoaded_t)},
    {"SteamRemotePlaySessionAvatarLoaded_t", "m_unSessionID", offsetof(SteamRemotePlaySessionAvatarLoaded_t, m_unSessionID), sizeof(((SteamRemotePlaySessionAvatarLoaded_t*)0)->m_unSessionID)},
    {"SteamRemotePlaySessionAvatarLoaded_t", "m_iImage", offsetof(SteamRemotePlaySessionAvatarLoaded_t, m_iImage), sizeof(((SteamRemotePlaySessionAvatarLoaded_t*)0)->m_iImage)},
    {"SteamRemotePlaySessionAvatarLoaded_t", "m_iWide", offsetof(SteamRemotePlaySessionAvatarLoaded_t, m_iWide), sizeof(((SteamRemotePlaySessionAvatarLoaded_t*)0)->m_iWide)},
    {"SteamRemotePlaySessionAvatarLoaded_t", "m_iTall", offsetof(SteamRemotePlaySessionAvatarLoaded_t, m_iTall), sizeof(((SteamRemotePlaySessionAvatarLoaded_t*)0)->m_iTall)},
    {"SteamNetworkingMessagesSessionRequest_t", "", 0, sizeof(SteamNetworkingMessagesSessionRequest_t)},
    {"SteamNetworkingMessagesSessionRequest_t", "m_identityRemote", offsetof(SteamNetworkingMessagesSessionRequest_t, m_identityRemote), sizeof(((SteamNetworkingMessagesSessionRequest_t*)0)->m_identityRemote)},
    {"SteamNetworkingMessagesSessionFailed_t", "", 0, sizeof(SteamNetworkingMessagesSessionFailed_t)},
    {"SteamNetworkingMessagesSessionFailed_t", "m_info", offsetof(SteamNetworkingMessagesSessionFailed_t, m_info), sizeof(((SteamNetworkingMessagesSessionFailed_t*)0)->m_info)},
    {"SteamNetConnectionStatusChangedCallback_t", "", 0, sizeof(SteamNetConnectionStatusChangedCallback_t)},
    {"SteamNetConnectionStatusChangedCallback_t", "m_hConn", offsetof(SteamNetConnectionStatusChangedCallback_t, m_hConn), sizeof(((SteamNetConnectionStatusChangedCallback_t*)0)->m_hConn)},
    {"SteamNetConnectionStatusChangedCallback_t", "m_info", offsetof(SteamNetConnectionStatusChangedCallback_t, m_info), sizeof(((SteamNetConnectionStatusChangedCallback_t*)0)->m_info)},
    {"SteamNetConnectionStatusChangedCallback_t", "m_eOldState", offsetof(SteamNetConnectionStatusChangedCallback_t, m_eOldState), sizeof(((SteamNetConnectionStatusChangedCallback_t*)0)->m_eOldState)},
    {"SteamNetAuthenticationStatus_t", "", 0, sizeof(SteamNetAuthenticationStatus_t)},
    {"SteamNetAuthenticationStatus_t", "m_eAvail", offsetof(SteamNetAuthenticationStatus_t, m_eAvail), sizeof(((SteamNetAuthenticationStatus_t*)0)->m_eAvail)},
    {"SteamNetAuthenticationStatus_t", "m_debugMsg", offsetof(SteamNetAuthenticationStatus_t, m_debugMsg), sizeof(((SteamNetAuthenticationStatus_t*)0)->m_debugMsg)},
    {"SteamRelayNetworkStatus_t", "", 0, sizeof(SteamRelayNetworkStatus_t)},
    {"SteamRelayNetworkStatus_t", "m_eAvail", offsetof(SteamRelayNetworkStatus_t, m_eAvail), sizeof(((SteamRelayNetworkStatus_t*)0)->m_eAvail)},
    {"SteamRelayNetworkStatus_t", "m_bPingMeasurementInProgress", offsetof(SteamRelayNetworkStatus_t, m_bPingMeasurementInProgress), sizeof(((SteamRelayNetworkStatus_t*)0)->m_bPingMeasurementInProgress)},
    {"SteamRelayNetworkStatus_t", "m_eAvailNetworkConfig", offsetof(SteamRelayNetworkStatus_t, m_eAvailNetworkConfig), sizeof(((SteamRelayNetworkStatus_t*)0)->m_eAvailNetworkConfig)},
    {"SteamRelayNetworkStatus_t", "m_eAvailAnyRelay", offsetof(SteamRelayNetworkStatus_t, m_eAvailAnyRelay), sizeof(((SteamRelayNetworkStatus_t*)0)->m_eAvailAnyRelay)},
    {"SteamRelayNetworkStatus_t", "m_debugMsg", offsetof(SteamRelayNetworkStatus_t, m_debugMsg), sizeof(((SteamRelayNetworkStatus_t*)0)->m_debugMsg)},
    {"GSClientApprove_t", "", 0, sizeof(GSClientApprove_t)},
    {"GSClientApprove_t", "m_SteamID", offsetof(GSClientApprove_t, m_SteamID), sizeof(((GSClientApprove_t*)0)->m_SteamID)},
    {"GSClientApprove_t", "m_OwnerSteamID", offsetof(GSClientApprove_t, m_OwnerSteamID), sizeof(((GSClientApprove_t*)0)->m_OwnerSteamID)},
    {"GSClientDeny_t", "", 0, sizeof(GSClientDeny_t)},
    {"GSClientDeny_t", "m_SteamID", offsetof(GSClientDeny_t, m_SteamID), sizeof(((GSClientDeny_t*)0)->m_SteamID)},
    {"GSClientDeny_t", "m_eDenyReason", offsetof(GSClientDeny_t, m_eDenyReason), sizeof(((GSClientDeny_t*)0)->m_eDenyReason)},
    {"GSClientDeny_t", "m_rgchOptionalText", offsetof(GSClientDeny_t, m_rgchOptionalText), sizeof(((GSClientDeny_t*)0)->m_rgchOptionalText)},
    {"GSClientKick_t", "", 0, sizeof(GSClientKick_t)},
    {"GSClientKick_t", "m_SteamID", offsetof(GSClientKick_t, m_SteamID), sizeof(((GSClientKick_t*)0)->m_SteamID)},
    {"GSClientKick_t", "m_eDenyReason", offsetof(GSClientKick_t, m_eDenyReason), sizeof(((GSClientKick_t*)0)->m_eDenyReason)},
    {"GSClientAchievementStatus_t", "", 0, sizeof(GSClientAchievementStatus_t)},
    {"GSClientAchievementStatus_t", "m_SteamID", offsetof(GSClientAchievementStatus_t, m_SteamID), sizeof(((GSClientAchievementStatus_t*)0)->m_SteamID)},
    {"GSClientAchievementStatus_t", "m_pchAchievement", offsetof(GSClientAchievementStatus_t, m_pchAchievement), sizeof(((GSClientAchievementStatus_t*)0)->m_pchAchievement)},
    {"GSClientAchievementStatus_t", "m_bUnlocked", offsetof(GSClientAchievementStatus_t, m_bUnlocked), sizeof(((GSClientAchievementStatus_t*)0)->m_bUnlocked)},
    {"GSPolicyResponse_t", "", 0, sizeof(GSPolicyResponse_t)},
    {"GSPolicyResponse_t", "m_bSecure", offsetof(GSPolicyResponse_t, m_bSecure), sizeof(((GSPolicyResponse_t*)0)->m_bSecure)},
    {"GSGameplayStats_t", "", 0, sizeof(GSGameplayStats_t)},
    {"GSGameplayStats_t", "m_eResult", offsetof(GSGameplayStats_t, m_eResult), sizeof(((GSGameplayStats_t*)0)->m_eResult)},
    {"GSGameplayStats_t", "m_nRank", offsetof(GSGameplayStats_t, m_nRank), sizeof(((GSGameplayStats_t*)0)->m_nRank)},
    {"GSGameplayStats_t", "m_unTotalConnects", offsetof(GSGameplayStats_t, m_unTotalConnects), sizeof(((GSGameplayStats_t*)0)->m_unTotalConnects)},
    {"GSGameplayStats_t", "m_unTotalMinutesPlayed", offsetof(GSGameplayStats_t, m_unTotalMinutesPlayed), sizeof(((GSGameplayStats_t*)0)->m_unTotalMinutesPlayed)},
    {"GSClientGroupStatus_t", "", 0, sizeof(GSClientGroupStatus_t)},
    {"GSClientGroupStatus_t", "m_SteamIDUser", offsetof(GSClientGroupStatus_t, m_SteamIDUser), sizeof(((GSClientGroupStatus_t*)0)->m_SteamIDUser)},
    {"GSClientGroupStatus_t", "m_SteamIDGroup", offsetof(GSClientGroupStatus_t, m_SteamIDGroup), sizeof(((GSClientGroupStatus_t*)0)->m_SteamIDGroup)},
    {"GSClientGroupStatus_t", "m_bMember", offsetof(GSClientGroupStatus_t, m_bMember), sizeof(((GSClientGroupStatus_t*)0)->m_bMember)},
    {"GSClientGroupStatus_t", "m_bOfficer", offsetof(GSClientGroupStatus_t, m_bOfficer), sizeof(((GSClientGroupStatus_t*)0)->m_bOfficer)},
    {"GSReputation_t", "", 0, sizeof(GSReputation_t)},
    {"GSReputation_t", "m_eResult", offsetof(GSReputation_t, m_eResult), sizeof(((GSReputation_t*)0)->m_eResult)},
    {"GSReputation_t", "m_unReputationScore", offsetof(GSReputation_t, m_unReputationScore), sizeof(((GSReputation_t*)0)->m_unReputationScore)},
    {"GSReputation_t", "m_bBanned", offsetof(GSReputation_t, m_bBanned), sizeof(((GSReputation_t*)0)->m_bBanned)},
    {"GSReputation_t", "m_unBannedIP", offsetof(GSReputation_t, m_unBannedIP), sizeof(((GSReputation_t*)0)->m_unBannedIP)},
    {"GSReputation_t", "m_usBannedPort", offsetof(GSReputation_t, m_usBannedPort), sizeof(((GSReputation_t*)0)->m_usBannedPort)},
    {"GSReputation_t", "m_ulBannedGameID", offsetof(GSReputation_t, m_ulBannedGameID), sizeof(((GSReputation_t*)0)->m_ulBannedGameID)},
    {"GSReputation_t", "m_unBanExpires", offsetof(GSReputation_t, m_unBanExpires), sizeof(((GSReputation_t*)0)->m_unBanExpires)},
    {"AssociateWithClanResult_t", "", 0, sizeof(AssociateWithClanResult_t)},
    {"AssociateWithClanResult_t", "m_eResult", offsetof(AssociateWithClanResult_t, m_eResult), sizeof(((AssociateWithClanResult_t*)0)->m_eResult)},
    {"ComputeNewPlayerCompatibilityResult_t", "", 0, sizeof(ComputeNewPlayerCompatibilityResult_t)},
    {"ComputeNewPlayerCompatibilityResult_t", "m_eResult", offsetof(ComputeNewPlayerCompatibilityResult_t, m_eResult), sizeof(((ComputeNewPlayerCompatibilityResult_t*)0)->m_eResult)},
    {"ComputeNewPlayerCompatibilityResult_t", "m_cPlayersThatDontLikeCandidate", offsetof(ComputeNewPlayerCompatibilityResult_t, m_cPlayersThatDontLikeCandidate), sizeof(((ComputeNewPlayerCompatibilityResult_t*)0)->m_cPlayersThatDontLikeCandidate)},
    {"ComputeNewPlayerCompatibilityResult_t", "m_cPlayersThatCandidateDoesntLike", offsetof(ComputeNewPlayerCompatibilityResult_t, m_cPlayersThatCandidateDoesntLike), sizeof(((ComputeNewPlayerCompatibilityResult_t*)0)->m_cPlayersThatCandidateDoesntLike)},
    {"ComputeNewPlayerCompatibilityResult_t", "m_cClanPlayersThatDontLikeCandidate", offsetof(ComputeNewPlayerCompatibilityResult_t, m_cClanPlayersThatDontLikeCandidate), sizeof(((ComputeNewPlayerCompatibilityResult_t*)0)->m_cClanPlayersThatDontLikeCandidate)},
    {"ComputeNewPlayerCompatibilityResult_t", "m_SteamIDCandidate", offsetof(ComputeNewPlayerCompatibilityResult_t, m_SteamIDCandidate), sizeof(((ComputeNewPlayerCompatibilityResult_t*)0)->m_SteamIDCandidate)},
    {"GSStatsReceived_t", "", 0, sizeof(GSStatsReceived_t)},
    {"GSStatsReceived_t", "m_eResult", offsetof(GSStatsReceived_t, m_eResult), sizeof(((GSStatsReceived_t*)0)->m_eResult)},
    {"GSStatsReceived_t", "m_steamIDUser", offsetof(GSStatsReceived_t, m_steamIDUser), sizeof(((GSStatsReceived_t*)0)->m_steamIDUser)},
    {"GSStatsStored_t", "", 0, sizeof(GSStatsStored_t)},
    {"GSStatsStored_t", "m_eResult", offsetof(GSStatsStored_t, m_eResult), sizeof(((GSStatsStored_t*)0)->m_eResult)},
    {"GSStatsStored_t", "m_steamIDUser", offsetof(GSStatsStored_t, m_steamIDUser), sizeof(((GSStatsStored_t*)0)->m_steamIDUser)},
    {"GSStatsUnloaded_t", "", 0, sizeof(GSStatsUnloaded_t)},
    {"GSStatsUnloaded_t", "m_steamIDUser", offsetof(GSStatsUnloaded_t, m_steamIDUser), sizeof(((GSStatsUnloaded_t*)0)->m_steamIDUser)},
    {"SteamNetworkingFakeIPResult_t", "", 0, sizeof(SteamNetworkingFakeIPResult_t)},
    {"SteamNetworkingFakeIPResult_t", "m_eResult", offsetof(SteamNetworkingFakeIPResult_t, m_eResult), sizeof(((SteamNetworkingFakeIPResult_t*)0)->m_eResult)},
    {"SteamNetworkingFakeIPResult_t", "m_identity", offsetof(SteamNetworkingFakeIPResult_t, m_identity), sizeof(((SteamNetworkingFakeIPResult_t*)0)->m_identity)},
    {"SteamNetworkingFakeIPResult_t", "m_unIP", offsetof(SteamNetworkingFakeIPResult_t, m_unIP), sizeof(((SteamNetworkingFakeIPResult_t*)0)->m_unIP)},
    {"SteamNetworkingFakeIPResult_t", "m_unPorts", offsetof(SteamNetworkingFakeIPResult_t, m_unPorts), sizeof(((SteamNetworkingFakeIPResult_t*)0)->m_unPorts)},
};
struct Constant { const char* name; uint64_t value; };
static const Constant constants[] = {
    {"k_uAppIdInvalid", (uint64_t )(k_uAppIdInvalid)},
    {"k_uDepotIdInvalid", (uint64_t )(k_uDepotIdInvalid)},
    {"k_uAPICallInvalid", (uint64_t )(k_uAPICallInvalid)},
    {"k_uAccountIdInvalid", (uint64_t )(k_uAccountIdInvalid)},
    {"k_ulPartyBeaconIdInvalid", (uint64_t )(k_ulPartyBeaconIdInvalid)},
    {"k_HAuthTicketInvalid", (uint64_t )(k_HAuthTicketInvalid)},
    {"k_unSteamAccountIDMask", (uint64_t )(k_unSteamAccountIDMask)},
    {"k_unSteamAccountInstanceMask", (uint64_t )(k_unSteamAccountInstanceMask)},
    {"k_unSteamUserDefaultInstance", (uint64_t )(k_unSteamUserDefaultInstance)},
    {"k_cchGameExtraInfoMax", (uint64_t )(k_cchGameExtraInfoMax)},
    {"k_cchMaxSteamErrMsg", (uint64_t )(k_cchMaxSteamErrMsg)},
    {"k_cchMaxFriendsGroupName", (uint64_t )(k_cchMaxFriendsGroupName)},
    {"k_cFriendsGroupLimit", (uint64_t )(k_cFriendsGroupLimit)},
    {"k_FriendsGroupID_Invalid", (uint64_t )(k_FriendsGroupID_Invalid)},
    {"k_cEnumerateFollowersMax", (uint64_t )(k_cEnumerateFollowersMax)},
    {"k_usFriendGameInfoQueryPort_NotInitialized", (uint64_t )(k_usFriendGameInfoQueryPort_NotInitialized)},
    {"k_usFriendGameInfoQueryPort_Error", (uint64_t )(k_usFriendGameInfoQueryPort_Error)},
    {"k_cubChatMetadataMax", (uint64_t )(k_cubChatMetadataMax)},
    {"k_cbMaxGameServerGameDir", (uint64_t )(k_cbMaxGameServerGameDir)},
    {"k_cbMaxGameServerMapName", (uint64_t )(k_cbMaxGameServerMapName)},
    {"k_cbMaxGameServerGameDescription", (uint64_t )(k_cbMaxGameServerGameDescription)},
    {"k_cbMaxGameServerName", (uint64_t )(k_cbMaxGameServerName)},
    {"k_cbMaxGameServerTags", (uint64_t )(k_cbMaxGameServerTags)},
    {"k_cbMaxGameServerGameData", (uint64_t )(k_cbMaxGameServerGameData)},
    {"HSERVERQUERY_INVALID", (uint64_t )(HSERVERQUERY_INVALID)},
    {"k_unFavoriteFlagNone", (uint64_t )(k_unFavoriteFlagNone)},
    {"k_unFavoriteFlagFavorite", (uint64_t )(k_unFavoriteFlagFavorite)},
    {"k_unFavoriteFlagHistory", (uint64_t )(k_unFavoriteFlagHistory)},
    {"k_unMaxCloudFileChunkSize", (uint64_t )(k_unMaxCloudFileChunkSize)},
    {"k_PublishedFileIdInvalid", (uint64_t )(k_PublishedFileIdInvalid)},
    {"k_UGCHandleInvalid", (uint64_t )(k_UGCHandleInvalid)},
    {"k_PublishedFileUpdateHandleInvalid", (uint64_t )(k_PublishedFileUpdateHandleInvalid)},
    {"k_UGCFileStreamHandleInvalid", (uint64_t )(k_UGCFileStreamHandleInvalid)},
    {"k_cchPublishedDocumentTitleMax", (uint64_t )(k_cchPublishedDocumentTitleMax)},
    {"k_cchPublishedDocumentDescriptionMax", (uint64_t )(k_cchPublishedDocumentDescriptionMax)},
    {"k_cchPublishedDocumentChangeDescriptionMax", (uint64_t )(k_cchPublishedDocumentChangeDescriptionMax)},
    {"k_unEnumeratePublishedFilesMaxResults", (uint64_t )(k_unEnumeratePublishedFilesMaxResults)},
    {"k_cchTagListMax", (uint64_t )(k_cchTagListMax)},
    {"k_cchFilenameMax", (uint64_t )(k_cchFilenameMax)},
    {"k_cchPublishedFileURLMax", (uint64_t )(k_cchPublishedFileURLMax)},
    {"k_cubAppProofOfPurchaseKeyMax", (uint64_t )(k_cubAppProofOfPurchaseKeyMax)},
    {"k_nScreenshotMaxTaggedUsers", (uint64_t )(k_nScreenshotMaxTaggedUsers)},
    {"k_nScreenshotMaxTaggedPublishedFiles", (uint64_t )(k_nScreenshotMaxTaggedPublishedFiles)},
    {"k_cubUFSTagTypeMax", (uint64_t )(k_cubUFSTagTypeMax)},
    {"k_cubUFSTagValueMax", (uint64_t )(k_cubUFSTagValueMax)},
    {"k_ScreenshotThumbWidth", (uint64_t )(k_ScreenshotThumbWidth)},
    {"k_UGCQueryHandleInvalid", (uint64_t )(k_UGCQueryHandleInvalid)},
    {"k_UGCUpdateHandleInvalid", (uint64_t )(k_UGCUpdateHandleInvalid)},
    {"kNumUGCResultsPerPage", (uint64_t )(kNumUGCResultsPerPage)},
    {"k_cchDeveloperMetadataMax", (uint64_t )(k_cchDeveloperMetadataMax)},
    {"INVALID_HTMLBROWSER", (uint64_t )(INVALID_HTMLBROWSER)},
    {"k_SteamItemInstanceIDInvalid", (uint64_t )(k_SteamItemInstanceIDInvalid)},
    {"k_SteamInventoryResultInvalid", (uint64_t )(k_SteamInventoryResultInvalid)},
    {"k_SteamInventoryUpdateHandleInvalid", (uint64_t )(k_SteamInventoryUpdateHandleInvalid)},
    {"k_unMaxTimelinePriority", (uint64_t )(k_unMaxTimelinePriority)},
    {"k_unTimelinePriority_KeepCurrentValue", (uint64_t )(k_unTimelinePriority_KeepCurrentValue)},
    {"k_flMaxTimelineEventDuration", (uint64_t )(k_flMaxTimelineEventDuration)},
    {"k_cchMaxPhaseIDLength", (uint64_t )(k_cchMaxPhaseIDLength)},
    {"k_HSteamNetConnection_Invalid", (uint64_t )(k_HSteamNetConnection_Invalid)},
    {"k_HSteamListenSocket_Invalid", (uint64_t )(k_HSteamListenSocket_Invalid)},
    {"k_HSteamNetPollGroup_Invalid", (uint64_t )(k_HSteamNetPollGroup_Invalid)},
    {"k_cchMaxSteamNetworkingErrMsg", (uint64_t )(k_cchMaxSteamNetworkingErrMsg)},
    {"k_cchSteamNetworkingMaxConnectionCloseReason", (uint64_t )(k_cchSteamNetworkingMaxConnectionCloseReason)},
    {"k_cchSteamNetworkingMaxConnectionDescription", (uint64_t )(k_cchSteamNetworkingMaxConnectionDescription)},
    {"k_cchSteamNetworkingMaxConnectionAppName", (uint64_t )(k_cchSteamNetworkingMaxConnectionAppName)},
    {"k_nSteamNetworkConnectionInfoFlags_Unauthenticated", (uint64_t )(k_nSteamNetworkConnectionInfoFlags_Unauthenticated)},
    {"k_nSteamNetworkConnectionInfoFlags_Unencrypted", (uint64_t )(k_nSteamNetworkConnectionInfoFlags_Unencrypted)},
    {"k_nSteamNetworkConnectionInfoFlags_LoopbackBuffers", (uint64_t )(k_nSteamNetworkConnectionInfoFlags_LoopbackBuffers)},
    {"k_nSteamNetworkConnectionInfoFlags_Fast", (uint64_t )(k_nSteamNetworkConnectionInfoFlags_Fast)},
    {"k_nSteamNetworkConnectionInfoFlags_Relayed", (uint64_t )(k_nSteamNetworkConnectionInfoFlags_Relayed)},
    {"k_nSteamNetworkConnectionInfoFlags_DualWifi", (uint64_t )(k_nSteamNetworkConnectionInfoFlags_DualWifi)},
    {"k_cbMaxSteamNetworkingSocketsMessageSizeSend", (uint64_t )(k_cbMaxSteamNetworkingSocketsMessageSizeSend)},
    {"k_nSteamNetworkingSend_Unreliable", (uint64_t )(k_nSteamNetworkingSend_Unreliable)},
    {"k_nSteamNetworkingSend_NoNagle", (uint64_t )(k_nSteamNetworkingSend_NoNagle)},
    {"k_nSteamNetworkingSend_UnreliableNoNagle", (uint64_t )(k_nSteamNetworkingSend_UnreliableNoNagle)},
    {"k_nSteamNetworkingSend_NoDelay", (uint64_t )(k_nSteamNetworkingSend_NoDelay)},
    {"k_nSteamNetworkingSend_UnreliableNoDelay", (uint64_t )(k_nSteamNetworkingSend_UnreliableNoDelay)},
    {"k_nSteamNetworkingSend_Reliable", (uint64_t )(k_nSteamNetworkingSend_Reliable)},
    {"k_nSteamNetworkingSend_ReliableNoNagle", (uint64_t )(k_nSteamNetworkingSend_ReliableNoNagle)},
    {"k_nSteamNetworkingSend_UseCurrentThread", (uint64_t )(k_nSteamNetworkingSend_UseCurrentThread)},
    {"k_nSteamNetworkingSend_AutoRestartBrokenSession", (uint64_t )(k_nSteamNetworkingSend_AutoRestartBrokenSession)},
    {"k_cchMaxSteamNetworkingPingLocationString", (uint64_t )(k_cchMaxSteamNetworkingPingLocationString)},
    {"k_nSteamNetworkingPing_Failed", (uint64_t )(k_nSteamNetworkingPing_Failed)},
    {"k_nSteamNetworkingPing_Unknown", (uint64_t )(k_nSteamNetworkingPing_Unknown)},
    {"k_nSteamNetworkingConfig_P2P_Transport_ICE_Enable_Default", (uint64_t )(k_nSteamNetworkingConfig_P2P_Transport_ICE_Enable_Default)},
    {"k_nSteamNetworkingConfig_P2P_Transport_ICE_Enable_Disable", (uint64_t )(k_nSteamNetworkingConfig_P2P_Transport_ICE_Enable_Disable)},
    {"k_nSteamNetworkingConfig_P2P_Transport_ICE_Enable_Relay", (uint64_t )(k_nSteamNetworkingConfig_P2P_Transport_ICE_Enable_Relay)},
    {"k_nSteamNetworkingConfig_P2P_Transport_ICE_Enable_Private", (uint64_t )(k_nSteamNetworkingConfig_P2P_Transport_ICE_Enable_Private)},
    {"k_nSteamNetworkingConfig_P2P_Transport_ICE_Enable_Public", (uint64_t )(k_nSteamNetworkingConfig_P2P_Transport_ICE_Enable_Public)},
    {"k_nSteamNetworkingConfig_P2P_Transport_ICE_Enable_All", (uint64_t )(k_nSteamNetworkingConfig_P2P_Transport_ICE_Enable_All)},
    {"k_SteamDatagramPOPID_dev", (uint64_t )(k_SteamDatagramPOPID_dev)},
    {"STEAMGAMESERVER_QUERY_PORT_SHARED", (uint64_t )(STEAMGAMESERVER_QUERY_PORT_SHARED)},
    {"MASTERSERVERUPDATERPORT_USEGAMESOCKETSHARE", (uint64_t )(MASTERSERVERUPDATERPORT_USEGAMESOCKETSHARE)},
    {"k_cbSteamDatagramMaxSerializedTicket", (uint64_t )(512)},
    {"k_cbMaxSteamDatagramGameCoordinatorServerLoginAppData", (uint64_t )(2048)},
    {"k_cbMaxSteamDatagramGameCoordinatorServerLoginSerialized", (uint64_t )(4096)},
    {"k_cbSteamNetworkingSocketsFakeUDPPortRecommendedMTU", (uint64_t )(k_cbSteamNetworkingSocketsFakeUDPPortRecommendedMTU)},
    {"k_cbSteamNetworkingSocketsFakeUDPPortMaxMessageSize", (uint64_t )(k_cbSteamNetworkingSocketsFakeUDPPortMaxMessageSize)},
    {"k_ESteamIPTypeIPv4", (uint64_t)(0)},
    {"k_ESteamIPTypeIPv6", (uint64_t)(1)},
    {"k_EUniverseInvalid", (uint64_t)(0)},
    {"k_EUniversePublic", (uint64_t)(1)},
    {"k_EUniverseBeta", (uint64_t)(2)},
    {"k_EUniverseInternal", (uint64_t)(3)},
    {"k_EUniverseDev", (uint64_t)(4)},
    {"k_EUniverseMax", (uint64_t)(5)},
    {"k_EResultNone", (uint64_t)(0)},
    {"k_EResultOK", (uint64_t)(1)},
    {"k_EResultFail", (uint64_t)(2)},
    {"k_EResultNoConnection", (uint64_t)(3)},
    {"k_EResultInvalidPassword", (uint64_t)(5)},
    {"k_EResultLoggedInElsewhere", (uint64_t)(6)},
    {"k_EResultInvalidProtocolVer", (uint64_t)(7)},
    {"k_EResultInvalidParam", (uint64_t)(8)},
    {"k_EResultFileNotFound", (uint64_t)(9)},
    {"k_EResultBusy", (uint64_t)(10)},
    {"k_EResultInvalidState", (uint64_t)(11)},
    {"k_EResultInvalidName", (uint64_t)(12)},
    {"k_EResultInvalidEmail", (uint64_t)(13)},
    {"k_EResultDuplicateName", (uint64_t)(14)},
    {"k_EResultAccessDenied", (uint64_t)(15)},
    {"k_EResultTimeout", (uint64_t)(16)},
    {"k_EResultBanned", (uint64_t)(17)},
    {"k_EResultAccountNotFound", (uint64_t)(18)},
    {"k_EResultInvalidSteamID", (uint64_t)(19)},
    {"k_EResultServiceUnavailable", (uint64_t)(20)},
    {"k_EResultNotLoggedOn", (uint64_t)(21)},
    {"k_EResultPending", (uint64_t)(22)},
    {"k_EResultEncryptionFailure", (uint64_t)(23)},
    {"k_EResultInsufficientPrivilege", (uint64_t)(24)},
    {"k_EResultLimitExceeded", (uint64_t)(25)},
    {"k_EResultRevoked", (uint64_t)(26)},
    {"k_EResultExpired", (uint64_t)(27)},
    {"k_EResultAlreadyRedeemed", (uint64_t)(28)},
    {"k_EResultDuplicateRequest", (uint64_t)(29)},
    {"k_EResultAlreadyOwned", (uint64_t)(30)},
    {"k_EResultIPNotFound", (uint64_t)(31)},
    {"k_EResultPersistFailed", (uint64_t)(32)},
    {"k_EResultLockingFailed", (uint64_t)(33)},
    {"k_EResultLogonSessionReplaced", (uint64_t)(34)},
    {"k_EResultConnectFailed", (uint64_t)(35)},
    {"k_EResultHandshakeFailed", (uint64_t)(36)},
    {"k_EResultIOFailure", (uint64_t)(37)},
    {"k_EResultRemoteDisconnect", (uint64_t)(38)},
    {"k_EResultShoppingCartNotFound", (uint64_t)(39)},
    {"k_EResultBlocked", (uint64_t)(40)},
    {"k_EResultIgnored", (uint64_t)(41)},
    {"k_EResultNoMatch", (uint64_t)(42)},
    {"k_EResultAccountDisabled", (uint64_t)(43)},
    {"k_EResultServiceReadOnly", (uint64_t)(44)},
    {"k_EResultAccountNotFeatured", (uint64_t)(45)},
    {"k_EResultAdministratorOK", (uint64_t)(46)},
    {"k_EResultContentVersion", (uint64_t)(47)},
    {"k_EResultTryAnotherCM", (uint64_t)(48)},
    {"k_EResultPasswordRequiredToKickSession", (uint64_t)(49)},
    {"k_EResultAlreadyLoggedInElsewhere", (uint64_t)(50)},
    {"k_EResultSuspended", (uint64_t)(51)},
    {"k_EResultCancelled", (uint64_t)(52)},
    {"k_EResultDataCorruption", (uint64_t)(53)},
    {"k_EResultDiskFull", (uint64_t)(54)},
    {"k_EResultRemoteCallFailed", (uint64_t)(55)},
    {"k_EResultPasswordUnset", (uint64_t)(56)},
    {"k_EResultExternalAccountUnlinked", (uint64_t)(57)},
    {"k_EResultPSNTicketInvalid", (uint64_t)(58)},
    {"k_EResultExternalAccountAlreadyLinked", (uint64_t)(59)},
    {"k_EResultRemoteFileConflict", (uint64_t)(60)},
    {"k_EResultIllegalPassword", (uint64_t)(61)},
    {"k_EResultSameAsPreviousValue", (uint64_t)(62)},
    {"k_EResultAccountLogonDenied", (uint64_t)(63)},
    {"k_EResultCannotUseOldPassword", (uint64_t)(64)},
    {"k_EResultInvalidLoginAuthCode", (uint64_t)(65)},
    {"k_EResultAccountLogonDeniedNoMail", (uint64_t)(66)},
    {"k_EResultHardwareNotCapableOfIPT", (uint64_t)(67)},
    {"k_EResultIPTInitError", (uint64_t)(68)},
    {"k_EResultParentalControlRestricted", (uint64_t)(69)},
    {"k_EResultFacebookQueryError", (uint64_t)(70)},
    {"k_EResultExpiredLoginAuthCode", (uint64_t)(71)},
    {"k_EResultIPLoginRestrictionFailed", (uint64_t)(72)},
    {"k_EResultAccountLockedDown", (uint64_t)(73)},
    {"k_EResultAccountLogonDeniedVerifiedEmailRequired", (uint64_t)(74)},
    {"k_EResultNoMatchingURL", (uint64_t)(75)},
    {"k_EResultBadResponse", (uint64_t)(76)},
    {"k_EResultRequirePasswordReEntry", (uint64_t)(77)},
    {"k_EResultValueOutOfRange", (uint64_t)(78)},
    {"k_EResultUnexpectedError", (uint64_t)(79)},
    {"k_EResultDisabled", (uint64_t)(80)},
    {"k_EResultInvalidCEGSubmission", (uint64_t)(81)},
    {"k_EResultRestrictedDevice", (uint64_t)(82)},
    {"k_EResultRegionLocked", (uint64_t)(83)},
    {"k_EResultRateLimitExceeded", (uint64_t)(84)},
    {"k_EResultAccountLoginDeniedNeedTwoFactor", (uint64_t)(85)},
    {"k_EResultItemDeleted", (uint64_t)(86)},
    {"k_EResultAccountLoginDeniedThrottle", (uint64_t)(87)},
    {"k_EResultTwoFactorCodeMismatch", (uint64_t)(88)},
    {"k_EResultTwoFactorActivationCodeMismatch", (uint64_t)(89)},
    {"k_EResultAccountAssociatedToMultiplePartners", (uint64_t)(90)},
    {"k_EResultNotModified", (uint64_t)(91)},
    {"k_EResultNoMobileDevice", (uint64_t)(92)},
    {"k_EResultTimeNotSynced", (uint64_t)(93)},
    {"k_EResultSmsCodeFailed", (uint64_t)(94)},
    {"k_EResultAccountLimitExceeded", (uint64_t)(95)},
    {"k_EResultAccountActivityLimitExceeded", (uint64_t)(96)},
    {"k_EResultPhoneActivityLimitExceeded", (uint64_t)(97)},
    {"k_EResultRefundToWallet", (uint64_t)(98)},
    {"k_EResultEmailSendFailure", (uint64_t)(99)},
    {"k_EResultNotSettled", (uint64_t)(100)},
    {"k_EResultNeedCaptcha", (uint64_t)(101)},
    {"k_EResultGSLTDenied", (uint64_t)(102)},
    {"k_EResultGSOwnerDenied", (uint64_t)(103)},
    {"k_EResultInvalidItemType", (uint64_t)(104)},
    {"k_EResultIPBanned", (uint64_t)(105)},
    {"k_EResultGSLTExpired", (uint64_t)(106)},
    {"k_EResultInsufficientFunds", (uint64_t)(107)},
    {"k_EResultTooManyPending", (uint64_t)(108)},
    {"k_EResultNoSiteLicensesFound", (uint64_t)(109)},
    {"k_EResultWGNetworkSendExceeded", (uint64_t)(110)},
    {"k_EResultAccountNotFriends", (uint64_t)(111)},
    {"k_EResultLimitedUserAccount", (uint64_t)(112)},
    {"k_EResultCantRemoveItem", (uint64_t)(113)},
    {"k_EResultAccountDeleted", (uint64_t)(114)},
    {"k_EResultExistingUserCancelledLicense", (uint64_t)(115)},
    {"k_EResultCommunityCooldown", (uint64_t)(116)},
    {"k_EResultNoLauncherSpecified", (uint64_t)(117)},
    {"k_EResultMustAgreeToSSA", (uint64_t)(118)},
    {"k_EResultLauncherMigrated", (uint64_t)(119)},
    {"k_EResultSteamRealmMismatch", (uint64_t)(120)},
    {"k_EResultInvalidSignature", (uint64_t)(121)},
    {"k_EResultParseFailure", (uint64_t)(122)},
    {"k_EResultNoVerifiedPhone", (uint64_t)(123)},
    {"k_EResultInsufficientBattery", (uint64_t)(124)},
    {"k_EResultChargerRequired", (uint64_t)(125)},
    {"k_EResultCachedCredentialInvalid", (uint64_t)(126)},
    {"K_EResultPhoneNumberIsVOIP", (uint64_t)(127)},
    {"k_EResultNotSupported", (uint64_t)(128)},
    {"k_EResultFamilySizeLimitExceeded", (uint64_t)(129)},
    {"k_EResultOfflineAppCacheInvalid", (uint64_t)(130)},
    {"k_EResultTryLater", (uint64_t)(131)},
    {"k_EVoiceResultOK", (uint64_t)(0)},
    {"k_EVoiceResultNotInitialized", (uint64_t)(1)},
    {"k_EVoiceResultNotRecording", (uint64_t)(2)},
    {"k_EVoiceResultNoData", (uint64_t)(3)},
    {"k_EVoiceResultBufferTooSmall", (uint64_t)(4)},
    {"k_EVoiceResultDataCorrupted", (uint64_t)(5)},
    {"k_EVoiceResultRestricted", (uint64_t)(6)},
    {"k_EVoiceResultUnsupportedCodec", (uint64_t)(7)},
    {"k_EVoiceResultReceiverOutOfDate", (uint64_t)(8)},
    {"k_EVoiceResultReceiverDidNotAnswer", (uint64_t)(9)},
    {"k_EDenyInvalid", (uint64_t)(0)},
    {"k_EDenyInvalidVersion", (uint64_t)(1)},
    {"k_EDenyGeneric", (uint64_t)(2)},
    {"k_EDenyNotLoggedOn", (uint64_t)(3)},
    {"k_EDenyNoLicense", (uint64_t)(4)},
    {"k_EDenyCheater", (uint64_t)(5)},
    {"k_EDenyLoggedInElseWhere", (uint64_t)(6)},
    {"k_EDenyUnknownText", (uint64_t)(7)},
    {"k_EDenyIncompatibleAnticheat", (uint64_t)(8)},
    {"k_EDenyMemoryCorruption", (uint64_t)(9)},
    {"k_EDenyIncompatibleSoftware", (uint64_t)(10)},
    {"k_EDenySteamConnectionLost", (uint64_t)(11)},
    {"k_EDenySteamConnectionError", (uint64_t)(12)},
    {"k_EDenySteamResponseTimedOut", (uint64_t)(13)},
    {"k_EDenySteamValidationStalled", (uint64_t)(14)},
    {"k_EDenySteamOwnerLeftGuestUser", (uint64_t)(15)},
    {"k_EBeginAuthSessionResultOK", (uint64_t)(0)},
    {"k_EBeginAuthSessionResultInvalidTicket", (uint64_t)(1)},
    {"k_EBeginAuthSessionResultDuplicateRequest", (uint64_t)(2)},
    {"k_EBeginAuthSessionResultInvalidVersion", (uint64_t)(3)},
    {"k_EBeginAuthSessionResultGameMismatch", (uint64_t)(4)},
    {"k_EBeginAuthSessionResultExpiredTicket", (uint64_t)(5)},
    {"k_EAuthSessionResponseOK", (uint64_t)(0)},
    {"k_EAuthSessionResponseUserNotConnectedToSteam", (uint64_t)(1)},
    {"k_EAuthSessionResponseNoLicenseOrExpired", (uint64_t)(2)},
    {"k_EAuthSessionResponseVACBanned", (uint64_t)(3)},
    {"k_EAuthSessionResponseLoggedInElseWhere", (uint64_t)(4)},
    {"k_EAuthSessionResponseVACCheckTimedOut", (uint64_t)(5)},
    {"k_EAuthSessionResponseAuthTicketCanceled", (uint64_t)(6)},
    {"k_EAuthSessionResponseAuthTicketInvalidAlreadyUsed", (uint64_t)(7)},
    {"k_EAuthSessionResponseAuthTicketInvalid", (uint64_t)(8)},
    {"k_EAuthSessionResponsePublisherIssuedBan", (uint64_t)(9)},
    {"k_EAuthSessionResponseAuthTicketNetworkIdentityFailure", (uint64_t)(10)},
    {"k_EUserHasLicenseResultHasLicense", (uint64_t)(0)},
    {"k_EUserHasLicenseResultDoesNotHaveLicense", (uint64_t)(1)},
    {"k_EUserHasLicenseResultNoAuth", (uint64_t)(2)},
    {"k_EAccountTypeInvalid", (uint64_t)(0)},
    {"k_EAccountTypeIndividual", (uint64_t)(1)},
    {"k_EAccountTypeMultiseat", (uint64_t)(2)},
    {"k_EAccountTypeGameServer", (uint64_t)(3)},
    {"k_EAccountTypeAnonGameServer", (uint64_t)(4)},
    {"k_EAccountTypePending", (uint64_t)(5)},
    {"k_EAccountTypeContentServer", (uint64_t)(6)},
    {"k_EAccountTypeClan", (uint64_t)(7)},
    {"k_EAccountTypeChat", (uint64_t)(8)},
    {"k_EAccountTypeConsoleUser", (uint64_t)(9)},
    {"k_EAccountTypeAnonUser", (uint64_t)(10)},
    {"k_EAccountTypeMax", (uint64_t)(11)},
    {"k_EChatEntryTypeInvalid", (uint64_t)(0)},
    {"k_EChatEntryTypeChatMsg", (uint64_t)(1)},
    {"k_EChatEntryTypeTyping", (uint64_t)(2)},
    {"k_EChatEntryTypeInviteGame", (uint64_t)(3)},
    {"k_EChatEntryTypeEmote", (uint64_t)(4)},
    {"k_EChatEntryTypeLeftConversation", (uint64_t)(6)},
    {"k_EChatEntryTypeEntered", (uint64_t)(7)},
    {"k_EChatEntryTypeWasKicked", (uint64_t)(8)},
    {"k_EChatEntryTypeWasBanned", (uint64_t)(9)},
    {"k_EChatEntryTypeDisconnected", (uint64_t)(10)},
    {"k_EChatEntryTypeHistoricalChat", (uint64_t)(11)},
    {"k_EChatEntryTypeLinkBlocked", (uint64_t)(14)},
    {"k_EChatRoomEnterResponseSuccess", (uint64_t)(1)},
    {"k_EChatRoomEnterResponseDoesntExist", (uint64_t)(2)},
    {"k_EChatRoomEnterResponseNotAllowed", (uint64_t)(3)},
    {"k_EChatRoomEnterResponseFull", (uint64_t)(4)},
    {"k_EChatRoomEnterResponseError", (uint64_t)(5)},
    {"k_EChatRoomEnterResponseBanned", (uint64_t)(6)},
    {"k_EChatRoomEnterResponseLimited", (uint64_t)(7)},
    {"k_EChatRoomEnterResponseClanDisabled", (uint64_t)(8)},
    {"k_EChatRoomEnterResponseCommunityBan", (uint64_t)(9)},
    {"k_EChatRoomEnterResponseMemberBlockedYou", (uint64_t)(10)},
    {"k_EChatRoomEnterResponseYouBlockedMember", (uint64_t)(11)},
    {"k_EChatRoomEnterResponseRatelimitExceeded", (uint64_t)(15)},
    {"k_EChatAccountInstanceMask", (uint64_t)(4095)},
    {"k_EChatInstanceFlagClan", (uint64_t)(524288)},
    {"k_EChatInstanceFlagLobby", (uint64_t)(262144)},
    {"k_EChatInstanceFlagMMSLobby", (uint64_t)(131072)},
    {"k_EPositionInvalid", (uint64_t)(-1)},
    {"k_EPositionTopLeft", (uint64_t)(0)},
    {"k_EPositionTopRight", (uint64_t)(1)},
    {"k_EPositionBottomLeft", (uint64_t)(2)},
    {"k_EPositionBottomRight", (uint64_t)(3)},
    {"k_EBroadcastUploadResultNone", (uint64_t)(0)},
    {"k_EBroadcastUploadResultOK", (uint64_t)(1)},
    {"k_EBroadcastUploadResultInitFailed", (uint64_t)(2)},
    {"k_EBroadcastUploadResultFrameFailed", (uint64_t)(3)},
    {"k_EBroadcastUploadResultTimeout", (uint64_t)(4)},
    {"k_EBroadcastUploadResultBandwidthExceeded", (uint64_t)(5)},
    {"k_EBroadcastUploadResultLowFPS", (uint64_t)(6)},
    {"k_EBroadcastUploadResultMissingKeyFrames", (uint64_t)(7)},
    {"k_EBroadcastUploadResultNoConnection", (uint64_t)(8)},
    {"k_EBroadcastUploadResultRelayFailed", (uint64_t)(9)},
    {"k_EBroadcastUploadResultSettingsChanged", (uint64_t)(10)},
    {"k_EBroadcastUploadResultMissingAudio", (uint64_t)(11)},
    {"k_EBroadcastUploadResultTooFarBehind", (uint64_t)(12)},
    {"k_EBroadcastUploadResultTranscodeBehind", (uint64_t)(13)},
    {"k_EBroadcastUploadResultNotAllowedToPlay", (uint64_t)(14)},
    {"k_EBroadcastUploadResultBusy", (uint64_t)(15)},
    {"k_EBroadcastUploadResultBanned", (uint64_t)(16)},
    {"k_EBroadcastUploadResultAlreadyActive", (uint64_t)(17)},
    {"k_EBroadcastUploadResultForcedOff", (uint64_t)(18)},
    {"k_EBroadcastUploadResultAudioBehind", (uint64_t)(19)},
    {"k_EBroadcastUploadResultShutdown", (uint64_t)(20)},
    {"k_EBroadcastUploadResultDisconnect", (uint64_t)(21)},
    {"k_EBroadcastUploadResultVideoInitFailed", (uint64_t)(22)},
    {"k_EBroadcastUploadResultAudioInitFailed", (uint64_t)(23)},
    {"k_EMarketNotAllowedReason_None", (uint64_t)(0)},
    {"k_EMarketNotAllowedReason_TemporaryFailure", (uint64_t)(1)},
    {"k_EMarketNotAllowedReason_AccountDisabled", (uint64_t)(2)},
    {"k_EMarketNotAllowedReason_AccountLockedDown", (uint64_t)(4)},
    {"k_EMarketNotAllowedReason_AccountLimited", (uint64_t)(8)},
    {"k_EMarketNotAllowedReason_TradeBanned", (uint64_t)(16)},
    {"k_EMarketNotAllowedReason_AccountNotTrusted", (uint64_t)(32)},
    {"k_EMarketNotAllowedReason_SteamGuardNotEnabled", (uint64_t)(64)},
    {"k_EMarketNotAllowedReason_SteamGuardOnlyRecentlyEnabled", (uint64_t)(128)},
    {"k_EMarketNotAllowedReason_RecentPasswordReset", (uint64_t)(256)},
    {"k_EMarketNotAllowedReason_NewPaymentMethod", (uint64_t)(512)},
    {"k_EMarketNotAllowedReason_InvalidCookie", (uint64_t)(1024)},
    {"k_EMarketNotAllowedReason_UsingNewDevice", (uint64_t)(2048)},
    {"k_EMarketNotAllowedReason_RecentSelfRefund", (uint64_t)(4096)},
    {"k_EMarketNotAllowedReason_NewPaymentMethodCannotBeVerified", (uint64_t)(8192)},
    {"k_EMarketNotAllowedReason_NoRecentPurchases", (uint64_t)(16384)},
    {"k_EMarketNotAllowedReason_AcceptedWalletGift", (uint64_t)(32768)},
    {"k_EMarketNotAllowedReason_TradeCooldown", (uint64_t)(65536)},
    {"k_EDurationControlProgress_Full", (uint64_t)(0)},
    {"k_EDurationControlProgress_Half", (uint64_t)(1)},
    {"k_EDurationControlProgress_None", (uint64_t)(2)},
    {"k_EDurationControl_ExitSoon_3h", (uint64_t)(3)},
    {"k_EDurationControl_ExitSoon_5h", (uint64_t)(4)},
    {"k_EDurationControl_ExitSoon_Night", (uint64_t)(5)},
    {"k_EDurationControlNotification_None", (uint64_t)(0)},
    {"k_EDurationControlNotification_1Hour", (uint64_t)(1)},
    {"k_EDurationControlNotification_3Hours", (uint64_t)(2)},
    {"k_EDurationControlNotification_HalfProgress", (uint64_t)(3)},
    {"k_EDurationControlNotification_NoProgress", (uint64_t)(4)},
    {"k_EDurationControlNotification_ExitSoon_3h", (uint64_t)(5)},
    {"k_EDurationControlNotification_ExitSoon_5h", (uint64_t)(6)},
    {"k_EDurationControlNotification_ExitSoon_Night", (uint64_t)(7)},
    {"k_EDurationControlOnlineState_Invalid", (uint64_t)(0)},
    {"k_EDurationControlOnlineState_Offline", (uint64_t)(1)},
    {"k_EDurationControlOnlineState_Online", (uint64_t)(2)},
    {"k_EDurationControlOnlineState_OnlineHighPri", (uint64_t)(3)},
    {"k_EBetaBranch_None", (uint64_t)(0)},
    {"k_EBetaBranch_Default", (uint64_t)(1)},
    {"k_EBetaBranch_Available", (uint64_t)(2)},
    {"k_EBetaBranch_Private", (uint64_t)(4)},
    {"k_EBetaBranch_Selected", (uint64_t)(8)},
    {"k_EBetaBranch_Installed", (uint64_t)(16)},
    {"k_ESteamIPv6ConnectivityProtocol_Invalid", (uint64_t)(0)},
    {"k_ESteamIPv6ConnectivityProtocol_HTTP", (uint64_t)(1)},
    {"k_ESteamIPv6ConnectivityProtocol_UDP", (uint64_t)(2)},
    {"k_ESteamIPv6ConnectivityState_Unknown", (uint64_t)(0)},
    {"k_ESteamIPv6ConnectivityState_Good", (uint64_t)(1)},
    {"k_ESteamIPv6ConnectivityState_Bad", (uint64_t)(2)},
    {"k_EFriendRelationshipNone", (uint64_t)(0)},
    {"k_EFriendRelationshipBlocked", (uint64_t)(1)},
    {"k_EFriendRelationshipRequestRecipient", (uint64_t)(2)},
    {"k_EFriendRelationshipFriend", (uint64_t)(3)},
    {"k_EFriendRelationshipRequestInitiator", (uint64_t)(4)},
    {"k_EFriendRelationshipIgnored", (uint64_t)(5)},
    {"k_EFriendRelationshipIgnoredFriend", (uint64_t)(6)},
    {"k_EFriendRelationshipSuggested_DEPRECATED", (uint64_t)(7)},
    {"k_EFriendRelationshipMax", (uint64_t)(8)},
    {"k_EPersonaStateOffline", (uint64_t)(0)},
    {"k_EPersonaStateOnline", (uint64_t)(1)},
    {"k_EPersonaStateBusy", (uint64_t)(2)},
    {"k_EPersonaStateAway", (uint64_t)(3)},
    {"k_EPersonaStateSnooze", (uint64_t)(4)},
    {"k_EPersonaStateLookingToTrade", (uint64_t)(5)},
    {"k_EPersonaStateLookingToPlay", (uint64_t)(6)},
    {"k_EPersonaStateInvisible", (uint64_t)(7)},
    {"k_EPersonaStateMax", (uint64_t)(8)},
    {"k_EFriendFlagNone", (uint64_t)(0)},
    {"k_EFriendFlagBlocked", (uint64_t)(1)},
    {"k_EFriendFlagFriendshipRequested", (uint64_t)(2)},
    {"k_EFriendFlagImmediate", (uint64_t)(4)},
    {"k_EFriendFlagClanMember", (uint64_t)(8)},
    {"k_EFriendFlagOnGameServer", (uint64_t)(16)},
    {"k_EFriendFlagRequestingFriendship", (uint64_t)(128)},
    {"k_EFriendFlagRequestingInfo", (uint64_t)(256)},
    {"k_EFriendFlagIgnored", (uint64_t)(512)},
    {"k_EFriendFlagIgnoredFriend", (uint64_t)(1024)},
    {"k_EFriendFlagChatMember", (uint64_t)(4096)},
    {"k_EFriendFlagAll", (uint64_t)(65535)},
    {"k_EOverlayToStoreFlag_None", (uint64_t)(0)},
    {"k_EOverlayToStoreFlag_AddToCart", (uint64_t)(1)},
    {"k_EOverlayToStoreFlag_AddToCartAndShow", (uint64_t)(2)},
    {"k_EActivateGameOverlayToWebPageMode_Default", (uint64_t)(0)},
    {"k_EActivateGameOverlayToWebPageMode_Modal", (uint64_t)(1)},
    {"k_ECommunityProfileItemType_AnimatedAvatar", (uint64_t)(0)},
    {"k_ECommunityProfileItemType_AvatarFrame", (uint64_t)(1)},
    {"k_ECommunityProfileItemType_ProfileModifier", (uint64_t)(2)},
    {"k_ECommunityProfileItemType_ProfileBackground", (uint64_t)(3)},
    {"k_ECommunityProfileItemType_MiniProfileBackground", (uint64_t)(4)},
    {"k_ECommunityProfileItemProperty_ImageSmall", (uint64_t)(0)},
    {"k_ECommunityProfileItemProperty_ImageLarge", (uint64_t)(1)},
    {"k_ECommunityProfileItemProperty_InternalName", (uint64_t)(2)},
    {"k_ECommunityProfileItemProperty_Title", (uint64_t)(3)},
    {"k_ECommunityProfileItemProperty_Description", (uint64_t)(4)},
    {"k_ECommunityProfileItemProperty_AppID", (uint64_t)(5)},
    {"k_ECommunityProfileItemProperty_TypeID", (uint64_t)(6)},
    {"k_ECommunityProfileItemProperty_Class", (uint64_t)(7)},
    {"k_ECommunityProfileItemProperty_MovieWebM", (uint64_t)(8)},
    {"k_ECommunityProfileItemProperty_MovieMP4", (uint64_t)(9)},
    {"k_ECommunityProfileItemProperty_MovieWebMSmall", (uint64_t)(10)},
    {"k_ECommunityProfileItemProperty_MovieMP4Small", (uint64_t)(11)},
    {"k_EPersonaChangeName", (uint64_t)(1)},
    {"k_EPersonaChangeStatus", (uint64_t)(2)},
    {"k_EPersonaChangeComeOnline", (uint64_t)(4)},
    {"k_EPersonaChangeGoneOffline", (uint64_t)(8)},
    {"k_EPersonaChangeGamePlayed", (uint64_t)(16)},
    {"k_EPersonaChangeGameServer", (uint64_t)(32)},
    {"k_EPersonaChangeAvatar", (uint64_t)(64)},
    {"k_EPersonaChangeJoinedSource", (uint64_t)(128)},
    {"k_EPersonaChangeLeftSource", (uint64_t)(256)},
    {"k_EPersonaChangeRelationshipChanged", (uint64_t)(512)},
    {"k_EPersonaChangeNameFirstSet", (uint64_t)(1024)},
    {"k_EPersonaChangeBroadcast", (uint64_t)(2048)},
    {"k_EPersonaChangeNickname", (uint64_t)(4096)},
    {"k_EPersonaChangeSteamLevel", (uint64_t)(8192)},
    {"k_EPersonaChangeRichPresence", (uint64_t)(16384)},
    {"k_ESteamAPICallFailureNone", (uint64_t)(-1)},
    {"k_ESteamAPICallFailureSteamGone", (uint64_t)(0)},
    {"k_ESteamAPICallFailureNetworkFailure", (uint64_t)(1)},
    {"k_ESteamAPICallFailureInvalidHandle", (uint64_t)(2)},
    {"k_ESteamAPICallFailureMismatchedCallback", (uint64_t)(3)},
    {"k_EGamepadTextInputModeNormal", (uint64_t)(0)},
    {"k_EGamepadTextInputModePassword", (uint64_t)(1)},
    {"k_EGamepadTextInputLineModeSingleLine", (uint64_t)(0)},
    {"k_EGamepadTextInputLineModeMultipleLines", (uint64_t)(1)},
    {"k_EFloatingGamepadTextInputModeModeSingleLine", (uint64_t)(0)},
    {"k_EFloatingGamepadTextInputModeModeMultipleLines", (uint64_t)(1)},
    {"k_EFloatingGamepadTextInputModeModeEmail", (uint64_t)(2)},
    {"k_EFloatingGamepadTextInputModeModeNumeric", (uint64_t)(3)},
    {"k_ETextFilteringContextUnknown", (uint64_t)(0)},
    {"k_ETextFilteringContextGameContent", (uint64_t)(1)},
    {"k_ETextFilteringContextChat", (uint64_t)(2)},
    {"k_ETextFilteringContextName", (uint64_t)(3)},
    {"k_ESteamHardwareTypeNone", (uint64_t)(0)},
    {"k_ESteamHardwareTypeSteamDeck", (uint64_t)(1)},
    {"k_ESteamHardwareTypeSteamMachine", (uint64_t)(2)},
    {"k_ESteamHardwareTypeSteamFrame", (uint64_t)(3)},
    {"k_ESteamHardwareDefaultConfigNone", (uint64_t)(0)},
    {"k_ESteamHardwareDefaultConfigLow", (uint64_t)(1)},
    {"k_ESteamHardwareDefaultConfigMedium", (uint64_t)(2)},
    {"k_ESteamHardwareDefaultConfigHigh", (uint64_t)(3)},
    {"k_ESteamHardwareDefaultConfigMax", (uint64_t)(4)},
    {"k_ESteamHardwareDefaultConfigSteamDeck", (uint64_t)(5)},
    {"k_ESteamHardwareDefaultConfigSteamMachine", (uint64_t)(6)},
    {"k_ESteamHardwareDefaultConfigSteamFrame", (uint64_t)(7)},
    {"k_ECheckFileSignatureInvalidSignature", (uint64_t)(0)},
    {"k_ECheckFileSignatureValidSignature", (uint64_t)(1)},
    {"k_ECheckFileSignatureFileNotFound", (uint64_t)(2)},
    {"k_ECheckFileSignatureNoSignaturesFoundForThisApp", (uint64_t)(3)},
    {"k_ECheckFileSignatureNoSignaturesFoundForThisFile", (uint64_t)(4)},
    {"eServerResponded", (uint64_t)(0)},
    {"eServerFailedToRespond", (uint64_t)(1)},
    {"eNoServersListedOnMasterServer", (uint64_t)(2)},
    {"k_ELobbyTypePrivate", (uint64_t)(0)},
    {"k_ELobbyTypeFriendsOnly", (uint64_t)(1)},
    {"k_ELobbyTypePublic", (uint64_t)(2)},
    {"k_ELobbyTypeInvisible", (uint64_t)(3)},
    {"k_ELobbyTypePrivateUnique", (uint64_t)(4)},
    {"k_ELobbyComparisonEqualToOrLessThan", (uint64_t)(-2)},
    {"k_ELobbyComparisonLessThan", (uint64_t)(-1)},
    {"k_ELobbyComparisonEqual", (uint64_t)(0)},
    {"k_ELobbyComparisonGreaterThan", (uint64_t)(1)},
    {"k_ELobbyComparisonEqualToOrGreaterThan", (uint64_t)(2)},
    {"k_ELobbyComparisonNotEqual", (uint64_t)(3)},
    {"k_ELobbyDistanceFilterClose", (uint64_t)(0)},
    {"k_ELobbyDistanceFilterDefault", (uint64_t)(1)},
    {"k_ELobbyDistanceFilterFar", (uint64_t)(2)},
    {"k_ELobbyDistanceFilterWorldwide", (uint64_t)(3)},
    {"k_EChatMemberStateChangeEntered", (uint64_t)(1)},
    {"k_EChatMemberStateChangeLeft", (uint64_t)(2)},
    {"k_EChatMemberStateChangeDisconnected", (uint64_t)(4)},
    {"k_EChatMemberStateChangeKicked", (uint64_t)(8)},
    {"k_EChatMemberStateChangeBanned", (uint64_t)(16)},
    {"k_ESteamPartyBeaconLocationType_Invalid", (uint64_t)(0)},
    {"k_ESteamPartyBeaconLocationType_ChatGroup", (uint64_t)(1)},
    {"k_ESteamPartyBeaconLocationType_Max", (uint64_t)(2)},
    {"k_ESteamPartyBeaconLocationDataInvalid", (uint64_t)(0)},
    {"k_ESteamPartyBeaconLocationDataName", (uint64_t)(1)},
    {"k_ESteamPartyBeaconLocationDataIconURLSmall", (uint64_t)(2)},
    {"k_ESteamPartyBeaconLocationDataIconURLMedium", (uint64_t)(3)},
    {"k_ESteamPartyBeaconLocationDataIconURLLarge", (uint64_t)(4)},
    {"k_ERemoteStoragePlatformNone", (uint64_t)(0)},
    {"k_ERemoteStoragePlatformWindows", (uint64_t)(1)},
    {"k_ERemoteStoragePlatformOSX", (uint64_t)(2)},
    {"k_ERemoteStoragePlatformPS3", (uint64_t)(4)},
    {"k_ERemoteStoragePlatformLinux", (uint64_t)(8)},
    {"k_ERemoteStoragePlatformSwitch", (uint64_t)(16)},
    {"k_ERemoteStoragePlatformAndroid", (uint64_t)(32)},
    {"k_ERemoteStoragePlatformIOS", (uint64_t)(64)},
    {"k_ERemoteStoragePlatformAll", (uint64_t)(-1)},
    {"k_ERemoteStoragePublishedFileVisibilityPublic", (uint64_t)(0)},
    {"k_ERemoteStoragePublishedFileVisibilityFriendsOnly", (uint64_t)(1)},
    {"k_ERemoteStoragePublishedFileVisibilityPrivate", (uint64_t)(2)},
    {"k_ERemoteStoragePublishedFileVisibilityUnlisted", (uint64_t)(3)},
    {"k_EWorkshopFileTypeFirst", (uint64_t)(0)},
    {"k_EWorkshopFileTypeCommunity", (uint64_t)(0)},
    {"k_EWorkshopFileTypeMicrotransaction", (uint64_t)(1)},
    {"k_EWorkshopFileTypeCollection", (uint64_t)(2)},
    {"k_EWorkshopFileTypeArt", (uint64_t)(3)},
    {"k_EWorkshopFileTypeVideo", (uint64_t)(4)},
    {"k_EWorkshopFileTypeScreenshot", (uint64_t)(5)},
    {"k_EWorkshopFileTypeGame", (uint64_t)(6)},
    {"k_EWorkshopFileTypeSoftware", (uint64_t)(7)},
    {"k_EWorkshopFileTypeConcept", (uint64_t)(8)},
    {"k_EWorkshopFileTypeWebGuide", (uint64_t)(9)},
    {"k_EWorkshopFileTypeIntegratedGuide", (uint64_t)(10)},
    {"k_EWorkshopFileTypeMerch", (uint64_t)(11)},
    {"k_EWorkshopFileTypeControllerBinding", (uint64_t)(12)},
    {"k_EWorkshopFileTypeSteamworksAccessInvite", (uint64_t)(13)},
    {"k_EWorkshopFileTypeSteamVideo", (uint64_t)(14)},
    {"k_EWorkshopFileTypeGameManagedItem", (uint64_t)(15)},
    {"k_EWorkshopFileTypeClip", (uint64_t)(16)},
    {"k_EWorkshopFileTypeMax", (uint64_t)(17)},
    {"k_EWorkshopVoteUnvoted", (uint64_t)(0)},
    {"k_EWorkshopVoteFor", (uint64_t)(1)},
    {"k_EWorkshopVoteAgainst", (uint64_t)(2)},
    {"k_EWorkshopVoteLater", (uint64_t)(3)},
    {"k_EWorkshopFileActionPlayed", (uint64_t)(0)},
    {"k_EWorkshopFileActionCompleted", (uint64_t)(1)},
    {"k_EWorkshopEnumerationTypeRankedByVote", (uint64_t)(0)},
    {"k_EWorkshopEnumerationTypeRecent", (uint64_t)(1)},
    {"k_EWorkshopEnumerationTypeTrending", (uint64_t)(2)},
    {"k_EWorkshopEnumerationTypeFavoritesOfFriends", (uint64_t)(3)},
    {"k_EWorkshopEnumerationTypeVotedByFriends", (uint64_t)(4)},
    {"k_EWorkshopEnumerationTypeContentByFriends", (uint64_t)(5)},
    {"k_EWorkshopEnumerationTypeRecentFromFollowedUsers", (uint64_t)(6)},
    {"k_EWorkshopVideoProviderNone", (uint64_t)(0)},
    {"k_EWorkshopVideoProviderYoutube", (uint64_t)(1)},
    {"k_EUGCRead_ContinueReadingUntilFinished", (uint64_t)(0)},
    {"k_EUGCRead_ContinueReading", (uint64_t)(1)},
    {"k_EUGCRead_Close", (uint64_t)(2)},
    {"k_ERemoteStorageLocalFileChange_Invalid", (uint64_t)(0)},
    {"k_ERemoteStorageLocalFileChange_FileUpdated", (uint64_t)(1)},
    {"k_ERemoteStorageLocalFileChange_FileDeleted", (uint64_t)(2)},
    {"k_ERemoteStorageFilePathType_Invalid", (uint64_t)(0)},
    {"k_ERemoteStorageFilePathType_Absolute", (uint64_t)(1)},
    {"k_ERemoteStorageFilePathType_APIFilename", (uint64_t)(2)},
    {"k_ELeaderboardDataRequestGlobal", (uint64_t)(0)},
    {"k_ELeaderboardDataRequestGlobalAroundUser", (uint64_t)(1)},
    {"k_ELeaderboardDataRequestFriends", (uint64_t)(2)},
    {"k_ELeaderboardDataRequestUsers", (uint64_t)(3)},
    {"k_ELeaderboardSortMethodNone", (uint64_t)(0)},
    {"k_ELeaderboardSortMethodAscending", (uint64_t)(1)},
    {"k_ELeaderboardSortMethodDescending", (uint64_t)(2)},
    {"k_ELeaderboardDisplayTypeNone", (uint64_t)(0)},
    {"k_ELeaderboardDisplayTypeNumeric", (uint64_t)(1)},
    {"k_ELeaderboardDisplayTypeTimeSeconds", (uint64_t)(2)},
    {"k_ELeaderboardDisplayTypeTimeMilliSeconds", (uint64_t)(3)},
    {"k_ELeaderboardUploadScoreMethodNone", (uint64_t)(0)},
    {"k_ELeaderboardUploadScoreMethodKeepBest", (uint64_t)(1)},
    {"k_ELeaderboardUploadScoreMethodForceUpdate", (uint64_t)(2)},
    {"k_EGamePerformanceSetting_NotSet", (uint64_t)(0)},
    {"k_EGamePerformanceSetting_Low", (uint64_t)(1)},
    {"k_EGamePerformanceSetting_Medium", (uint64_t)(2)},
    {"k_EGamePerformanceSetting_High", (uint64_t)(3)},
    {"k_EGamePerformanceSetting_Ultra", (uint64_t)(4)},
    {"k_EGamePerformanceSetting_Custom", (uint64_t)(5)},
    {"k_EP2PSessionErrorNone", (uint64_t)(0)},
    {"k_EP2PSessionErrorNoRightsToApp", (uint64_t)(2)},
    {"k_EP2PSessionErrorTimeout", (uint64_t)(4)},
    {"k_EP2PSessionErrorNotRunningApp_DELETED", (uint64_t)(1)},
    {"k_EP2PSessionErrorDestinationNotLoggedIn_DELETED", (uint64_t)(3)},
    {"k_EP2PSessionErrorMax", (uint64_t)(5)},
    {"k_EP2PSendUnreliable", (uint64_t)(0)},
    {"k_EP2PSendUnreliableNoDelay", (uint64_t)(1)},
    {"k_EP2PSendReliable", (uint64_t)(2)},
    {"k_EP2PSendReliableWithBuffering", (uint64_t)(3)},
    {"k_ESNetSocketStateInvalid", (uint64_t)(0)},
    {"k_ESNetSocketStateConnected", (uint64_t)(1)},
    {"k_ESNetSocketStateInitiated", (uint64_t)(10)},
    {"k_ESNetSocketStateLocalCandidatesFound", (uint64_t)(11)},
    {"k_ESNetSocketStateReceivedRemoteCandidates", (uint64_t)(12)},
    {"k_ESNetSocketStateChallengeHandshake", (uint64_t)(15)},
    {"k_ESNetSocketStateDisconnecting", (uint64_t)(21)},
    {"k_ESNetSocketStateLocalDisconnect", (uint64_t)(22)},
    {"k_ESNetSocketStateTimeoutDuringConnect", (uint64_t)(23)},
    {"k_ESNetSocketStateRemoteEndDisconnected", (uint64_t)(24)},
    {"k_ESNetSocketStateConnectionBroken", (uint64_t)(25)},
    {"k_ESNetSocketConnectionTypeNotConnected", (uint64_t)(0)},
    {"k_ESNetSocketConnectionTypeUDP", (uint64_t)(1)},
    {"k_ESNetSocketConnectionTypeUDPRelay", (uint64_t)(2)},
    {"k_EVRScreenshotType_None", (uint64_t)(0)},
    {"k_EVRScreenshotType_Mono", (uint64_t)(1)},
    {"k_EVRScreenshotType_Stereo", (uint64_t)(2)},
    {"k_EVRScreenshotType_MonoCubemap", (uint64_t)(3)},
    {"k_EVRScreenshotType_MonoPanorama", (uint64_t)(4)},
    {"k_EVRScreenshotType_StereoPanorama", (uint64_t)(5)},
    {"AudioPlayback_Undefined", (uint64_t)(0)},
    {"AudioPlayback_Playing", (uint64_t)(1)},
    {"AudioPlayback_Paused", (uint64_t)(2)},
    {"AudioPlayback_Idle", (uint64_t)(3)},
    {"k_EHTTPMethodInvalid", (uint64_t)(0)},
    {"k_EHTTPMethodGET", (uint64_t)(1)},
    {"k_EHTTPMethodHEAD", (uint64_t)(2)},
    {"k_EHTTPMethodPOST", (uint64_t)(3)},
    {"k_EHTTPMethodPUT", (uint64_t)(4)},
    {"k_EHTTPMethodDELETE", (uint64_t)(5)},
    {"k_EHTTPMethodOPTIONS", (uint64_t)(6)},
    {"k_EHTTPMethodPATCH", (uint64_t)(7)},
    {"k_EHTTPStatusCodeInvalid", (uint64_t)(0)},
    {"k_EHTTPStatusCode100Continue", (uint64_t)(100)},
    {"k_EHTTPStatusCode101SwitchingProtocols", (uint64_t)(101)},
    {"k_EHTTPStatusCode200OK", (uint64_t)(200)},
    {"k_EHTTPStatusCode201Created", (uint64_t)(201)},
    {"k_EHTTPStatusCode202Accepted", (uint64_t)(202)},
    {"k_EHTTPStatusCode203NonAuthoritative", (uint64_t)(203)},
    {"k_EHTTPStatusCode204NoContent", (uint64_t)(204)},
    {"k_EHTTPStatusCode205ResetContent", (uint64_t)(205)},
    {"k_EHTTPStatusCode206PartialContent", (uint64_t)(206)},
    {"k_EHTTPStatusCode300MultipleChoices", (uint64_t)(300)},
    {"k_EHTTPStatusCode301MovedPermanently", (uint64_t)(301)},
    {"k_EHTTPStatusCode302Found", (uint64_t)(302)},
    {"k_EHTTPStatusCode303SeeOther", (uint64_t)(303)},
    {"k_EHTTPStatusCode304NotModified", (uint64_t)(304)},
    {"k_EHTTPStatusCode305UseProxy", (uint64_t)(305)},
    {"k_EHTTPStatusCode307TemporaryRedirect", (uint64_t)(307)},
    {"k_EHTTPStatusCode308PermanentRedirect", (uint64_t)(308)},
    {"k_EHTTPStatusCode400BadRequest", (uint64_t)(400)},
    {"k_EHTTPStatusCode401Unauthorized", (uint64_t)(401)},
    {"k_EHTTPStatusCode402PaymentRequired", (uint64_t)(402)},
    {"k_EHTTPStatusCode403Forbidden", (uint64_t)(403)},
    {"k_EHTTPStatusCode404NotFound", (uint64_t)(404)},
    {"k_EHTTPStatusCode405MethodNotAllowed", (uint64_t)(405)},
    {"k_EHTTPStatusCode406NotAcceptable", (uint64_t)(406)},
    {"k_EHTTPStatusCode407ProxyAuthRequired", (uint64_t)(407)},
    {"k_EHTTPStatusCode408RequestTimeout", (uint64_t)(408)},
    {"k_EHTTPStatusCode409Conflict", (uint64_t)(409)},
    {"k_EHTTPStatusCode410Gone", (uint64_t)(410)},
    {"k_EHTTPStatusCode411LengthRequired", (uint64_t)(411)},
    {"k_EHTTPStatusCode412PreconditionFailed", (uint64_t)(412)},
    {"k_EHTTPStatusCode413RequestEntityTooLarge", (uint64_t)(413)},
    {"k_EHTTPStatusCode414RequestURITooLong", (uint64_t)(414)},
    {"k_EHTTPStatusCode415UnsupportedMediaType", (uint64_t)(415)},
    {"k_EHTTPStatusCode416RequestedRangeNotSatisfiable", (uint64_t)(416)},
    {"k_EHTTPStatusCode417ExpectationFailed", (uint64_t)(417)},
    {"k_EHTTPStatusCode4xxUnknown", (uint64_t)(418)},
    {"k_EHTTPStatusCode421MisdirectedRequest", (uint64_t)(421)},
    {"k_EHTTPStatusCode422UnprocessableContent", (uint64_t)(422)},
    {"k_EHTTPStatusCode423Locked", (uint64_t)(423)},
    {"k_EHTTPStatusCode424FailedDependency", (uint64_t)(424)},
    {"k_EHTTPStatusCode425TooEarly", (uint64_t)(425)},
    {"k_EHTTPStatusCode426UpgradeRequired", (uint64_t)(426)},
    {"k_EHTTPStatusCode428PreconditionRequired", (uint64_t)(428)},
    {"k_EHTTPStatusCode429TooManyRequests", (uint64_t)(429)},
    {"k_EHTTPStatusCode431RequestHeaderFieldsTooLarge", (uint64_t)(431)},
    {"k_EHTTPStatusCode444ConnectionClosed", (uint64_t)(444)},
    {"k_EHTTPStatusCode451UnavailableForLegalReasons", (uint64_t)(451)},
    {"k_EHTTPStatusCode500InternalServerError", (uint64_t)(500)},
    {"k_EHTTPStatusCode501NotImplemented", (uint64_t)(501)},
    {"k_EHTTPStatusCode502BadGateway", (uint64_t)(502)},
    {"k_EHTTPStatusCode503ServiceUnavailable", (uint64_t)(503)},
    {"k_EHTTPStatusCode504GatewayTimeout", (uint64_t)(504)},
    {"k_EHTTPStatusCode505HTTPVersionNotSupported", (uint64_t)(505)},
    {"k_EHTTPStatusCode506VariantAlsoNegotiates", (uint64_t)(506)},
    {"k_EHTTPStatusCode507InsufficientStorage", (uint64_t)(507)},
    {"k_EHTTPStatusCode508LoopDetected", (uint64_t)(508)},
    {"k_EHTTPStatusCode510NotExtended", (uint64_t)(510)},
    {"k_EHTTPStatusCode511NetworkAuthenticationRequired", (uint64_t)(511)},
    {"k_EHTTPStatusCode5xxUnknown", (uint64_t)(599)},
    {"k_EInputSourceMode_None", (uint64_t)(0)},
    {"k_EInputSourceMode_Dpad", (uint64_t)(1)},
    {"k_EInputSourceMode_Buttons", (uint64_t)(2)},
    {"k_EInputSourceMode_FourButtons", (uint64_t)(3)},
    {"k_EInputSourceMode_AbsoluteMouse", (uint64_t)(4)},
    {"k_EInputSourceMode_RelativeMouse", (uint64_t)(5)},
    {"k_EInputSourceMode_JoystickMove", (uint64_t)(6)},
    {"k_EInputSourceMode_JoystickMouse", (uint64_t)(7)},
    {"k_EInputSourceMode_JoystickCamera", (uint64_t)(8)},
    {"k_EInputSourceMode_ScrollWheel", (uint64_t)(9)},
    {"k_EInputSourceMode_Trigger", (uint64_t)(10)},
    {"k_EInputSourceMode_TouchMenu", (uint64_t)(11)},
    {"k_EInputSourceMode_MouseJoystick", (uint64_t)(12)},
    {"k_EInputSourceMode_MouseRegion", (uint64_t)(13)},
    {"k_EInputSourceMode_RadialMenu", (uint64_t)(14)},
    {"k_EInputSourceMode_SingleButton", (uint64_t)(15)},
    {"k_EInputSourceMode_Switches", (uint64_t)(16)},
    {"k_EInputActionOrigin_None", (uint64_t)(0)},
    {"k_EInputActionOrigin_SteamController_A", (uint64_t)(1)},
    {"k_EInputActionOrigin_SteamController_B", (uint64_t)(2)},
    {"k_EInputActionOrigin_SteamController_X", (uint64_t)(3)},
    {"k_EInputActionOrigin_SteamController_Y", (uint64_t)(4)},
    {"k_EInputActionOrigin_SteamController_LeftBumper", (uint64_t)(5)},
    {"k_EInputActionOrigin_SteamController_RightBumper", (uint64_t)(6)},
    {"k_EInputActionOrigin_SteamController_LeftGrip", (uint64_t)(7)},
    {"k_EInputActionOrigin_SteamController_RightGrip", (uint64_t)(8)},
    {"k_EInputActionOrigin_SteamController_Start", (uint64_t)(9)},
    {"k_EInputActionOrigin_SteamController_Back", (uint64_t)(10)},
    {"k_EInputActionOrigin_SteamController_LeftPad_Touch", (uint64_t)(11)},
    {"k_EInputActionOrigin_SteamController_LeftPad_Swipe", (uint64_t)(12)},
    {"k_EInputActionOrigin_SteamController_LeftPad_Click", (uint64_t)(13)},
    {"k_EInputActionOrigin_SteamController_LeftPad_DPadNorth", (uint64_t)(14)},
    {"k_EInputActionOrigin_SteamController_LeftPad_DPadSouth", (uint64_t)(15)},
    {"k_EInputActionOrigin_SteamController_LeftPad_DPadWest", (uint64_t)(16)},
    {"k_EInputActionOrigin_SteamController_LeftPad_DPadEast", (uint64_t)(17)},
    {"k_EInputActionOrigin_SteamController_RightPad_Touch", (uint64_t)(18)},
    {"k_EInputActionOrigin_SteamController_RightPad_Swipe", (uint64_t)(19)},
    {"k_EInputActionOrigin_SteamController_RightPad_Click", (uint64_t)(20)},
    {"k_EInputActionOrigin_SteamController_RightPad_DPadNorth", (uint64_t)(21)},
    {"k_EInputActionOrigin_SteamController_RightPad_DPadSouth", (uint64_t)(22)},
    {"k_EInputActionOrigin_SteamController_RightPad_DPadWest", (uint64_t)(23)},
    {"k_EInputActionOrigin_SteamController_RightPad_DPadEast", (uint64_t)(24)},
    {"k_EInputActionOrigin_SteamController_LeftTrigger_Pull", (uint64_t)(25)},
    {"k_EInputActionOrigin_SteamController_LeftTrigger_Click", (uint64_t)(26)},
    {"k_EInputActionOrigin_SteamController_RightTrigger_Pull", (uint64_t)(27)},
    {"k_EInputActionOrigin_SteamController_RightTrigger_Click", (uint64_t)(28)},
    {"k_EInputActionOrigin_SteamController_LeftStick_Move", (uint64_t)(29)},
    {"k_EInputActionOrigin_SteamController_LeftStick_Click", (uint64_t)(30)},
    {"k_EInputActionOrigin_SteamController_LeftStick_DPadNorth", (uint64_t)(31)},
    {"k_EInputActionOrigin_SteamController_LeftStick_DPadSouth", (uint64_t)(32)},
    {"k_EInputActionOrigin_SteamController_LeftStick_DPadWest", (uint64_t)(33)},
    {"k_EInputActionOrigin_SteamController_LeftStick_DPadEast", (uint64_t)(34)},
    {"k_EInputActionOrigin_SteamController_Gyro_Move", (uint64_t)(35)},
    {"k_EInputActionOrigin_SteamController_Gyro_Pitch", (uint64_t)(36)},
    {"k_EInputActionOrigin_SteamController_Gyro_Yaw", (uint64_t)(37)},
    {"k_EInputActionOrigin_SteamController_Gyro_Roll", (uint64_t)(38)},
    {"k_EInputActionOrigin_SteamController_Reserved0", (uint64_t)(39)},
    {"k_EInputActionOrigin_SteamController_Reserved1", (uint64_t)(40)},
    {"k_EInputActionOrigin_SteamController_Reserved2", (uint64_t)(41)},
    {"k_EInputActionOrigin_SteamController_Reserved3", (uint64_t)(42)},
    {"k_EInputActionOrigin_SteamController_Reserved4", (uint64_t)(43)},
    {"k_EInputActionOrigin_SteamController_Reserved5", (uint64_t)(44)},
    {"k_EInputActionOrigin_SteamController_Reserved6", (uint64_t)(45)},
    {"k_EInputActionOrigin_SteamController_Reserved7", (uint64_t)(46)},
    {"k_EInputActionOrigin_SteamController_Reserved8", (uint64_t)(47)},
    {"k_EInputActionOrigin_SteamController_Reserved9", (uint64_t)(48)},
    {"k_EInputActionOrigin_SteamController_Reserved10", (uint64_t)(49)},
    {"k_EInputActionOrigin_PS4_X", (uint64_t)(50)},
    {"k_EInputActionOrigin_PS4_Circle", (uint64_t)(51)},
    {"k_EInputActionOrigin_PS4_Triangle", (uint64_t)(52)},
    {"k_EInputActionOrigin_PS4_Square", (uint64_t)(53)},
    {"k_EInputActionOrigin_PS4_LeftBumper", (uint64_t)(54)},
    {"k_EInputActionOrigin_PS4_RightBumper", (uint64_t)(55)},
    {"k_EInputActionOrigin_PS4_Options", (uint64_t)(56)},
    {"k_EInputActionOrigin_PS4_Share", (uint64_t)(57)},
    {"k_EInputActionOrigin_PS4_LeftPad_Touch", (uint64_t)(58)},
    {"k_EInputActionOrigin_PS4_LeftPad_Swipe", (uint64_t)(59)},
    {"k_EInputActionOrigin_PS4_LeftPad_Click", (uint64_t)(60)},
    {"k_EInputActionOrigin_PS4_LeftPad_DPadNorth", (uint64_t)(61)},
    {"k_EInputActionOrigin_PS4_LeftPad_DPadSouth", (uint64_t)(62)},
    {"k_EInputActionOrigin_PS4_LeftPad_DPadWest", (uint64_t)(63)},
    {"k_EInputActionOrigin_PS4_LeftPad_DPadEast", (uint64_t)(64)},
    {"k_EInputActionOrigin_PS4_RightPad_Touch", (uint64_t)(65)},
    {"k_EInputActionOrigin_PS4_RightPad_Swipe", (uint64_t)(66)},
    {"k_EInputActionOrigin_PS4_RightPad_Click", (uint64_t)(67)},
    {"k_EInputActionOrigin_PS4_RightPad_DPadNorth", (uint64_t)(68)},
    {"k_EInputActionOrigin_PS4_RightPad_DPadSouth", (uint64_t)(69)},
    {"k_EInputActionOrigin_PS4_RightPad_DPadWest", (uint64_t)(70)},
    {"k_EInputActionOrigin_PS4_RightPad_DPadEast", (uint64_t)(71)},
    {"k_EInputActionOrigin_PS4_CenterPad_Touch", (uint64_t)(72)},
    {"k_EInputActionOrigin_PS4_CenterPad_Swipe", (uint64_t)(73)},
    {"k_EInputActionOrigin_PS4_CenterPad_Click", (uint64_t)(74)},
    {"k_EInputActionOrigin_PS4_CenterPad_DPadNorth", (uint64_t)(75)},
    {"k_EInputActionOrigin_PS4_CenterPad_DPadSouth", (uint64_t)(76)},
    {"k_EInputActionOrigin_PS4_CenterPad_DPadWest", (uint64_t)(77)},
    {"k_EInputActionOrigin_PS4_CenterPad_DPadEast", (uint64_t)(78)},
    {"k_EInputActionOrigin_PS4_LeftTrigger_Pull", (uint64_t)(79)},
    {"k_EInputActionOrigin_PS4_LeftTrigger_Click", (uint64_t)(80)},
    {"k_EInputActionOrigin_PS4_RightTrigger_Pull", (uint64_t)(81)},
    {"k_EInputActionOrigin_PS4_RightTrigger_Click", (uint64_t)(82)},
    {"k_EInputActionOrigin_PS4_LeftStick_Move", (uint64_t)(83)},
    {"k_EInputActionOrigin_PS4_LeftStick_Click", (uint64_t)(84)},
    {"k_EInputActionOrigin_PS4_LeftStick_DPadNorth", (uint64_t)(85)},
    {"k_EInputActionOrigin_PS4_LeftStick_DPadSouth", (uint64_t)(86)},
    {"k_EInputActionOrigin_PS4_LeftStick_DPadWest", (uint64_t)(87)},
    {"k_EInputActionOrigin_PS4_LeftStick_DPadEast", (uint64_t)(88)},
    {"k_EInputActionOrigin_PS4_RightStick_Move", (uint64_t)(89)},
    {"k_EInputActionOrigin_PS4_RightStick_Click", (uint64_t)(90)},
    {"k_EInputActionOrigin_PS4_RightStick_DPadNorth", (uint64_t)(91)},
    {"k_EInputActionOrigin_PS4_RightStick_DPadSouth", (uint64_t)(92)},
    {"k_EInputActionOrigin_PS4_RightStick_DPadWest", (uint64_t)(93)},
    {"k_EInputActionOrigin_PS4_RightStick_DPadEast", (uint64_t)(94)},
    {"k_EInputActionOrigin_PS4_DPad_North", (uint64_t)(95)},
    {"k_EInputActionOrigin_PS4_DPad_South", (uint64_t)(96)},
    {"k_EInputActionOrigin_PS4_DPad_West", (uint64_t)(97)},
    {"k_EInputActionOrigin_PS4_DPad_East", (uint64_t)(98)},
    {"k_EInputActionOrigin_PS4_Gyro_Move", (uint64_t)(99)},
    {"k_EInputActionOrigin_PS4_Gyro_Pitch", (uint64_t)(100)},
    {"k_EInputActionOrigin_PS4_Gyro_Yaw", (uint64_t)(101)},
    {"k_EInputActionOrigin_PS4_Gyro_Roll", (uint64_t)(102)},
    {"k_EInputActionOrigin_PS4_DPad_Move", (uint64_t)(103)},
    {"k_EInputActionOrigin_PS4_Reserved1", (uint64_t)(104)},
    {"k_EInputActionOrigin_PS4_Reserved2", (uint64_t)(105)},
    {"k_EInputActionOrigin_PS4_Reserved3", (uint64_t)(106)},
    {"k_EInputActionOrigin_PS4_Reserved4", (uint64_t)(107)},
    {"k_EInputActionOrigin_PS4_Reserved5", (uint64_t)(108)},
    {"k_EInputActionOrigin_PS4_Reserved6", (uint64_t)(109)},
    {"k_EInputActionOrigin_PS4_Reserved7", (uint64_t)(110)},
    {"k_EInputActionOrigin_PS4_Reserved8", (uint64_t)(111)},
    {"k_EInputActionOrigin_PS4_Reserved9", (uint64_t)(112)},
    {"k_EInputActionOrigin_PS4_Reserved10", (uint64_t)(113)},
    {"k_EInputActionOrigin_XBoxOne_A", (uint64_t)(114)},
    {"k_EInputActionOrigin_XBoxOne_B", (uint64_t)(115)},
    {"k_EInputActionOrigin_XBoxOne_X", (uint64_t)(116)},
    {"k_EInputActionOrigin_XBoxOne_Y", (uint64_t)(117)},
    {"k_EInputActionOrigin_XBoxOne_LeftBumper", (uint64_t)(118)},
    {"k_EInputActionOrigin_XBoxOne_RightBumper", (uint64_t)(119)},
    {"k_EInputActionOrigin_XBoxOne_Menu", (uint64_t)(120)},
    {"k_EInputActionOrigin_XBoxOne_View", (uint64_t)(121)},
    {"k_EInputActionOrigin_XBoxOne_LeftTrigger_Pull", (uint64_t)(122)},
    {"k_EInputActionOrigin_XBoxOne_LeftTrigger_Click", (uint64_t)(123)},
    {"k_EInputActionOrigin_XBoxOne_RightTrigger_Pull", (uint64_t)(124)},
    {"k_EInputActionOrigin_XBoxOne_RightTrigger_Click", (uint64_t)(125)},
    {"k_EInputActionOrigin_XBoxOne_LeftStick_Move", (uint64_t)(126)},
    {"k_EInputActionOrigin_XBoxOne_LeftStick_Click", (uint64_t)(127)},
    {"k_EInputActionOrigin_XBoxOne_LeftStick_DPadNorth", (uint64_t)(128)},
    {"k_EInputActionOrigin_XBoxOne_LeftStick_DPadSouth", (uint64_t)(129)},
    {"k_EInputActionOrigin_XBoxOne_LeftStick_DPadWest", (uint64_t)(130)},
    {"k_EInputActionOrigin_XBoxOne_LeftStick_DPadEast", (uint64_t)(131)},
    {"k_EInputActionOrigin_XBoxOne_RightStick_Move", (uint64_t)(132)},
    {"k_EInputActionOrigin_XBoxOne_RightStick_Click", (uint64_t)(133)},
    {"k_EInputActionOrigin_XBoxOne_RightStick_DPadNorth", (uint64_t)(134)},
    {"k_EInputActionOrigin_XBoxOne_RightStick_DPadSouth", (uint64_t)(135)},
    {"k_EInputActionOrigin_XBoxOne_RightStick_DPadWest", (uint64_t)(136)},
    {"k_EInputActionOrigin_XBoxOne_RightStick_DPadEast", (uint64_t)(137)},
    {"k_EInputActionOrigin_XBoxOne_DPad_North", (uint64_t)(138)},
    {"k_EInputActionOrigin_XBoxOne_DPad_South", (uint64_t)(139)},
    {"k_EInputActionOrigin_XBoxOne_DPad_West", (uint64_t)(140)},
    {"k_EInputActionOrigin_XBoxOne_DPad_East", (uint64_t)(141)},
    {"k_EInputActionOrigin_XBoxOne_DPad_Move", (uint64_t)(142)},
    {"k_EInputActionOrigin_XBoxOne_LeftGrip_Lower", (uint64_t)(143)},
    {"k_EInputActionOrigin_XBoxOne_LeftGrip_Upper", (uint64_t)(144)},
    {"k_EInputActionOrigin_XBoxOne_RightGrip_Lower", (uint64_t)(145)},
    {"k_EInputActionOrigin_XBoxOne_RightGrip_Upper", (uint64_t)(146)},
    {"k_EInputActionOrigin_XBoxOne_Share", (uint64_t)(147)},
    {"k_EInputActionOrigin_XBoxOne_Reserved6", (uint64_t)(148)},
    {"k_EInputActionOrigin_XBoxOne_Reserved7", (uint64_t)(149)},
    {"k_EInputActionOrigin_XBoxOne_Reserved8", (uint64_t)(150)},
    {"k_EInputActionOrigin_XBoxOne_Reserved9", (uint64_t)(151)},
    {"k_EInputActionOrigin_XBoxOne_Reserved10", (uint64_t)(152)},
    {"k_EInputActionOrigin_XBox360_A", (uint64_t)(153)},
    {"k_EInputActionOrigin_XBox360_B", (uint64_t)(154)},
    {"k_EInputActionOrigin_XBox360_X", (uint64_t)(155)},
    {"k_EInputActionOrigin_XBox360_Y", (uint64_t)(156)},
    {"k_EInputActionOrigin_XBox360_LeftBumper", (uint64_t)(157)},
    {"k_EInputActionOrigin_XBox360_RightBumper", (uint64_t)(158)},
    {"k_EInputActionOrigin_XBox360_Start", (uint64_t)(159)},
    {"k_EInputActionOrigin_XBox360_Back", (uint64_t)(160)},
    {"k_EInputActionOrigin_XBox360_LeftTrigger_Pull", (uint64_t)(161)},
    {"k_EInputActionOrigin_XBox360_LeftTrigger_Click", (uint64_t)(162)},
    {"k_EInputActionOrigin_XBox360_RightTrigger_Pull", (uint64_t)(163)},
    {"k_EInputActionOrigin_XBox360_RightTrigger_Click", (uint64_t)(164)},
    {"k_EInputActionOrigin_XBox360_LeftStick_Move", (uint64_t)(165)},
    {"k_EInputActionOrigin_XBox360_LeftStick_Click", (uint64_t)(166)},
    {"k_EInputActionOrigin_XBox360_LeftStick_DPadNorth", (uint64_t)(167)},
    {"k_EInputActionOrigin_XBox360_LeftStick_DPadSouth", (uint64_t)(168)},
    {"k_EInputActionOrigin_XBox360_LeftStick_DPadWest", (uint64_t)(169)},
    {"k_EInputActionOrigin_XBox360_LeftStick_DPadEast", (uint64_t)(170)},
    {"k_EInputActionOrigin_XBox360_RightStick_Move", (uint64_t)(171)},
    {"k_EInputActionOrigin_XBox360_RightStick_Click", (uint64_t)(172)},
    {"k_EInputActionOrigin_XBox360_RightStick_DPadNorth", (uint64_t)(173)},
    {"k_EInputActionOrigin_XBox360_RightStick_DPadSouth", (uint64_t)(174)},
    {"k_EInputActionOrigin_XBox360_RightStick_DPadWest", (uint64_t)(175)},
    {"k_EInputActionOrigin_XBox360_RightStick_DPadEast", (uint64_t)(176)},
    {"k_EInputActionOrigin_XBox360_DPad_North", (uint64_t)(177)},
    {"k_EInputActionOrigin_XBox360_DPad_South", (uint64_t)(178)},
    {"k_EInputActionOrigin_XBox360_DPad_West", (uint64_t)(179)},
    {"k_EInputActionOrigin_XBox360_DPad_East", (uint64_t)(180)},
    {"k_EInputActionOrigin_XBox360_DPad_Move", (uint64_t)(181)},
    {"k_EInputActionOrigin_XBox360_Reserved1", (uint64_t)(182)},
    {"k_EInputActionOrigin_XBox360_Reserved2", (uint64_t)(183)},
    {"k_EInputActionOrigin_XBox360_Reserved3", (uint64_t)(184)},
    {"k_EInputActionOrigin_XBox360_Reserved4", (uint64_t)(185)},
    {"k_EInputActionOrigin_XBox360_Reserved5", (uint64_t)(186)},
    {"k_EInputActionOrigin_XBox360_Reserved6", (uint64_t)(187)},
    {"k_EInputActionOrigin_XBox360_Reserved7", (uint64_t)(188)},
    {"k_EInputActionOrigin_XBox360_Reserved8", (uint64_t)(189)},
    {"k_EInputActionOrigin_XBox360_Reserved9", (uint64_t)(190)},
    {"k_EInputActionOrigin_XBox360_Reserved10", (uint64_t)(191)},
    {"k_EInputActionOrigin_Switch_A", (uint64_t)(192)},
    {"k_EInputActionOrigin_Switch_B", (uint64_t)(193)},
    {"k_EInputActionOrigin_Switch_X", (uint64_t)(194)},
    {"k_EInputActionOrigin_Switch_Y", (uint64_t)(195)},
    {"k_EInputActionOrigin_Switch_LeftBumper", (uint64_t)(196)},
    {"k_EInputActionOrigin_Switch_RightBumper", (uint64_t)(197)},
    {"k_EInputActionOrigin_Switch_Plus", (uint64_t)(198)},
    {"k_EInputActionOrigin_Switch_Minus", (uint64_t)(199)},
    {"k_EInputActionOrigin_Switch_Capture", (uint64_t)(200)},
    {"k_EInputActionOrigin_Switch_LeftTrigger_Pull", (uint64_t)(201)},
    {"k_EInputActionOrigin_Switch_LeftTrigger_Click", (uint64_t)(202)},
    {"k_EInputActionOrigin_Switch_RightTrigger_Pull", (uint64_t)(203)},
    {"k_EInputActionOrigin_Switch_RightTrigger_Click", (uint64_t)(204)},
    {"k_EInputActionOrigin_Switch_LeftStick_Move", (uint64_t)(205)},
    {"k_EInputActionOrigin_Switch_LeftStick_Click", (uint64_t)(206)},
    {"k_EInputActionOrigin_Switch_LeftStick_DPadNorth", (uint64_t)(207)},
    {"k_EInputActionOrigin_Switch_LeftStick_DPadSouth", (uint64_t)(208)},
    {"k_EInputActionOrigin_Switch_LeftStick_DPadWest", (uint64_t)(209)},
    {"k_EInputActionOrigin_Switch_LeftStick_DPadEast", (uint64_t)(210)},
    {"k_EInputActionOrigin_Switch_RightStick_Move", (uint64_t)(211)},
    {"k_EInputActionOrigin_Switch_RightStick_Click", (uint64_t)(212)},
    {"k_EInputActionOrigin_Switch_RightStick_DPadNorth", (uint64_t)(213)},
    {"k_EInputActionOrigin_Switch_RightStick_DPadSouth", (uint64_t)(214)},
    {"k_EInputActionOrigin_Switch_RightStick_DPadWest", (uint64_t)(215)},
    {"k_EInputActionOrigin_Switch_RightStick_DPadEast", (uint64_t)(216)},
    {"k_EInputActionOrigin_Switch_DPad_North", (uint64_t)(217)},
    {"k_EInputActionOrigin_Switch_DPad_South", (uint64_t)(218)},
    {"k_EInputActionOrigin_Switch_DPad_West", (uint64_t)(219)},
    {"k_EInputActionOrigin_Switch_DPad_East", (uint64_t)(220)},
    {"k_EInputActionOrigin_Switch_ProGyro_Move", (uint64_t)(221)},
    {"k_EInputActionOrigin_Switch_ProGyro_Pitch", (uint64_t)(222)},
    {"k_EInputActionOrigin_Switch_ProGyro_Yaw", (uint64_t)(223)},
    {"k_EInputActionOrigin_Switch_ProGyro_Roll", (uint64_t)(224)},
    {"k_EInputActionOrigin_Switch_DPad_Move", (uint64_t)(225)},
    {"k_EInputActionOrigin_Switch_Reserved1", (uint64_t)(226)},
    {"k_EInputActionOrigin_Switch_Reserved2", (uint64_t)(227)},
    {"k_EInputActionOrigin_Switch_Reserved3", (uint64_t)(228)},
    {"k_EInputActionOrigin_Switch_Reserved4", (uint64_t)(229)},
    {"k_EInputActionOrigin_Switch_Reserved5", (uint64_t)(230)},
    {"k_EInputActionOrigin_Switch_Reserved6", (uint64_t)(231)},
    {"k_EInputActionOrigin_Switch_Reserved7", (uint64_t)(232)},
    {"k_EInputActionOrigin_Switch_Reserved8", (uint64_t)(233)},
    {"k_EInputActionOrigin_Switch_Reserved9", (uint64_t)(234)},
    {"k_EInputActionOrigin_Switch_Reserved10", (uint64_t)(235)},
    {"k_EInputActionOrigin_Switch_RightGyro_Move", (uint64_t)(236)},
    {"k_EInputActionOrigin_Switch_RightGyro_Pitch", (uint64_t)(237)},
    {"k_EInputActionOrigin_Switch_RightGyro_Yaw", (uint64_t)(238)},
    {"k_EInputActionOrigin_Switch_RightGyro_Roll", (uint64_t)(239)},
    {"k_EInputActionOrigin_Switch_LeftGyro_Move", (uint64_t)(240)},
    {"k_EInputActionOrigin_Switch_LeftGyro_Pitch", (uint64_t)(241)},
    {"k_EInputActionOrigin_Switch_LeftGyro_Yaw", (uint64_t)(242)},
    {"k_EInputActionOrigin_Switch_LeftGyro_Roll", (uint64_t)(243)},
    {"k_EInputActionOrigin_Switch_LeftGrip_Lower", (uint64_t)(244)},
    {"k_EInputActionOrigin_Switch_LeftGrip_Upper", (uint64_t)(245)},
    {"k_EInputActionOrigin_Switch_RightGrip_Lower", (uint64_t)(246)},
    {"k_EInputActionOrigin_Switch_RightGrip_Upper", (uint64_t)(247)},
    {"k_EInputActionOrigin_Switch_JoyConButton_N", (uint64_t)(248)},
    {"k_EInputActionOrigin_Switch_JoyConButton_E", (uint64_t)(249)},
    {"k_EInputActionOrigin_Switch_JoyConButton_S", (uint64_t)(250)},
    {"k_EInputActionOrigin_Switch_JoyConButton_W", (uint64_t)(251)},
    {"k_EInputActionOrigin_Switch_Reserved15", (uint64_t)(252)},
    {"k_EInputActionOrigin_Switch_Reserved16", (uint64_t)(253)},
    {"k_EInputActionOrigin_Switch_Reserved17", (uint64_t)(254)},
    {"k_EInputActionOrigin_Switch_Reserved18", (uint64_t)(255)},
    {"k_EInputActionOrigin_Switch_Reserved19", (uint64_t)(256)},
    {"k_EInputActionOrigin_Switch_Reserved20", (uint64_t)(257)},
    {"k_EInputActionOrigin_PS5_X", (uint64_t)(258)},
    {"k_EInputActionOrigin_PS5_Circle", (uint64_t)(259)},
    {"k_EInputActionOrigin_PS5_Triangle", (uint64_t)(260)},
    {"k_EInputActionOrigin_PS5_Square", (uint64_t)(261)},
    {"k_EInputActionOrigin_PS5_LeftBumper", (uint64_t)(262)},
    {"k_EInputActionOrigin_PS5_RightBumper", (uint64_t)(263)},
    {"k_EInputActionOrigin_PS5_Option", (uint64_t)(264)},
    {"k_EInputActionOrigin_PS5_Create", (uint64_t)(265)},
    {"k_EInputActionOrigin_PS5_Mute", (uint64_t)(266)},
    {"k_EInputActionOrigin_PS5_LeftPad_Touch", (uint64_t)(267)},
    {"k_EInputActionOrigin_PS5_LeftPad_Swipe", (uint64_t)(268)},
    {"k_EInputActionOrigin_PS5_LeftPad_Click", (uint64_t)(269)},
    {"k_EInputActionOrigin_PS5_LeftPad_DPadNorth", (uint64_t)(270)},
    {"k_EInputActionOrigin_PS5_LeftPad_DPadSouth", (uint64_t)(271)},
    {"k_EInputActionOrigin_PS5_LeftPad_DPadWest", (uint64_t)(272)},
    {"k_EInputActionOrigin_PS5_LeftPad_DPadEast", (uint64_t)(273)},
    {"k_EInputActionOrigin_PS5_RightPad_Touch", (uint64_t)(274)},
    {"k_EInputActionOrigin_PS5_RightPad_Swipe", (uint64_t)(275)},
    {"k_EInputActionOrigin_PS5_RightPad_Click", (uint64_t)(276)},
    {"k_EInputActionOrigin_PS5_RightPad_DPadNorth", (uint64_t)(277)},
    {"k_EInputActionOrigin_PS5_RightPad_DPadSouth", (uint64_t)(278)},
    {"k_EInputActionOrigin_PS5_RightPad_DPadWest", (uint64_t)(279)},
    {"k_EInputActionOrigin_PS5_RightPad_DPadEast", (uint64_t)(280)},
    {"k_EInputActionOrigin_PS5_CenterPad_Touch", (uint64_t)(281)},
    {"k_EInputActionOrigin_PS5_CenterPad_Swipe", (uint64_t)(282)},
    {"k_EInputActionOrigin_PS5_CenterPad_Click", (uint64_t)(283)},
    {"k_EInputActionOrigin_PS5_CenterPad_DPadNorth", (uint64_t)(284)},
    {"k_EInputActionOrigin_PS5_CenterPad_DPadSouth", (uint64_t)(285)},
    {"k_EInputActionOrigin_PS5_CenterPad_DPadWest", (uint64_t)(286)},
    {"k_EInputActionOrigin_PS5_CenterPad_DPadEast", (uint64_t)(287)},
    {"k_EInputActionOrigin_PS5_LeftTrigger_Pull", (uint64_t)(288)},
    {"k_EInputActionOrigin_PS5_LeftTrigger_Click", (uint64_t)(289)},
    {"k_EInputActionOrigin_PS5_RightTrigger_Pull", (uint64_t)(290)},
    {"k_EInputActionOrigin_PS5_RightTrigger_Click", (uint64_t)(291)},
    {"k_EInputActionOrigin_PS5_LeftStick_Move", (uint64_t)(292)},
    {"k_EInputActionOrigin_PS5_LeftStick_Click", (uint64_t)(293)},
    {"k_EInputActionOrigin_PS5_LeftStick_DPadNorth", (uint64_t)(294)},
    {"k_EInputActionOrigin_PS5_LeftStick_DPadSouth", (uint64_t)(295)},
    {"k_EInputActionOrigin_PS5_LeftStick_DPadWest", (uint64_t)(296)},
    {"k_EInputActionOrigin_PS5_LeftStick_DPadEast", (uint64_t)(297)},
    {"k_EInputActionOrigin_PS5_RightStick_Move", (uint64_t)(298)},
    {"k_EInputActionOrigin_PS5_RightStick_Click", (uint64_t)(299)},
    {"k_EInputActionOrigin_PS5_RightStick_DPadNorth", (uint64_t)(300)},
    {"k_EInputActionOrigin_PS5_RightStick_DPadSouth", (uint64_t)(301)},
    {"k_EInputActionOrigin_PS5_RightStick_DPadWest", (uint64_t)(302)},
    {"k_EInputActionOrigin_PS5_RightStick_DPadEast", (uint64_t)(303)},
    {"k_EInputActionOrigin_PS5_DPad_North", (uint64_t)(304)},
    {"k_EInputActionOrigin_PS5_DPad_South", (uint64_t)(305)},
    {"k_EInputActionOrigin_PS5_DPad_West", (uint64_t)(306)},
    {"k_EInputActionOrigin_PS5_DPad_East", (uint64_t)(307)},
    {"k_EInputActionOrigin_PS5_Gyro_Move", (uint64_t)(308)},
    {"k_EInputActionOrigin_PS5_Gyro_Pitch", (uint64_t)(309)},
    {"k_EInputActionOrigin_PS5_Gyro_Yaw", (uint64_t)(310)},
    {"k_EInputActionOrigin_PS5_Gyro_Roll", (uint64_t)(311)},
    {"k_EInputActionOrigin_PS5_DPad_Move", (uint64_t)(312)},
    {"k_EInputActionOrigin_PS5_LeftGrip", (uint64_t)(313)},
    {"k_EInputActionOrigin_PS5_RightGrip", (uint64_t)(314)},
    {"k_EInputActionOrigin_PS5_LeftFn", (uint64_t)(315)},
    {"k_EInputActionOrigin_PS5_RightFn", (uint64_t)(316)},
    {"k_EInputActionOrigin_PS5_Reserved5", (uint64_t)(317)},
    {"k_EInputActionOrigin_PS5_Reserved6", (uint64_t)(318)},
    {"k_EInputActionOrigin_PS5_Reserved7", (uint64_t)(319)},
    {"k_EInputActionOrigin_PS5_Reserved8", (uint64_t)(320)},
    {"k_EInputActionOrigin_PS5_Reserved9", (uint64_t)(321)},
    {"k_EInputActionOrigin_PS5_Reserved10", (uint64_t)(322)},
    {"k_EInputActionOrigin_PS5_Reserved11", (uint64_t)(323)},
    {"k_EInputActionOrigin_PS5_Reserved12", (uint64_t)(324)},
    {"k_EInputActionOrigin_PS5_Reserved13", (uint64_t)(325)},
    {"k_EInputActionOrigin_PS5_Reserved14", (uint64_t)(326)},
    {"k_EInputActionOrigin_PS5_Reserved15", (uint64_t)(327)},
    {"k_EInputActionOrigin_PS5_Reserved16", (uint64_t)(328)},
    {"k_EInputActionOrigin_PS5_Reserved17", (uint64_t)(329)},
    {"k_EInputActionOrigin_PS5_Reserved18", (uint64_t)(330)},
    {"k_EInputActionOrigin_PS5_Reserved19", (uint64_t)(331)},
    {"k_EInputActionOrigin_PS5_Reserved20", (uint64_t)(332)},
    {"k_EInputActionOrigin_SteamDeck_A", (uint64_t)(333)},
    {"k_EInputActionOrigin_SteamDeck_B", (uint64_t)(334)},
    {"k_EInputActionOrigin_SteamDeck_X", (uint64_t)(335)},
    {"k_EInputActionOrigin_SteamDeck_Y", (uint64_t)(336)},
    {"k_EInputActionOrigin_SteamDeck_L1", (uint64_t)(337)},
    {"k_EInputActionOrigin_SteamDeck_R1", (uint64_t)(338)},
    {"k_EInputActionOrigin_SteamDeck_Menu", (uint64_t)(339)},
    {"k_EInputActionOrigin_SteamDeck_View", (uint64_t)(340)},
    {"k_EInputActionOrigin_SteamDeck_LeftPad_Touch", (uint64_t)(341)},
    {"k_EInputActionOrigin_SteamDeck_LeftPad_Swipe", (uint64_t)(342)},
    {"k_EInputActionOrigin_SteamDeck_LeftPad_Click", (uint64_t)(343)},
    {"k_EInputActionOrigin_SteamDeck_LeftPad_DPadNorth", (uint64_t)(344)},
    {"k_EInputActionOrigin_SteamDeck_LeftPad_DPadSouth", (uint64_t)(345)},
    {"k_EInputActionOrigin_SteamDeck_LeftPad_DPadWest", (uint64_t)(346)},
    {"k_EInputActionOrigin_SteamDeck_LeftPad_DPadEast", (uint64_t)(347)},
    {"k_EInputActionOrigin_SteamDeck_RightPad_Touch", (uint64_t)(348)},
    {"k_EInputActionOrigin_SteamDeck_RightPad_Swipe", (uint64_t)(349)},
    {"k_EInputActionOrigin_SteamDeck_RightPad_Click", (uint64_t)(350)},
    {"k_EInputActionOrigin_SteamDeck_RightPad_DPadNorth", (uint64_t)(351)},
    {"k_EInputActionOrigin_SteamDeck_RightPad_DPadSouth", (uint64_t)(352)},
    {"k_EInputActionOrigin_SteamDeck_RightPad_DPadWest", (uint64_t)(353)},
    {"k_EInputActionOrigin_SteamDeck_RightPad_DPadEast", (uint64_t)(354)},
    {"k_EInputActionOrigin_SteamDeck_L2_SoftPull", (uint64_t)(355)},
    {"k_EInputActionOrigin_SteamDeck_L2", (uint64_t)(356)},
    {"k_EInputActionOrigin_SteamDeck_R2_SoftPull", (uint64_t)(357)},
    {"k_EInputActionOrigin_SteamDeck_R2", (uint64_t)(358)},
    {"k_EInputActionOrigin_SteamDeck_LeftStick_Move", (uint64_t)(359)},
    {"k_EInputActionOrigin_SteamDeck_L3", (uint64_t)(360)},
    {"k_EInputActionOrigin_SteamDeck_LeftStick_DPadNorth", (uint64_t)(361)},
    {"k_EInputActionOrigin_SteamDeck_LeftStick_DPadSouth", (uint64_t)(362)},
    {"k_EInputActionOrigin_SteamDeck_LeftStick_DPadWest", (uint64_t)(363)},
    {"k_EInputActionOrigin_SteamDeck_LeftStick_DPadEast", (uint64_t)(364)},
    {"k_EInputActionOrigin_SteamDeck_LeftStick_Touch", (uint64_t)(365)},
    {"k_EInputActionOrigin_SteamDeck_RightStick_Move", (uint64_t)(366)},
    {"k_EInputActionOrigin_SteamDeck_R3", (uint64_t)(367)},
    {"k_EInputActionOrigin_SteamDeck_RightStick_DPadNorth", (uint64_t)(368)},
    {"k_EInputActionOrigin_SteamDeck_RightStick_DPadSouth", (uint64_t)(369)},
    {"k_EInputActionOrigin_SteamDeck_RightStick_DPadWest", (uint64_t)(370)},
    {"k_EInputActionOrigin_SteamDeck_RightStick_DPadEast", (uint64_t)(371)},
    {"k_EInputActionOrigin_SteamDeck_RightStick_Touch", (uint64_t)(372)},
    {"k_EInputActionOrigin_SteamDeck_L4", (uint64_t)(373)},
    {"k_EInputActionOrigin_SteamDeck_R4", (uint64_t)(374)},
    {"k_EInputActionOrigin_SteamDeck_L5", (uint64_t)(375)},
    {"k_EInputActionOrigin_SteamDeck_R5", (uint64_t)(376)},
    {"k_EInputActionOrigin_SteamDeck_DPad_Move", (uint64_t)(377)},
    {"k_EInputActionOrigin_SteamDeck_DPad_North", (uint64_t)(378)},
    {"k_EInputActionOrigin_SteamDeck_DPad_South", (uint64_t)(379)},
    {"k_EInputActionOrigin_SteamDeck_DPad_West", (uint64_t)(380)},
    {"k_EInputActionOrigin_SteamDeck_DPad_East", (uint64_t)(381)},
    {"k_EInputActionOrigin_SteamDeck_Gyro_Move", (uint64_t)(382)},
    {"k_EInputActionOrigin_SteamDeck_Gyro_Pitch", (uint64_t)(383)},
    {"k_EInputActionOrigin_SteamDeck_Gyro_Yaw", (uint64_t)(384)},
    {"k_EInputActionOrigin_SteamDeck_Gyro_Roll", (uint64_t)(385)},
    {"k_EInputActionOrigin_SteamDeck_Reserved1", (uint64_t)(386)},
    {"k_EInputActionOrigin_SteamDeck_Reserved2", (uint64_t)(387)},
    {"k_EInputActionOrigin_SteamDeck_Reserved3", (uint64_t)(388)},
    {"k_EInputActionOrigin_SteamDeck_Reserved4", (uint64_t)(389)},
    {"k_EInputActionOrigin_SteamDeck_Reserved5", (uint64_t)(390)},
    {"k_EInputActionOrigin_SteamDeck_Reserved6", (uint64_t)(391)},
    {"k_EInputActionOrigin_SteamDeck_Reserved7", (uint64_t)(392)},
    {"k_EInputActionOrigin_SteamDeck_Reserved8", (uint64_t)(393)},
    {"k_EInputActionOrigin_SteamDeck_Reserved9", (uint64_t)(394)},
    {"k_EInputActionOrigin_SteamDeck_Reserved10", (uint64_t)(395)},
    {"k_EInputActionOrigin_SteamDeck_Reserved11", (uint64_t)(396)},
    {"k_EInputActionOrigin_SteamDeck_Reserved12", (uint64_t)(397)},
    {"k_EInputActionOrigin_SteamDeck_Reserved13", (uint64_t)(398)},
    {"k_EInputActionOrigin_SteamDeck_Reserved14", (uint64_t)(399)},
    {"k_EInputActionOrigin_SteamDeck_Reserved15", (uint64_t)(400)},
    {"k_EInputActionOrigin_SteamDeck_Reserved16", (uint64_t)(401)},
    {"k_EInputActionOrigin_SteamDeck_Reserved17", (uint64_t)(402)},
    {"k_EInputActionOrigin_SteamDeck_Reserved18", (uint64_t)(403)},
    {"k_EInputActionOrigin_SteamDeck_Reserved19", (uint64_t)(404)},
    {"k_EInputActionOrigin_SteamDeck_Reserved20", (uint64_t)(405)},
    {"k_EInputActionOrigin_Horipad_M1", (uint64_t)(406)},
    {"k_EInputActionOrigin_Horipad_M2", (uint64_t)(407)},
    {"k_EInputActionOrigin_Horipad_L4", (uint64_t)(408)},
    {"k_EInputActionOrigin_Horipad_R4", (uint64_t)(409)},
    {"k_EInputActionOrigin_LenovoLegionGo_A", (uint64_t)(410)},
    {"k_EInputActionOrigin_LenovoLegionGo_B", (uint64_t)(411)},
    {"k_EInputActionOrigin_LenovoLegionGo_X", (uint64_t)(412)},
    {"k_EInputActionOrigin_LenovoLegionGo_Y", (uint64_t)(413)},
    {"k_EInputActionOrigin_LenovoLegionGo_LB", (uint64_t)(414)},
    {"k_EInputActionOrigin_LenovoLegionGo_RB", (uint64_t)(415)},
    {"k_EInputActionOrigin_LenovoLegionGo_Menu", (uint64_t)(416)},
    {"k_EInputActionOrigin_LenovoLegionGo_View", (uint64_t)(417)},
    {"k_EInputActionOrigin_LenovoLegionGo_LeftPad_Touch", (uint64_t)(418)},
    {"k_EInputActionOrigin_LenovoLegionGo_LeftPad_Swipe", (uint64_t)(419)},
    {"k_EInputActionOrigin_LenovoLegionGo_LeftPad_Click", (uint64_t)(420)},
    {"k_EInputActionOrigin_LenovoLegionGo_LeftPad_DPadNorth", (uint64_t)(421)},
    {"k_EInputActionOrigin_LenovoLegionGo_LeftPad_DPadSouth", (uint64_t)(422)},
    {"k_EInputActionOrigin_LenovoLegionGo_LeftPad_DPadWest", (uint64_t)(423)},
    {"k_EInputActionOrigin_LenovoLegionGo_LeftPad_DPadEast", (uint64_t)(424)},
    {"k_EInputActionOrigin_LenovoLegionGo_RightPad_Touch", (uint64_t)(425)},
    {"k_EInputActionOrigin_LenovoLegionGo_RightPad_Swipe", (uint64_t)(426)},
    {"k_EInputActionOrigin_LenovoLegionGo_RightPad_Click", (uint64_t)(427)},
    {"k_EInputActionOrigin_LenovoLegionGo_RightPad_DPadNorth", (uint64_t)(428)},
    {"k_EInputActionOrigin_LenovoLegionGo_RightPad_DPadSouth", (uint64_t)(429)},
    {"k_EInputActionOrigin_LenovoLegionGo_RightPad_DPadWest", (uint64_t)(430)},
    {"k_EInputActionOrigin_LenovoLegionGo_RightPad_DPadEast", (uint64_t)(431)},
    {"k_EInputActionOrigin_LenovoLegionGo_LT_SoftPull", (uint64_t)(432)},
    {"k_EInputActionOrigin_LenovoLegionGo_LT", (uint64_t)(433)},
    {"k_EInputActionOrigin_LenovoLegionGo_RT_SoftPull", (uint64_t)(434)},
    {"k_EInputActionOrigin_LenovoLegionGo_RT", (uint64_t)(435)},
    {"k_EInputActionOrigin_LenovoLegionGo_LeftStick_Move", (uint64_t)(436)},
    {"k_EInputActionOrigin_LenovoLegionGo_LS", (uint64_t)(437)},
    {"k_EInputActionOrigin_LenovoLegionGo_LeftStick_DPadNorth", (uint64_t)(438)},
    {"k_EInputActionOrigin_LenovoLegionGo_LeftStick_DPadSouth", (uint64_t)(439)},
    {"k_EInputActionOrigin_LenovoLegionGo_LeftStick_DPadWest", (uint64_t)(440)},
    {"k_EInputActionOrigin_LenovoLegionGo_LeftStick_DPadEast", (uint64_t)(441)},
    {"k_EInputActionOrigin_LenovoLegionGo_RightStick_Move", (uint64_t)(442)},
    {"k_EInputActionOrigin_LenovoLegionGo_RS", (uint64_t)(443)},
    {"k_EInputActionOrigin_LenovoLegionGo_RightStick_DPadNorth", (uint64_t)(444)},
    {"k_EInputActionOrigin_LenovoLegionGo_RightStick_DPadSouth", (uint64_t)(445)},
    {"k_EInputActionOrigin_LenovoLegionGo_RightStick_DPadWest", (uint64_t)(446)},
    {"k_EInputActionOrigin_LenovoLegionGo_RightStick_DPadEast", (uint64_t)(447)},
    {"k_EInputActionOrigin_LenovoLegionGo_Y1", (uint64_t)(448)},
    {"k_EInputActionOrigin_LenovoLegionGo_Y2", (uint64_t)(449)},
    {"k_EInputActionOrigin_LenovoLegionGo_DPad_Move", (uint64_t)(450)},
    {"k_EInputActionOrigin_LenovoLegionGo_DPad_North", (uint64_t)(451)},
    {"k_EInputActionOrigin_LenovoLegionGo_DPad_South", (uint64_t)(452)},
    {"k_EInputActionOrigin_LenovoLegionGo_DPad_West", (uint64_t)(453)},
    {"k_EInputActionOrigin_LenovoLegionGo_DPad_East", (uint64_t)(454)},
    {"k_EInputActionOrigin_LenovoLegionGo_Gyro_Move", (uint64_t)(455)},
    {"k_EInputActionOrigin_LenovoLegionGo_Gyro_Pitch", (uint64_t)(456)},
    {"k_EInputActionOrigin_LenovoLegionGo_Gyro_Yaw", (uint64_t)(457)},
    {"k_EInputActionOrigin_LenovoLegionGo_Gyro_Roll", (uint64_t)(458)},
    {"k_EInputActionOrigin_LenovoLegionGo_Reserved1", (uint64_t)(459)},
    {"k_EInputActionOrigin_LenovoLegionGo_Reserved2", (uint64_t)(460)},
    {"k_EInputActionOrigin_LenovoLegionGo_Reserved3", (uint64_t)(461)},
    {"k_EInputActionOrigin_LenovoLegionGo_Reserved4", (uint64_t)(462)},
    {"k_EInputActionOrigin_LenovoLegionGo_Reserved5", (uint64_t)(463)},
    {"k_EInputActionOrigin_LenovoLegionGo_Reserved6", (uint64_t)(464)},
    {"k_EInputActionOrigin_LenovoLegionGo_Reserved7", (uint64_t)(465)},
    {"k_EInputActionOrigin_LenovoLegionGo_Reserved8", (uint64_t)(466)},
    {"k_EInputActionOrigin_LenovoLegionGo_Reserved9", (uint64_t)(467)},
    {"k_EInputActionOrigin_LenovoLegionGo_Reserved10", (uint64_t)(468)},
    {"k_EInputActionOrigin_LenovoLegionGo_Reserved11", (uint64_t)(469)},
    {"k_EInputActionOrigin_LenovoLegionGo_Reserved12", (uint64_t)(470)},
    {"k_EInputActionOrigin_LenovoLegionGo_Reserved13", (uint64_t)(471)},
    {"k_EInputActionOrigin_LenovoLegionGo_Reserved14", (uint64_t)(472)},
    {"k_EInputActionOrigin_LenovoLegionGo_Reserved15", (uint64_t)(473)},
    {"k_EInputActionOrigin_LenovoLegionGo_Reserved16", (uint64_t)(474)},
    {"k_EInputActionOrigin_LenovoLegionGo_Reserved17", (uint64_t)(475)},
    {"k_EInputActionOrigin_LenovoLegionGo_Reserved18", (uint64_t)(476)},
    {"k_EInputActionOrigin_LenovoLegionGo_Reserved19", (uint64_t)(477)},
    {"k_EInputActionOrigin_LenovoLegionGo_Reserved20", (uint64_t)(478)},
    {"k_EInputActionOrigin_Generic_L4", (uint64_t)(479)},
    {"k_EInputActionOrigin_Generic_R4", (uint64_t)(480)},
    {"k_EInputActionOrigin_Generic_L5", (uint64_t)(481)},
    {"k_EInputActionOrigin_Generic_R5", (uint64_t)(482)},
    {"k_EInputActionOrigin_Generic_PL", (uint64_t)(483)},
    {"k_EInputActionOrigin_Generic_PR", (uint64_t)(484)},
    {"k_EInputActionOrigin_Generic_C", (uint64_t)(485)},
    {"k_EInputActionOrigin_Generic_Z", (uint64_t)(486)},
    {"k_EInputActionOrigin_Generic_MISC1", (uint64_t)(487)},
    {"k_EInputActionOrigin_Generic_MISC2", (uint64_t)(488)},
    {"k_EInputActionOrigin_Generic_MISC3", (uint64_t)(489)},
    {"k_EInputActionOrigin_Generic_MISC4", (uint64_t)(490)},
    {"k_EInputActionOrigin_Generic_MISC5", (uint64_t)(491)},
    {"k_EInputActionOrigin_Generic_MISC6", (uint64_t)(492)},
    {"k_EInputActionOrigin_Generic_MISC7", (uint64_t)(493)},
    {"k_EInputActionOrigin_Generic_MISC8", (uint64_t)(494)},
    {"k_EInputActionOrigin_Switch2_A", (uint64_t)(495)},
    {"k_EInputActionOrigin_Switch2_B", (uint64_t)(496)},
    {"k_EInputActionOrigin_Switch2_X", (uint64_t)(497)},
    {"k_EInputActionOrigin_Switch2_Y", (uint64_t)(498)},
    {"k_EInputActionOrigin_Switch2_LeftBumper", (uint64_t)(499)},
    {"k_EInputActionOrigin_Switch2_RightBumper", (uint64_t)(500)},
    {"k_EInputActionOrigin_Switch2_Plus", (uint64_t)(501)},
    {"k_EInputActionOrigin_Switch2_Minus", (uint64_t)(502)},
    {"k_EInputActionOrigin_Switch2_Capture", (uint64_t)(503)},
    {"k_EInputActionOrigin_Switch2_LeftTrigger_Pull", (uint64_t)(504)},
    {"k_EInputActionOrigin_Switch2_LeftTrigger_Click", (uint64_t)(505)},
    {"k_EInputActionOrigin_Switch2_RightTrigger_Pull", (uint64_t)(506)},
    {"k_EInputActionOrigin_Switch2_RightTrigger_Click", (uint64_t)(507)},
    {"k_EInputActionOrigin_Switch2_LeftStick_Move", (uint64_t)(508)},
    {"k_EInputActionOrigin_Switch2_LeftStick_Click", (uint64_t)(509)},
    {"k_EInputActionOrigin_Switch2_LeftStick_DPadNorth", (uint64_t)(510)},
    {"k_EInputActionOrigin_Switch2_LeftStick_DPadSouth", (uint64_t)(511)},
    {"k_EInputActionOrigin_Switch2_LeftStick_DPadWest", (uint64_t)(512)},
    {"k_EInputActionOrigin_Switch2_LeftStick_DPadEast", (uint64_t)(513)},
    {"k_EInputActionOrigin_Switch2_RightStick_Move", (uint64_t)(514)},
    {"k_EInputActionOrigin_Switch2_RightStick_Click", (uint64_t)(515)},
    {"k_EInputActionOrigin_Switch2_RightStick_DPadNorth", (uint64_t)(516)},
    {"k_EInputActionOrigin_Switch2_RightStick_DPadSouth", (uint64_t)(517)},
    {"k_EInputActionOrigin_Switch2_RightStick_DPadWest", (uint64_t)(518)},
    {"k_EInputActionOrigin_Switch2_RightStick_DPadEast", (uint64_t)(519)},
    {"k_EInputActionOrigin_Switch2_DPad_Move", (uint64_t)(520)},
    {"k_EInputActionOrigin_Switch2_DPad_North", (uint64_t)(521)},
    {"k_EInputActionOrigin_Switch2_DPad_South", (uint64_t)(522)},
    {"k_EInputActionOrigin_Switch2_DPad_West", (uint64_t)(523)},
    {"k_EInputActionOrigin_Switch2_DPad_East", (uint64_t)(524)},
    {"k_EInputActionOrigin_Switch2_ProGyro_Move", (uint64_t)(525)},
    {"k_EInputActionOrigin_Switch2_ProGyro_Pitch", (uint64_t)(526)},
    {"k_EInputActionOrigin_Switch2_ProGyro_Yaw", (uint64_t)(527)},
    {"k_EInputActionOrigin_Switch2_ProGyro_Roll", (uint64_t)(528)},
    {"k_EInputActionOrigin_Switch2_GL", (uint64_t)(529)},
    {"k_EInputActionOrigin_Switch2_GR", (uint64_t)(530)},
    {"k_EInputActionOrigin_Switch2_C", (uint64_t)(531)},
    {"k_EInputActionOrigin_Switch2_Reserved1", (uint64_t)(532)},
    {"k_EInputActionOrigin_Switch2_Reserved2", (uint64_t)(533)},
    {"k_EInputActionOrigin_Switch2_Reserved3", (uint64_t)(534)},
    {"k_EInputActionOrigin_Switch2_Reserved4", (uint64_t)(535)},
    {"k_EInputActionOrigin_Switch2_Reserved5", (uint64_t)(536)},
    {"k_EInputActionOrigin_Switch2_Reserved6", (uint64_t)(537)},
    {"k_EInputActionOrigin_Switch2_Reserved7", (uint64_t)(538)},
    {"k_EInputActionOrigin_Switch2_Reserved8", (uint64_t)(539)},
    {"k_EInputActionOrigin_Switch2_Reserved9", (uint64_t)(540)},
    {"k_EInputActionOrigin_Switch2_Reserved10", (uint64_t)(541)},
    {"k_EInputActionOrigin_SteamController2026_A", (uint64_t)(542)},
    {"k_EInputActionOrigin_SteamController2026_B", (uint64_t)(543)},
    {"k_EInputActionOrigin_SteamController2026_X", (uint64_t)(544)},
    {"k_EInputActionOrigin_SteamController2026_Y", (uint64_t)(545)},
    {"k_EInputActionOrigin_SteamController2026_L1", (uint64_t)(546)},
    {"k_EInputActionOrigin_SteamController2026_R1", (uint64_t)(547)},
    {"k_EInputActionOrigin_SteamController2026_Menu", (uint64_t)(548)},
    {"k_EInputActionOrigin_SteamController2026_View", (uint64_t)(549)},
    {"k_EInputActionOrigin_SteamController2026_LeftPad_Touch", (uint64_t)(550)},
    {"k_EInputActionOrigin_SteamController2026_LeftPad_Swipe", (uint64_t)(551)},
    {"k_EInputActionOrigin_SteamController2026_LeftPad_Click", (uint64_t)(552)},
    {"k_EInputActionOrigin_SteamController2026_LeftPad_DPadNorth", (uint64_t)(553)},
    {"k_EInputActionOrigin_SteamController2026_LeftPad_DPadSouth", (uint64_t)(554)},
    {"k_EInputActionOrigin_SteamController2026_LeftPad_DPadWest", (uint64_t)(555)},
    {"k_EInputActionOrigin_SteamController2026_LeftPad_DPadEast", (uint64_t)(556)},
    {"k_EInputActionOrigin_SteamController2026_RightPad_Touch", (uint64_t)(557)},
    {"k_EInputActionOrigin_SteamController2026_RightPad_Swipe", (uint64_t)(558)},
    {"k_EInputActionOrigin_SteamController2026_RightPad_Click", (uint64_t)(559)},
    {"k_EInputActionOrigin_SteamController2026_RightPad_DPadNorth", (uint64_t)(560)},
    {"k_EInputActionOrigin_SteamController2026_RightPad_DPadSouth", (uint64_t)(561)},
    {"k_EInputActionOrigin_SteamController2026_RightPad_DPadWest", (uint64_t)(562)},
    {"k_EInputActionOrigin_SteamController2026_RightPad_DPadEast", (uint64_t)(563)},
    {"k_EInputActionOrigin_SteamController2026_L2_SoftPull", (uint64_t)(564)},
    {"k_EInputActionOrigin_SteamController2026_L2", (uint64_t)(565)},
    {"k_EInputActionOrigin_SteamController2026_R2_SoftPull", (uint64_t)(566)},
    {"k_EInputActionOrigin_SteamController2026_R2", (uint64_t)(567)},
    {"k_EInputActionOrigin_SteamController2026_LeftStick_Move", (uint64_t)(568)},
    {"k_EInputActionOrigin_SteamController2026_L3", (uint64_t)(569)},
    {"k_EInputActionOrigin_SteamController2026_LeftStick_DPadNorth", (uint64_t)(570)},
    {"k_EInputActionOrigin_SteamController2026_LeftStick_DPadSouth", (uint64_t)(571)},
    {"k_EInputActionOrigin_SteamController2026_LeftStick_DPadWest", (uint64_t)(572)},
    {"k_EInputActionOrigin_SteamController2026_LeftStick_DPadEast", (uint64_t)(573)},
    {"k_EInputActionOrigin_SteamController2026_LeftStick_Touch", (uint64_t)(574)},
    {"k_EInputActionOrigin_SteamController2026_RightStick_Move", (uint64_t)(575)},
    {"k_EInputActionOrigin_SteamController2026_R3", (uint64_t)(576)},
    {"k_EInputActionOrigin_SteamController2026_RightStick_DPadNorth", (uint64_t)(577)},
    {"k_EInputActionOrigin_SteamController2026_RightStick_DPadSouth", (uint64_t)(578)},
    {"k_EInputActionOrigin_SteamController2026_RightStick_DPadWest", (uint64_t)(579)},
    {"k_EInputActionOrigin_SteamController2026_RightStick_DPadEast", (uint64_t)(580)},
    {"k_EInputActionOrigin_SteamController2026_RightStick_Touch", (uint64_t)(581)},
    {"k_EInputActionOrigin_SteamController2026_L4", (uint64_t)(582)},
    {"k_EInputActionOrigin_SteamController2026_R4", (uint64_t)(583)},
    {"k_EInputActionOrigin_SteamController2026_L5", (uint64_t)(584)},
    {"k_EInputActionOrigin_SteamController2026_R5", (uint64_t)(585)},
    {"k_EInputActionOrigin_SteamController2026_DPad_Move", (uint64_t)(586)},
    {"k_EInputActionOrigin_SteamController2026_DPad_North", (uint64_t)(587)},
    {"k_EInputActionOrigin_SteamController2026_DPad_South", (uint64_t)(588)},
    {"k_EInputActionOrigin_SteamController2026_DPad_West", (uint64_t)(589)},
    {"k_EInputActionOrigin_SteamController2026_DPad_East", (uint64_t)(590)},
    {"k_EInputActionOrigin_SteamController2026_Gyro_Move", (uint64_t)(591)},
    {"k_EInputActionOrigin_SteamController2026_Gyro_Pitch", (uint64_t)(592)},
    {"k_EInputActionOrigin_SteamController2026_Gyro_Yaw", (uint64_t)(593)},
    {"k_EInputActionOrigin_SteamController2026_Gyro_Roll", (uint64_t)(594)},
    {"k_EInputActionOrigin_SteamController2026_LGrip", (uint64_t)(595)},
    {"k_EInputActionOrigin_SteamController2026_RGrip", (uint64_t)(596)},
    {"k_EInputActionOrigin_SteamController2026_Reserved1", (uint64_t)(597)},
    {"k_EInputActionOrigin_SteamController2026_Reserved2", (uint64_t)(598)},
    {"k_EInputActionOrigin_SteamController2026_Reserved3", (uint64_t)(599)},
    {"k_EInputActionOrigin_SteamController2026_Reserved4", (uint64_t)(600)},
    {"k_EInputActionOrigin_SteamController2026_Reserved5", (uint64_t)(601)},
    {"k_EInputActionOrigin_SteamController2026_Reserved6", (uint64_t)(602)},
    {"k_EInputActionOrigin_SteamController2026_Reserved7", (uint64_t)(603)},
    {"k_EInputActionOrigin_SteamController2026_Reserved8", (uint64_t)(604)},
    {"k_EInputActionOrigin_SteamController2026_Reserved9", (uint64_t)(605)},
    {"k_EInputActionOrigin_SteamController2026_Reserved10", (uint64_t)(606)},
    {"k_EInputActionOrigin_SteamController2026_Reserved11", (uint64_t)(607)},
    {"k_EInputActionOrigin_SteamController2026_Reserved12", (uint64_t)(608)},
    {"k_EInputActionOrigin_SteamController2026_Reserved13", (uint64_t)(609)},
    {"k_EInputActionOrigin_SteamController2026_Reserved14", (uint64_t)(610)},
    {"k_EInputActionOrigin_SteamController2026_Reserved15", (uint64_t)(611)},
    {"k_EInputActionOrigin_SteamController2026_Reserved16", (uint64_t)(612)},
    {"k_EInputActionOrigin_SteamController2026_Reserved17", (uint64_t)(613)},
    {"k_EInputActionOrigin_SteamController2026_Reserved18", (uint64_t)(614)},
    {"k_EInputActionOrigin_SteamController2026_Reserved19", (uint64_t)(615)},
    {"k_EInputActionOrigin_SteamController2026_Reserved20", (uint64_t)(616)},
    {"k_EInputActionOrigin_SteamFrameController_A_Click", (uint64_t)(617)},
    {"k_EInputActionOrigin_SteamFrameController_A_Touch", (uint64_t)(618)},
    {"k_EInputActionOrigin_SteamFrameController_B_Click", (uint64_t)(619)},
    {"k_EInputActionOrigin_SteamFrameController_B_Touch", (uint64_t)(620)},
    {"k_EInputActionOrigin_SteamFrameController_X_Click", (uint64_t)(621)},
    {"k_EInputActionOrigin_SteamFrameController_X_Touch", (uint64_t)(622)},
    {"k_EInputActionOrigin_SteamFrameController_Y_Click", (uint64_t)(623)},
    {"k_EInputActionOrigin_SteamFrameController_Y_Touch", (uint64_t)(624)},
    {"k_EInputActionOrigin_SteamFrameController_LeftTrigger_Pull", (uint64_t)(625)},
    {"k_EInputActionOrigin_SteamFrameController_LeftTrigger_Click", (uint64_t)(626)},
    {"k_EInputActionOrigin_SteamFrameController_LeftTrigger_Touch", (uint64_t)(627)},
    {"k_EInputActionOrigin_SteamFrameController_RightTrigger_Pull", (uint64_t)(628)},
    {"k_EInputActionOrigin_SteamFrameController_RightTrigger_Click", (uint64_t)(629)},
    {"k_EInputActionOrigin_SteamFrameController_RightTrigger_Touch", (uint64_t)(630)},
    {"k_EInputActionOrigin_SteamFrameController_Menu_Click", (uint64_t)(631)},
    {"k_EInputActionOrigin_SteamFrameController_Menu_Touch", (uint64_t)(632)},
    {"k_EInputActionOrigin_SteamFrameController_View_Click", (uint64_t)(633)},
    {"k_EInputActionOrigin_SteamFrameController_View_Touch", (uint64_t)(634)},
    {"k_EInputActionOrigin_SteamFrameController_LeftBumper_Click", (uint64_t)(635)},
    {"k_EInputActionOrigin_SteamFrameController_LeftBumper_Touch", (uint64_t)(636)},
    {"k_EInputActionOrigin_SteamFrameController_RightBumper_Click", (uint64_t)(637)},
    {"k_EInputActionOrigin_SteamFrameController_RightBumper_Touch", (uint64_t)(638)},
    {"k_EInputActionOrigin_SteamFrameController_LeftStick_Move", (uint64_t)(639)},
    {"k_EInputActionOrigin_SteamFrameController_LeftStick_Click", (uint64_t)(640)},
    {"k_EInputActionOrigin_SteamFrameController_LeftStick_DPadNorth", (uint64_t)(641)},
    {"k_EInputActionOrigin_SteamFrameController_LeftStick_DPadSouth", (uint64_t)(642)},
    {"k_EInputActionOrigin_SteamFrameController_LeftStick_DPadWest", (uint64_t)(643)},
    {"k_EInputActionOrigin_SteamFrameController_LeftStick_DPadEast", (uint64_t)(644)},
    {"k_EInputActionOrigin_SteamFrameController_LeftStick_Touch", (uint64_t)(645)},
    {"k_EInputActionOrigin_SteamFrameController_RightStick_Move", (uint64_t)(646)},
    {"k_EInputActionOrigin_SteamFrameController_RightStick_Click", (uint64_t)(647)},
    {"k_EInputActionOrigin_SteamFrameController_RightStick_DPadNorth", (uint64_t)(648)},
    {"k_EInputActionOrigin_SteamFrameController_RightStick_DPadSouth", (uint64_t)(649)},
    {"k_EInputActionOrigin_SteamFrameController_RightStick_DPadWest", (uint64_t)(650)},
    {"k_EInputActionOrigin_SteamFrameController_RightStick_DPadEast", (uint64_t)(651)},
    {"k_EInputActionOrigin_SteamFrameController_RightStick_Touch", (uint64_t)(652)},
    {"k_EInputActionOrigin_SteamFrameController_DPad_Move", (uint64_t)(653)},
    {"k_EInputActionOrigin_SteamFrameController_DPad_North", (uint64_t)(654)},
    {"k_EInputActionOrigin_SteamFrameController_DPad_South", (uint64_t)(655)},
    {"k_EInputActionOrigin_SteamFrameController_DPad_West", (uint64_t)(656)},
    {"k_EInputActionOrigin_SteamFrameController_DPad_East", (uint64_t)(657)},
    {"k_EInputActionOrigin_SteamFrameController_DPad_Touch", (uint64_t)(658)},
    {"k_EInputActionOrigin_SteamFrameController_LeftGyro_Move", (uint64_t)(659)},
    {"k_EInputActionOrigin_SteamFrameController_LeftGyro_Pitch", (uint64_t)(660)},
    {"k_EInputActionOrigin_SteamFrameController_LeftGyro_Yaw", (uint64_t)(661)},
    {"k_EInputActionOrigin_SteamFrameController_LeftGyro_Roll", (uint64_t)(662)},
    {"k_EInputActionOrigin_SteamFrameController_RightGyro_Move", (uint64_t)(663)},
    {"k_EInputActionOrigin_SteamFrameController_RightGyro_Pitch", (uint64_t)(664)},
    {"k_EInputActionOrigin_SteamFrameController_RightGyro_Yaw", (uint64_t)(665)},
    {"k_EInputActionOrigin_SteamFrameController_RightGyro_Roll", (uint64_t)(666)},
    {"k_EInputActionOrigin_SteamFrameController_LeftGrip_Pull", (uint64_t)(667)},
    {"k_EInputActionOrigin_SteamFrameController_LeftGrip_Click", (uint64_t)(668)},
    {"k_EInputActionOrigin_SteamFrameController_LeftGrip_Touch", (uint64_t)(669)},
    {"k_EInputActionOrigin_SteamFrameController_RightGrip_Pull", (uint64_t)(670)},
    {"k_EInputActionOrigin_SteamFrameController_RightGrip_Click", (uint64_t)(671)},
    {"k_EInputActionOrigin_SteamFrameController_RightGrip_Touch", (uint64_t)(672)},
    {"k_EInputActionOrigin_SteamFrameController_LeftThumbrest_Touch", (uint64_t)(673)},
    {"k_EInputActionOrigin_SteamFrameController_RightThumbrest_Touch", (uint64_t)(674)},
    {"k_EInputActionOrigin_SteamFrameController_Reserved1", (uint64_t)(675)},
    {"k_EInputActionOrigin_SteamFrameController_Reserved2", (uint64_t)(676)},
    {"k_EInputActionOrigin_SteamFrameController_Reserved3", (uint64_t)(677)},
    {"k_EInputActionOrigin_SteamFrameController_Reserved4", (uint64_t)(678)},
    {"k_EInputActionOrigin_SteamFrameController_Reserved5", (uint64_t)(679)},
    {"k_EInputActionOrigin_SteamFrameController_Reserved6", (uint64_t)(680)},
    {"k_EInputActionOrigin_SteamFrameController_Reserved7", (uint64_t)(681)},
    {"k_EInputActionOrigin_SteamFrameController_Reserved8", (uint64_t)(682)},
    {"k_EInputActionOrigin_SteamFrameController_Reserved9", (uint64_t)(683)},
    {"k_EInputActionOrigin_SteamFrameController_Reserved10", (uint64_t)(684)},
    {"k_EInputActionOrigin_SteamFrameController_Reserved11", (uint64_t)(685)},
    {"k_EInputActionOrigin_SteamFrameController_Reserved12", (uint64_t)(686)},
    {"k_EInputActionOrigin_SteamFrameController_Reserved13", (uint64_t)(687)},
    {"k_EInputActionOrigin_SteamFrameController_Reserved14", (uint64_t)(688)},
    {"k_EInputActionOrigin_SteamFrameController_Reserved15", (uint64_t)(689)},
    {"k_EInputActionOrigin_SteamFrameController_Reserved16", (uint64_t)(690)},
    {"k_EInputActionOrigin_SteamFrameController_Reserved17", (uint64_t)(691)},
    {"k_EInputActionOrigin_SteamFrameController_Reserved18", (uint64_t)(692)},
    {"k_EInputActionOrigin_SteamFrameController_Reserved19", (uint64_t)(693)},
    {"k_EInputActionOrigin_SteamFrameController_Reserved20", (uint64_t)(694)},
    {"k_EInputActionOrigin_Count", (uint64_t)(695)},
    {"k_EInputActionOrigin_MaximumPossibleValue", (uint64_t)(32767)},
    {"k_EXboxOrigin_A", (uint64_t)(0)},
    {"k_EXboxOrigin_B", (uint64_t)(1)},
    {"k_EXboxOrigin_X", (uint64_t)(2)},
    {"k_EXboxOrigin_Y", (uint64_t)(3)},
    {"k_EXboxOrigin_LeftBumper", (uint64_t)(4)},
    {"k_EXboxOrigin_RightBumper", (uint64_t)(5)},
    {"k_EXboxOrigin_Menu", (uint64_t)(6)},
    {"k_EXboxOrigin_View", (uint64_t)(7)},
    {"k_EXboxOrigin_LeftTrigger_Pull", (uint64_t)(8)},
    {"k_EXboxOrigin_LeftTrigger_Click", (uint64_t)(9)},
    {"k_EXboxOrigin_RightTrigger_Pull", (uint64_t)(10)},
    {"k_EXboxOrigin_RightTrigger_Click", (uint64_t)(11)},
    {"k_EXboxOrigin_LeftStick_Move", (uint64_t)(12)},
    {"k_EXboxOrigin_LeftStick_Click", (uint64_t)(13)},
    {"k_EXboxOrigin_LeftStick_DPadNorth", (uint64_t)(14)},
    {"k_EXboxOrigin_LeftStick_DPadSouth", (uint64_t)(15)},
    {"k_EXboxOrigin_LeftStick_DPadWest", (uint64_t)(16)},
    {"k_EXboxOrigin_LeftStick_DPadEast", (uint64_t)(17)},
    {"k_EXboxOrigin_RightStick_Move", (uint64_t)(18)},
    {"k_EXboxOrigin_RightStick_Click", (uint64_t)(19)},
    {"k_EXboxOrigin_RightStick_DPadNorth", (uint64_t)(20)},
    {"k_EXboxOrigin_RightStick_DPadSouth", (uint64_t)(21)},
    {"k_EXboxOrigin_RightStick_DPadWest", (uint64_t)(22)},
    {"k_EXboxOrigin_RightStick_DPadEast", (uint64_t)(23)},
    {"k_EXboxOrigin_DPad_North", (uint64_t)(24)},
    {"k_EXboxOrigin_DPad_South", (uint64_t)(25)},
    {"k_EXboxOrigin_DPad_West", (uint64_t)(26)},
    {"k_EXboxOrigin_DPad_East", (uint64_t)(27)},
    {"k_EXboxOrigin_Count", (uint64_t)(28)},
    {"k_ESteamControllerPad_Left", (uint64_t)(0)},
    {"k_ESteamControllerPad_Right", (uint64_t)(1)},
    {"k_ESteamControllerPad_Both", (uint64_t)(2)},
    {"k_ESteamControllerGrip_Left", (uint64_t)(3)},
    {"k_ESteamControllerGrip_Right", (uint64_t)(4)},
    {"k_ESteamControllerGrip_Both", (uint64_t)(5)},
    {"k_EControllerHapticLocation_Left", (uint64_t)(1)},
    {"k_EControllerHapticLocation_Right", (uint64_t)(2)},
    {"k_EControllerHapticLocation_Both", (uint64_t)(3)},
    {"k_EControllerHapticType_Off", (uint64_t)(0)},
    {"k_EControllerHapticType_Tick", (uint64_t)(1)},
    {"k_EControllerHapticType_Click", (uint64_t)(2)},
    {"k_ESteamInputType_Unknown", (uint64_t)(0)},
    {"k_ESteamInputType_SteamController", (uint64_t)(1)},
    {"k_ESteamInputType_XBox360Controller", (uint64_t)(2)},
    {"k_ESteamInputType_XBoxOneController", (uint64_t)(3)},
    {"k_ESteamInputType_GenericGamepad", (uint64_t)(4)},
    {"k_ESteamInputType_PS4Controller", (uint64_t)(5)},
    {"k_ESteamInputType_AppleMFiController", (uint64_t)(6)},
    {"k_ESteamInputType_AndroidController", (uint64_t)(7)},
    {"k_ESteamInputType_SwitchJoyConPair", (uint64_t)(8)},
    {"k_ESteamInputType_SwitchJoyConSingle", (uint64_t)(9)},
    {"k_ESteamInputType_SwitchProController", (uint64_t)(10)},
    {"k_ESteamInputType_MobileTouch", (uint64_t)(11)},
    {"k_ESteamInputType_PS3Controller", (uint64_t)(12)},
    {"k_ESteamInputType_PS5Controller", (uint64_t)(13)},
    {"k_ESteamInputType_SteamDeckController", (uint64_t)(14)},
    {"k_ESteamInputType_SteamOSHandheld", (uint64_t)(15)},
    {"k_ESteamInputType_Switch2ProController", (uint64_t)(16)},
    {"k_ESteamInputType_SteamController2026", (uint64_t)(17)},
    {"k_ESteamInputType_SteamFrameControllerPair", (uint64_t)(18)},
    {"k_ESteamInputType_Count", (uint64_t)(19)},
    {"k_ESteamInputType_MaximumPossibleValue", (uint64_t)(255)},
    {"k_ESteamInputConfigurationEnableType_None", (uint64_t)(0)},
    {"k_ESteamInputConfigurationEnableType_Playstation", (uint64_t)(1)},
    {"k_ESteamInputConfigurationEnableType_Xbox", (uint64_t)(2)},
    {"k_ESteamInputConfigurationEnableType_Generic", (uint64_t)(4)},
    {"k_ESteamInputConfigurationEnableType_Switch", (uint64_t)(8)},
    {"k_ESteamInputLEDFlag_SetColor", (uint64_t)(0)},
    {"k_ESteamInputLEDFlag_RestoreUserDefault", (uint64_t)(1)},
    {"k_ESteamInputGlyphSize_Small", (uint64_t)(0)},
    {"k_ESteamInputGlyphSize_Medium", (uint64_t)(1)},
    {"k_ESteamInputGlyphSize_Large", (uint64_t)(2)},
    {"k_ESteamInputGlyphSize_Count", (uint64_t)(3)},
    {"ESteamInputGlyphStyle_Knockout", (uint64_t)(0)},
    {"ESteamInputGlyphStyle_Light", (uint64_t)(1)},
    {"ESteamInputGlyphStyle_Dark", (uint64_t)(2)},
    {"ESteamInputGlyphStyle_NeutralColorABXY", (uint64_t)(16)},
    {"ESteamInputGlyphStyle_SolidABXY", (uint64_t)(32)},
    {"ESteamInputActionEventType_DigitalAction", (uint64_t)(0)},
    {"ESteamInputActionEventType_AnalogAction", (uint64_t)(1)},
    {"k_EControllerActionOrigin_None", (uint64_t)(0)},
    {"k_EControllerActionOrigin_A", (uint64_t)(1)},
    {"k_EControllerActionOrigin_B", (uint64_t)(2)},
    {"k_EControllerActionOrigin_X", (uint64_t)(3)},
    {"k_EControllerActionOrigin_Y", (uint64_t)(4)},
    {"k_EControllerActionOrigin_LeftBumper", (uint64_t)(5)},
    {"k_EControllerActionOrigin_RightBumper", (uint64_t)(6)},
    {"k_EControllerActionOrigin_LeftGrip", (uint64_t)(7)},
    {"k_EControllerActionOrigin_RightGrip", (uint64_t)(8)},
    {"k_EControllerActionOrigin_Start", (uint64_t)(9)},
    {"k_EControllerActionOrigin_Back", (uint64_t)(10)},
    {"k_EControllerActionOrigin_LeftPad_Touch", (uint64_t)(11)},
    {"k_EControllerActionOrigin_LeftPad_Swipe", (uint64_t)(12)},
    {"k_EControllerActionOrigin_LeftPad_Click", (uint64_t)(13)},
    {"k_EControllerActionOrigin_LeftPad_DPadNorth", (uint64_t)(14)},
    {"k_EControllerActionOrigin_LeftPad_DPadSouth", (uint64_t)(15)},
    {"k_EControllerActionOrigin_LeftPad_DPadWest", (uint64_t)(16)},
    {"k_EControllerActionOrigin_LeftPad_DPadEast", (uint64_t)(17)},
    {"k_EControllerActionOrigin_RightPad_Touch", (uint64_t)(18)},
    {"k_EControllerActionOrigin_RightPad_Swipe", (uint64_t)(19)},
    {"k_EControllerActionOrigin_RightPad_Click", (uint64_t)(20)},
    {"k_EControllerActionOrigin_RightPad_DPadNorth", (uint64_t)(21)},
    {"k_EControllerActionOrigin_RightPad_DPadSouth", (uint64_t)(22)},
    {"k_EControllerActionOrigin_RightPad_DPadWest", (uint64_t)(23)},
    {"k_EControllerActionOrigin_RightPad_DPadEast", (uint64_t)(24)},
    {"k_EControllerActionOrigin_LeftTrigger_Pull", (uint64_t)(25)},
    {"k_EControllerActionOrigin_LeftTrigger_Click", (uint64_t)(26)},
    {"k_EControllerActionOrigin_RightTrigger_Pull", (uint64_t)(27)},
    {"k_EControllerActionOrigin_RightTrigger_Click", (uint64_t)(28)},
    {"k_EControllerActionOrigin_LeftStick_Move", (uint64_t)(29)},
    {"k_EControllerActionOrigin_LeftStick_Click", (uint64_t)(30)},
    {"k_EControllerActionOrigin_LeftStick_DPadNorth", (uint64_t)(31)},
    {"k_EControllerActionOrigin_LeftStick_DPadSouth", (uint64_t)(32)},
    {"k_EControllerActionOrigin_LeftStick_DPadWest", (uint64_t)(33)},
    {"k_EControllerActionOrigin_LeftStick_DPadEast", (uint64_t)(34)},
    {"k_EControllerActionOrigin_Gyro_Move", (uint64_t)(35)},
    {"k_EControllerActionOrigin_Gyro_Pitch", (uint64_t)(36)},
    {"k_EControllerActionOrigin_Gyro_Yaw", (uint64_t)(37)},
    {"k_EControllerActionOrigin_Gyro_Roll", (uint64_t)(38)},
    {"k_EControllerActionOrigin_PS4_X", (uint64_t)(39)},
    {"k_EControllerActionOrigin_PS4_Circle", (uint64_t)(40)},
    {"k_EControllerActionOrigin_PS4_Triangle", (uint64_t)(41)},
    {"k_EControllerActionOrigin_PS4_Square", (uint64_t)(42)},
    {"k_EControllerActionOrigin_PS4_LeftBumper", (uint64_t)(43)},
    {"k_EControllerActionOrigin_PS4_RightBumper", (uint64_t)(44)},
    {"k_EControllerActionOrigin_PS4_Options", (uint64_t)(45)},
    {"k_EControllerActionOrigin_PS4_Share", (uint64_t)(46)},
    {"k_EControllerActionOrigin_PS4_LeftPad_Touch", (uint64_t)(47)},
    {"k_EControllerActionOrigin_PS4_LeftPad_Swipe", (uint64_t)(48)},
    {"k_EControllerActionOrigin_PS4_LeftPad_Click", (uint64_t)(49)},
    {"k_EControllerActionOrigin_PS4_LeftPad_DPadNorth", (uint64_t)(50)},
    {"k_EControllerActionOrigin_PS4_LeftPad_DPadSouth", (uint64_t)(51)},
    {"k_EControllerActionOrigin_PS4_LeftPad_DPadWest", (uint64_t)(52)},
    {"k_EControllerActionOrigin_PS4_LeftPad_DPadEast", (uint64_t)(53)},
    {"k_EControllerActionOrigin_PS4_RightPad_Touch", (uint64_t)(54)},
    {"k_EControllerActionOrigin_PS4_RightPad_Swipe", (uint64_t)(55)},
    {"k_EControllerActionOrigin_PS4_RightPad_Click", (uint64_t)(56)},
    {"k_EControllerActionOrigin_PS4_RightPad_DPadNorth", (uint64_t)(57)},
    {"k_EControllerActionOrigin_PS4_RightPad_DPadSouth", (uint64_t)(58)},
    {"k_EControllerActionOrigin_PS4_RightPad_DPadWest", (uint64_t)(59)},
    {"k_EControllerActionOrigin_PS4_RightPad_DPadEast", (uint64_t)(60)},
    {"k_EControllerActionOrigin_PS4_CenterPad_Touch", (uint64_t)(61)},
    {"k_EControllerActionOrigin_PS4_CenterPad_Swipe", (uint64_t)(62)},
    {"k_EControllerActionOrigin_PS4_CenterPad_Click", (uint64_t)(63)},
    {"k_EControllerActionOrigin_PS4_CenterPad_DPadNorth", (uint64_t)(64)},
    {"k_EControllerActionOrigin_PS4_CenterPad_DPadSouth", (uint64_t)(65)},
    {"k_EControllerActionOrigin_PS4_CenterPad_DPadWest", (uint64_t)(66)},
    {"k_EControllerActionOrigin_PS4_CenterPad_DPadEast", (uint64_t)(67)},
    {"k_EControllerActionOrigin_PS4_LeftTrigger_Pull", (uint64_t)(68)},
    {"k_EControllerActionOrigin_PS4_LeftTrigger_Click", (uint64_t)(69)},
    {"k_EControllerActionOrigin_PS4_RightTrigger_Pull", (uint64_t)(70)},
    {"k_EControllerActionOrigin_PS4_RightTrigger_Click", (uint64_t)(71)},
    {"k_EControllerActionOrigin_PS4_LeftStick_Move", (uint64_t)(72)},
    {"k_EControllerActionOrigin_PS4_LeftStick_Click", (uint64_t)(73)},
    {"k_EControllerActionOrigin_PS4_LeftStick_DPadNorth", (uint64_t)(74)},
    {"k_EControllerActionOrigin_PS4_LeftStick_DPadSouth", (uint64_t)(75)},
    {"k_EControllerActionOrigin_PS4_LeftStick_DPadWest", (uint64_t)(76)},
    {"k_EControllerActionOrigin_PS4_LeftStick_DPadEast", (uint64_t)(77)},
    {"k_EControllerActionOrigin_PS4_RightStick_Move", (uint64_t)(78)},
    {"k_EControllerActionOrigin_PS4_RightStick_Click", (uint64_t)(79)},
    {"k_EControllerActionOrigin_PS4_RightStick_DPadNorth", (uint64_t)(80)},
    {"k_EControllerActionOrigin_PS4_RightStick_DPadSouth", (uint64_t)(81)},
    {"k_EControllerActionOrigin_PS4_RightStick_DPadWest", (uint64_t)(82)},
    {"k_EControllerActionOrigin_PS4_RightStick_DPadEast", (uint64_t)(83)},
    {"k_EControllerActionOrigin_PS4_DPad_North", (uint64_t)(84)},
    {"k_EControllerActionOrigin_PS4_DPad_South", (uint64_t)(85)},
    {"k_EControllerActionOrigin_PS4_DPad_West", (uint64_t)(86)},
    {"k_EControllerActionOrigin_PS4_DPad_East", (uint64_t)(87)},
    {"k_EControllerActionOrigin_PS4_Gyro_Move", (uint64_t)(88)},
    {"k_EControllerActionOrigin_PS4_Gyro_Pitch", (uint64_t)(89)},
    {"k_EControllerActionOrigin_PS4_Gyro_Yaw", (uint64_t)(90)},
    {"k_EControllerActionOrigin_PS4_Gyro_Roll", (uint64_t)(91)},
    {"k_EControllerActionOrigin_XBoxOne_A", (uint64_t)(92)},
    {"k_EControllerActionOrigin_XBoxOne_B", (uint64_t)(93)},
    {"k_EControllerActionOrigin_XBoxOne_X", (uint64_t)(94)},
    {"k_EControllerActionOrigin_XBoxOne_Y", (uint64_t)(95)},
    {"k_EControllerActionOrigin_XBoxOne_LeftBumper", (uint64_t)(96)},
    {"k_EControllerActionOrigin_XBoxOne_RightBumper", (uint64_t)(97)},
    {"k_EControllerActionOrigin_XBoxOne_Menu", (uint64_t)(98)},
    {"k_EControllerActionOrigin_XBoxOne_View", (uint64_t)(99)},
    {"k_EControllerActionOrigin_XBoxOne_LeftTrigger_Pull", (uint64_t)(100)},
    {"k_EControllerActionOrigin_XBoxOne_LeftTrigger_Click", (uint64_t)(101)},
    {"k_EControllerActionOrigin_XBoxOne_RightTrigger_Pull", (uint64_t)(102)},
    {"k_EControllerActionOrigin_XBoxOne_RightTrigger_Click", (uint64_t)(103)},
    {"k_EControllerActionOrigin_XBoxOne_LeftStick_Move", (uint64_t)(104)},
    {"k_EControllerActionOrigin_XBoxOne_LeftStick_Click", (uint64_t)(105)},
    {"k_EControllerActionOrigin_XBoxOne_LeftStick_DPadNorth", (uint64_t)(106)},
    {"k_EControllerActionOrigin_XBoxOne_LeftStick_DPadSouth", (uint64_t)(107)},
    {"k_EControllerActionOrigin_XBoxOne_LeftStick_DPadWest", (uint64_t)(108)},
    {"k_EControllerActionOrigin_XBoxOne_LeftStick_DPadEast", (uint64_t)(109)},
    {"k_EControllerActionOrigin_XBoxOne_RightStick_Move", (uint64_t)(110)},
    {"k_EControllerActionOrigin_XBoxOne_RightStick_Click", (uint64_t)(111)},
    {"k_EControllerActionOrigin_XBoxOne_RightStick_DPadNorth", (uint64_t)(112)},
    {"k_EControllerActionOrigin_XBoxOne_RightStick_DPadSouth", (uint64_t)(113)},
    {"k_EControllerActionOrigin_XBoxOne_RightStick_DPadWest", (uint64_t)(114)},
    {"k_EControllerActionOrigin_XBoxOne_RightStick_DPadEast", (uint64_t)(115)},
    {"k_EControllerActionOrigin_XBoxOne_DPad_North", (uint64_t)(116)},
    {"k_EControllerActionOrigin_XBoxOne_DPad_South", (uint64_t)(117)},
    {"k_EControllerActionOrigin_XBoxOne_DPad_West", (uint64_t)(118)},
    {"k_EControllerActionOrigin_XBoxOne_DPad_East", (uint64_t)(119)},
    {"k_EControllerActionOrigin_XBox360_A", (uint64_t)(120)},
    {"k_EControllerActionOrigin_XBox360_B", (uint64_t)(121)},
    {"k_EControllerActionOrigin_XBox360_X", (uint64_t)(122)},
    {"k_EControllerActionOrigin_XBox360_Y", (uint64_t)(123)},
    {"k_EControllerActionOrigin_XBox360_LeftBumper", (uint64_t)(124)},
    {"k_EControllerActionOrigin_XBox360_RightBumper", (uint64_t)(125)},
    {"k_EControllerActionOrigin_XBox360_Start", (uint64_t)(126)},
    {"k_EControllerActionOrigin_XBox360_Back", (uint64_t)(127)},
    {"k_EControllerActionOrigin_XBox360_LeftTrigger_Pull", (uint64_t)(128)},
    {"k_EControllerActionOrigin_XBox360_LeftTrigger_Click", (uint64_t)(129)},
    {"k_EControllerActionOrigin_XBox360_RightTrigger_Pull", (uint64_t)(130)},
    {"k_EControllerActionOrigin_XBox360_RightTrigger_Click", (uint64_t)(131)},
    {"k_EControllerActionOrigin_XBox360_LeftStick_Move", (uint64_t)(132)},
    {"k_EControllerActionOrigin_XBox360_LeftStick_Click", (uint64_t)(133)},
    {"k_EControllerActionOrigin_XBox360_LeftStick_DPadNorth", (uint64_t)(134)},
    {"k_EControllerActionOrigin_XBox360_LeftStick_DPadSouth", (uint64_t)(135)},
    {"k_EControllerActionOrigin_XBox360_LeftStick_DPadWest", (uint64_t)(136)},
    {"k_EControllerActionOrigin_XBox360_LeftStick_DPadEast", (uint64_t)(137)},
    {"k_EControllerActionOrigin_XBox360_RightStick_Move", (uint64_t)(138)},
    {"k_EControllerActionOrigin_XBox360_RightStick_Click", (uint64_t)(139)},
    {"k_EControllerActionOrigin_XBox360_RightStick_DPadNorth", (uint64_t)(140)},
    {"k_EControllerActionOrigin_XBox360_RightStick_DPadSouth", (uint64_t)(141)},
    {"k_EControllerActionOrigin_XBox360_RightStick_DPadWest", (uint64_t)(142)},
    {"k_EControllerActionOrigin_XBox360_RightStick_DPadEast", (uint64_t)(143)},
    {"k_EControllerActionOrigin_XBox360_DPad_North", (uint64_t)(144)},
    {"k_EControllerActionOrigin_XBox360_DPad_South", (uint64_t)(145)},
    {"k_EControllerActionOrigin_XBox360_DPad_West", (uint64_t)(146)},
    {"k_EControllerActionOrigin_XBox360_DPad_East", (uint64_t)(147)},
    {"k_EControllerActionOrigin_SteamV2_A", (uint64_t)(148)},
    {"k_EControllerActionOrigin_SteamV2_B", (uint64_t)(149)},
    {"k_EControllerActionOrigin_SteamV2_X", (uint64_t)(150)},
    {"k_EControllerActionOrigin_SteamV2_Y", (uint64_t)(151)},
    {"k_EControllerActionOrigin_SteamV2_LeftBumper", (uint64_t)(152)},
    {"k_EControllerActionOrigin_SteamV2_RightBumper", (uint64_t)(153)},
    {"k_EControllerActionOrigin_SteamV2_LeftGrip_Lower", (uint64_t)(154)},
    {"k_EControllerActionOrigin_SteamV2_LeftGrip_Upper", (uint64_t)(155)},
    {"k_EControllerActionOrigin_SteamV2_RightGrip_Lower", (uint64_t)(156)},
    {"k_EControllerActionOrigin_SteamV2_RightGrip_Upper", (uint64_t)(157)},
    {"k_EControllerActionOrigin_SteamV2_LeftBumper_Pressure", (uint64_t)(158)},
    {"k_EControllerActionOrigin_SteamV2_RightBumper_Pressure", (uint64_t)(159)},
    {"k_EControllerActionOrigin_SteamV2_LeftGrip_Pressure", (uint64_t)(160)},
    {"k_EControllerActionOrigin_SteamV2_RightGrip_Pressure", (uint64_t)(161)},
    {"k_EControllerActionOrigin_SteamV2_LeftGrip_Upper_Pressure", (uint64_t)(162)},
    {"k_EControllerActionOrigin_SteamV2_RightGrip_Upper_Pressure", (uint64_t)(163)},
    {"k_EControllerActionOrigin_SteamV2_Start", (uint64_t)(164)},
    {"k_EControllerActionOrigin_SteamV2_Back", (uint64_t)(165)},
    {"k_EControllerActionOrigin_SteamV2_LeftPad_Touch", (uint64_t)(166)},
    {"k_EControllerActionOrigin_SteamV2_LeftPad_Swipe", (uint64_t)(167)},
    {"k_EControllerActionOrigin_SteamV2_LeftPad_Click", (uint64_t)(168)},
    {"k_EControllerActionOrigin_SteamV2_LeftPad_Pressure", (uint64_t)(169)},
    {"k_EControllerActionOrigin_SteamV2_LeftPad_DPadNorth", (uint64_t)(170)},
    {"k_EControllerActionOrigin_SteamV2_LeftPad_DPadSouth", (uint64_t)(171)},
    {"k_EControllerActionOrigin_SteamV2_LeftPad_DPadWest", (uint64_t)(172)},
    {"k_EControllerActionOrigin_SteamV2_LeftPad_DPadEast", (uint64_t)(173)},
    {"k_EControllerActionOrigin_SteamV2_RightPad_Touch", (uint64_t)(174)},
    {"k_EControllerActionOrigin_SteamV2_RightPad_Swipe", (uint64_t)(175)},
    {"k_EControllerActionOrigin_SteamV2_RightPad_Click", (uint64_t)(176)},
    {"k_EControllerActionOrigin_SteamV2_RightPad_Pressure", (uint64_t)(177)},
    {"k_EControllerActionOrigin_SteamV2_RightPad_DPadNorth", (uint64_t)(178)},
    {"k_EControllerActionOrigin_SteamV2_RightPad_DPadSouth", (uint64_t)(179)},
    {"k_EControllerActionOrigin_SteamV2_RightPad_DPadWest", (uint64_t)(180)},
    {"k_EControllerActionOrigin_SteamV2_RightPad_DPadEast", (uint64_t)(181)},
    {"k_EControllerActionOrigin_SteamV2_LeftTrigger_Pull", (uint64_t)(182)},
    {"k_EControllerActionOrigin_SteamV2_LeftTrigger_Click", (uint64_t)(183)},
    {"k_EControllerActionOrigin_SteamV2_RightTrigger_Pull", (uint64_t)(184)},
    {"k_EControllerActionOrigin_SteamV2_RightTrigger_Click", (uint64_t)(185)},
    {"k_EControllerActionOrigin_SteamV2_LeftStick_Move", (uint64_t)(186)},
    {"k_EControllerActionOrigin_SteamV2_LeftStick_Click", (uint64_t)(187)},
    {"k_EControllerActionOrigin_SteamV2_LeftStick_DPadNorth", (uint64_t)(188)},
    {"k_EControllerActionOrigin_SteamV2_LeftStick_DPadSouth", (uint64_t)(189)},
    {"k_EControllerActionOrigin_SteamV2_LeftStick_DPadWest", (uint64_t)(190)},
    {"k_EControllerActionOrigin_SteamV2_LeftStick_DPadEast", (uint64_t)(191)},
    {"k_EControllerActionOrigin_SteamV2_Gyro_Move", (uint64_t)(192)},
    {"k_EControllerActionOrigin_SteamV2_Gyro_Pitch", (uint64_t)(193)},
    {"k_EControllerActionOrigin_SteamV2_Gyro_Yaw", (uint64_t)(194)},
    {"k_EControllerActionOrigin_SteamV2_Gyro_Roll", (uint64_t)(195)},
    {"k_EControllerActionOrigin_Switch_A", (uint64_t)(196)},
    {"k_EControllerActionOrigin_Switch_B", (uint64_t)(197)},
    {"k_EControllerActionOrigin_Switch_X", (uint64_t)(198)},
    {"k_EControllerActionOrigin_Switch_Y", (uint64_t)(199)},
    {"k_EControllerActionOrigin_Switch_LeftBumper", (uint64_t)(200)},
    {"k_EControllerActionOrigin_Switch_RightBumper", (uint64_t)(201)},
    {"k_EControllerActionOrigin_Switch_Plus", (uint64_t)(202)},
    {"k_EControllerActionOrigin_Switch_Minus", (uint64_t)(203)},
    {"k_EControllerActionOrigin_Switch_Capture", (uint64_t)(204)},
    {"k_EControllerActionOrigin_Switch_LeftTrigger_Pull", (uint64_t)(205)},
    {"k_EControllerActionOrigin_Switch_LeftTrigger_Click", (uint64_t)(206)},
    {"k_EControllerActionOrigin_Switch_RightTrigger_Pull", (uint64_t)(207)},
    {"k_EControllerActionOrigin_Switch_RightTrigger_Click", (uint64_t)(208)},
    {"k_EControllerActionOrigin_Switch_LeftStick_Move", (uint64_t)(209)},
    {"k_EControllerActionOrigin_Switch_LeftStick_Click", (uint64_t)(210)},
    {"k_EControllerActionOrigin_Switch_LeftStick_DPadNorth", (uint64_t)(211)},
    {"k_EControllerActionOrigin_Switch_LeftStick_DPadSouth", (uint64_t)(212)},
    {"k_EControllerActionOrigin_Switch_LeftStick_DPadWest", (uint64_t)(213)},
    {"k_EControllerActionOrigin_Switch_LeftStick_DPadEast", (uint64_t)(214)},
    {"k_EControllerActionOrigin_Switch_RightStick_Move", (uint64_t)(215)},
    {"k_EControllerActionOrigin_Switch_RightStick_Click", (uint64_t)(216)},
    {"k_EControllerActionOrigin_Switch_RightStick_DPadNorth", (uint64_t)(217)},
    {"k_EControllerActionOrigin_Switch_RightStick_DPadSouth", (uint64_t)(218)},
    {"k_EControllerActionOrigin_Switch_RightStick_DPadWest", (uint64_t)(219)},
    {"k_EControllerActionOrigin_Switch_RightStick_DPadEast", (uint64_t)(220)},
    {"k_EControllerActionOrigin_Switch_DPad_North", (uint64_t)(221)},
    {"k_EControllerActionOrigin_Switch_DPad_South", (uint64_t)(222)},
    {"k_EControllerActionOrigin_Switch_DPad_West", (uint64_t)(223)},
    {"k_EControllerActionOrigin_Switch_DPad_East", (uint64_t)(224)},
    {"k_EControllerActionOrigin_Switch_ProGyro_Move", (uint64_t)(225)},
    {"k_EControllerActionOrigin_Switch_ProGyro_Pitch", (uint64_t)(226)},
    {"k_EControllerActionOrigin_Switch_ProGyro_Yaw", (uint64_t)(227)},
    {"k_EControllerActionOrigin_Switch_ProGyro_Roll", (uint64_t)(228)},
    {"k_EControllerActionOrigin_Switch_RightGyro_Move", (uint64_t)(229)},
    {"k_EControllerActionOrigin_Switch_RightGyro_Pitch", (uint64_t)(230)},
    {"k_EControllerActionOrigin_Switch_RightGyro_Yaw", (uint64_t)(231)},
    {"k_EControllerActionOrigin_Switch_RightGyro_Roll", (uint64_t)(232)},
    {"k_EControllerActionOrigin_Switch_LeftGyro_Move", (uint64_t)(233)},
    {"k_EControllerActionOrigin_Switch_LeftGyro_Pitch", (uint64_t)(234)},
    {"k_EControllerActionOrigin_Switch_LeftGyro_Yaw", (uint64_t)(235)},
    {"k_EControllerActionOrigin_Switch_LeftGyro_Roll", (uint64_t)(236)},
    {"k_EControllerActionOrigin_Switch_LeftGrip_Lower", (uint64_t)(237)},
    {"k_EControllerActionOrigin_Switch_LeftGrip_Upper", (uint64_t)(238)},
    {"k_EControllerActionOrigin_Switch_RightGrip_Lower", (uint64_t)(239)},
    {"k_EControllerActionOrigin_Switch_RightGrip_Upper", (uint64_t)(240)},
    {"k_EControllerActionOrigin_PS4_DPad_Move", (uint64_t)(241)},
    {"k_EControllerActionOrigin_XBoxOne_DPad_Move", (uint64_t)(242)},
    {"k_EControllerActionOrigin_XBox360_DPad_Move", (uint64_t)(243)},
    {"k_EControllerActionOrigin_Switch_DPad_Move", (uint64_t)(244)},
    {"k_EControllerActionOrigin_PS5_X", (uint64_t)(245)},
    {"k_EControllerActionOrigin_PS5_Circle", (uint64_t)(246)},
    {"k_EControllerActionOrigin_PS5_Triangle", (uint64_t)(247)},
    {"k_EControllerActionOrigin_PS5_Square", (uint64_t)(248)},
    {"k_EControllerActionOrigin_PS5_LeftBumper", (uint64_t)(249)},
    {"k_EControllerActionOrigin_PS5_RightBumper", (uint64_t)(250)},
    {"k_EControllerActionOrigin_PS5_Option", (uint64_t)(251)},
    {"k_EControllerActionOrigin_PS5_Create", (uint64_t)(252)},
    {"k_EControllerActionOrigin_PS5_Mute", (uint64_t)(253)},
    {"k_EControllerActionOrigin_PS5_LeftPad_Touch", (uint64_t)(254)},
    {"k_EControllerActionOrigin_PS5_LeftPad_Swipe", (uint64_t)(255)},
    {"k_EControllerActionOrigin_PS5_LeftPad_Click", (uint64_t)(256)},
    {"k_EControllerActionOrigin_PS5_LeftPad_DPadNorth", (uint64_t)(257)},
    {"k_EControllerActionOrigin_PS5_LeftPad_DPadSouth", (uint64_t)(258)},
    {"k_EControllerActionOrigin_PS5_LeftPad_DPadWest", (uint64_t)(259)},
    {"k_EControllerActionOrigin_PS5_LeftPad_DPadEast", (uint64_t)(260)},
    {"k_EControllerActionOrigin_PS5_RightPad_Touch", (uint64_t)(261)},
    {"k_EControllerActionOrigin_PS5_RightPad_Swipe", (uint64_t)(262)},
    {"k_EControllerActionOrigin_PS5_RightPad_Click", (uint64_t)(263)},
    {"k_EControllerActionOrigin_PS5_RightPad_DPadNorth", (uint64_t)(264)},
    {"k_EControllerActionOrigin_PS5_RightPad_DPadSouth", (uint64_t)(265)},
    {"k_EControllerActionOrigin_PS5_RightPad_DPadWest", (uint64_t)(266)},
    {"k_EControllerActionOrigin_PS5_RightPad_DPadEast", (uint64_t)(267)},
    {"k_EControllerActionOrigin_PS5_CenterPad_Touch", (uint64_t)(268)},
    {"k_EControllerActionOrigin_PS5_CenterPad_Swipe", (uint64_t)(269)},
    {"k_EControllerActionOrigin_PS5_CenterPad_Click", (uint64_t)(270)},
    {"k_EControllerActionOrigin_PS5_CenterPad_DPadNorth", (uint64_t)(271)},
    {"k_EControllerActionOrigin_PS5_CenterPad_DPadSouth", (uint64_t)(272)},
    {"k_EControllerActionOrigin_PS5_CenterPad_DPadWest", (uint64_t)(273)},
    {"k_EControllerActionOrigin_PS5_CenterPad_DPadEast", (uint64_t)(274)},
    {"k_EControllerActionOrigin_PS5_LeftTrigger_Pull", (uint64_t)(275)},
    {"k_EControllerActionOrigin_PS5_LeftTrigger_Click", (uint64_t)(276)},
    {"k_EControllerActionOrigin_PS5_RightTrigger_Pull", (uint64_t)(277)},
    {"k_EControllerActionOrigin_PS5_RightTrigger_Click", (uint64_t)(278)},
    {"k_EControllerActionOrigin_PS5_LeftStick_Move", (uint64_t)(279)},
    {"k_EControllerActionOrigin_PS5_LeftStick_Click", (uint64_t)(280)},
    {"k_EControllerActionOrigin_PS5_LeftStick_DPadNorth", (uint64_t)(281)},
    {"k_EControllerActionOrigin_PS5_LeftStick_DPadSouth", (uint64_t)(282)},
    {"k_EControllerActionOrigin_PS5_LeftStick_DPadWest", (uint64_t)(283)},
    {"k_EControllerActionOrigin_PS5_LeftStick_DPadEast", (uint64_t)(284)},
    {"k_EControllerActionOrigin_PS5_RightStick_Move", (uint64_t)(285)},
    {"k_EControllerActionOrigin_PS5_RightStick_Click", (uint64_t)(286)},
    {"k_EControllerActionOrigin_PS5_RightStick_DPadNorth", (uint64_t)(287)},
    {"k_EControllerActionOrigin_PS5_RightStick_DPadSouth", (uint64_t)(288)},
    {"k_EControllerActionOrigin_PS5_RightStick_DPadWest", (uint64_t)(289)},
    {"k_EControllerActionOrigin_PS5_RightStick_DPadEast", (uint64_t)(290)},
    {"k_EControllerActionOrigin_PS5_DPad_Move", (uint64_t)(291)},
    {"k_EControllerActionOrigin_PS5_DPad_North", (uint64_t)(292)},
    {"k_EControllerActionOrigin_PS5_DPad_South", (uint64_t)(293)},
    {"k_EControllerActionOrigin_PS5_DPad_West", (uint64_t)(294)},
    {"k_EControllerActionOrigin_PS5_DPad_East", (uint64_t)(295)},
    {"k_EControllerActionOrigin_PS5_Gyro_Move", (uint64_t)(296)},
    {"k_EControllerActionOrigin_PS5_Gyro_Pitch", (uint64_t)(297)},
    {"k_EControllerActionOrigin_PS5_Gyro_Yaw", (uint64_t)(298)},
    {"k_EControllerActionOrigin_PS5_Gyro_Roll", (uint64_t)(299)},
    {"k_EControllerActionOrigin_XBoxOne_LeftGrip_Lower", (uint64_t)(300)},
    {"k_EControllerActionOrigin_XBoxOne_LeftGrip_Upper", (uint64_t)(301)},
    {"k_EControllerActionOrigin_XBoxOne_RightGrip_Lower", (uint64_t)(302)},
    {"k_EControllerActionOrigin_XBoxOne_RightGrip_Upper", (uint64_t)(303)},
    {"k_EControllerActionOrigin_XBoxOne_Share", (uint64_t)(304)},
    {"k_EControllerActionOrigin_SteamDeck_A", (uint64_t)(305)},
    {"k_EControllerActionOrigin_SteamDeck_B", (uint64_t)(306)},
    {"k_EControllerActionOrigin_SteamDeck_X", (uint64_t)(307)},
    {"k_EControllerActionOrigin_SteamDeck_Y", (uint64_t)(308)},
    {"k_EControllerActionOrigin_SteamDeck_L1", (uint64_t)(309)},
    {"k_EControllerActionOrigin_SteamDeck_R1", (uint64_t)(310)},
    {"k_EControllerActionOrigin_SteamDeck_Menu", (uint64_t)(311)},
    {"k_EControllerActionOrigin_SteamDeck_View", (uint64_t)(312)},
    {"k_EControllerActionOrigin_SteamDeck_LeftPad_Touch", (uint64_t)(313)},
    {"k_EControllerActionOrigin_SteamDeck_LeftPad_Swipe", (uint64_t)(314)},
    {"k_EControllerActionOrigin_SteamDeck_LeftPad_Click", (uint64_t)(315)},
    {"k_EControllerActionOrigin_SteamDeck_LeftPad_DPadNorth", (uint64_t)(316)},
    {"k_EControllerActionOrigin_SteamDeck_LeftPad_DPadSouth", (uint64_t)(317)},
    {"k_EControllerActionOrigin_SteamDeck_LeftPad_DPadWest", (uint64_t)(318)},
    {"k_EControllerActionOrigin_SteamDeck_LeftPad_DPadEast", (uint64_t)(319)},
    {"k_EControllerActionOrigin_SteamDeck_RightPad_Touch", (uint64_t)(320)},
    {"k_EControllerActionOrigin_SteamDeck_RightPad_Swipe", (uint64_t)(321)},
    {"k_EControllerActionOrigin_SteamDeck_RightPad_Click", (uint64_t)(322)},
    {"k_EControllerActionOrigin_SteamDeck_RightPad_DPadNorth", (uint64_t)(323)},
    {"k_EControllerActionOrigin_SteamDeck_RightPad_DPadSouth", (uint64_t)(324)},
    {"k_EControllerActionOrigin_SteamDeck_RightPad_DPadWest", (uint64_t)(325)},
    {"k_EControllerActionOrigin_SteamDeck_RightPad_DPadEast", (uint64_t)(326)},
    {"k_EControllerActionOrigin_SteamDeck_L2_SoftPull", (uint64_t)(327)},
    {"k_EControllerActionOrigin_SteamDeck_L2", (uint64_t)(328)},
    {"k_EControllerActionOrigin_SteamDeck_R2_SoftPull", (uint64_t)(329)},
    {"k_EControllerActionOrigin_SteamDeck_R2", (uint64_t)(330)},
    {"k_EControllerActionOrigin_SteamDeck_LeftStick_Move", (uint64_t)(331)},
    {"k_EControllerActionOrigin_SteamDeck_L3", (uint64_t)(332)},
    {"k_EControllerActionOrigin_SteamDeck_LeftStick_DPadNorth", (uint64_t)(333)},
    {"k_EControllerActionOrigin_SteamDeck_LeftStick_DPadSouth", (uint64_t)(334)},
    {"k_EControllerActionOrigin_SteamDeck_LeftStick_DPadWest", (uint64_t)(335)},
    {"k_EControllerActionOrigin_SteamDeck_LeftStick_DPadEast", (uint64_t)(336)},
    {"k_EControllerActionOrigin_SteamDeck_LeftStick_Touch", (uint64_t)(337)},
    {"k_EControllerActionOrigin_SteamDeck_RightStick_Move", (uint64_t)(338)},
    {"k_EControllerActionOrigin_SteamDeck_R3", (uint64_t)(339)},
    {"k_EControllerActionOrigin_SteamDeck_RightStick_DPadNorth", (uint64_t)(340)},
    {"k_EControllerActionOrigin_SteamDeck_RightStick_DPadSouth", (uint64_t)(341)},
    {"k_EControllerActionOrigin_SteamDeck_RightStick_DPadWest", (uint64_t)(342)},
    {"k_EControllerActionOrigin_SteamDeck_RightStick_DPadEast", (uint64_t)(343)},
    {"k_EControllerActionOrigin_SteamDeck_RightStick_Touch", (uint64_t)(344)},
    {"k_EControllerActionOrigin_SteamDeck_L4", (uint64_t)(345)},
    {"k_EControllerActionOrigin_SteamDeck_R4", (uint64_t)(346)},
    {"k_EControllerActionOrigin_SteamDeck_L5", (uint64_t)(347)},
    {"k_EControllerActionOrigin_SteamDeck_R5", (uint64_t)(348)},
    {"k_EControllerActionOrigin_SteamDeck_DPad_Move", (uint64_t)(349)},
    {"k_EControllerActionOrigin_SteamDeck_DPad_North", (uint64_t)(350)},
    {"k_EControllerActionOrigin_SteamDeck_DPad_South", (uint64_t)(351)},
    {"k_EControllerActionOrigin_SteamDeck_DPad_West", (uint64_t)(352)},
    {"k_EControllerActionOrigin_SteamDeck_DPad_East", (uint64_t)(353)},
    {"k_EControllerActionOrigin_SteamDeck_Gyro_Move", (uint64_t)(354)},
    {"k_EControllerActionOrigin_SteamDeck_Gyro_Pitch", (uint64_t)(355)},
    {"k_EControllerActionOrigin_SteamDeck_Gyro_Yaw", (uint64_t)(356)},
    {"k_EControllerActionOrigin_SteamDeck_Gyro_Roll", (uint64_t)(357)},
    {"k_EControllerActionOrigin_SteamDeck_Reserved1", (uint64_t)(358)},
    {"k_EControllerActionOrigin_SteamDeck_Reserved2", (uint64_t)(359)},
    {"k_EControllerActionOrigin_SteamDeck_Reserved3", (uint64_t)(360)},
    {"k_EControllerActionOrigin_SteamDeck_Reserved4", (uint64_t)(361)},
    {"k_EControllerActionOrigin_SteamDeck_Reserved5", (uint64_t)(362)},
    {"k_EControllerActionOrigin_SteamDeck_Reserved6", (uint64_t)(363)},
    {"k_EControllerActionOrigin_SteamDeck_Reserved7", (uint64_t)(364)},
    {"k_EControllerActionOrigin_SteamDeck_Reserved8", (uint64_t)(365)},
    {"k_EControllerActionOrigin_SteamDeck_Reserved9", (uint64_t)(366)},
    {"k_EControllerActionOrigin_SteamDeck_Reserved10", (uint64_t)(367)},
    {"k_EControllerActionOrigin_SteamDeck_Reserved11", (uint64_t)(368)},
    {"k_EControllerActionOrigin_SteamDeck_Reserved12", (uint64_t)(369)},
    {"k_EControllerActionOrigin_SteamDeck_Reserved13", (uint64_t)(370)},
    {"k_EControllerActionOrigin_SteamDeck_Reserved14", (uint64_t)(371)},
    {"k_EControllerActionOrigin_SteamDeck_Reserved15", (uint64_t)(372)},
    {"k_EControllerActionOrigin_SteamDeck_Reserved16", (uint64_t)(373)},
    {"k_EControllerActionOrigin_SteamDeck_Reserved17", (uint64_t)(374)},
    {"k_EControllerActionOrigin_SteamDeck_Reserved18", (uint64_t)(375)},
    {"k_EControllerActionOrigin_SteamDeck_Reserved19", (uint64_t)(376)},
    {"k_EControllerActionOrigin_SteamDeck_Reserved20", (uint64_t)(377)},
    {"k_EControllerActionOrigin_Switch_JoyConButton_N", (uint64_t)(378)},
    {"k_EControllerActionOrigin_Switch_JoyConButton_E", (uint64_t)(379)},
    {"k_EControllerActionOrigin_Switch_JoyConButton_S", (uint64_t)(380)},
    {"k_EControllerActionOrigin_Switch_JoyConButton_W", (uint64_t)(381)},
    {"k_EControllerActionOrigin_PS5_LeftGrip", (uint64_t)(382)},
    {"k_EControllerActionOrigin_PS5_RightGrip", (uint64_t)(383)},
    {"k_EControllerActionOrigin_PS5_LeftFn", (uint64_t)(384)},
    {"k_EControllerActionOrigin_PS5_RightFn", (uint64_t)(385)},
    {"k_EControllerActionOrigin_Horipad_M1", (uint64_t)(386)},
    {"k_EControllerActionOrigin_Horipad_M2", (uint64_t)(387)},
    {"k_EControllerActionOrigin_Horipad_L4", (uint64_t)(388)},
    {"k_EControllerActionOrigin_Horipad_R4", (uint64_t)(389)},
    {"k_EControllerActionOrigin_LenovoLegionGo_A", (uint64_t)(390)},
    {"k_EControllerActionOrigin_LenovoLegionGo_B", (uint64_t)(391)},
    {"k_EControllerActionOrigin_LenovoLegionGo_X", (uint64_t)(392)},
    {"k_EControllerActionOrigin_LenovoLegionGo_Y", (uint64_t)(393)},
    {"k_EControllerActionOrigin_LenovoLegionGo_LB", (uint64_t)(394)},
    {"k_EControllerActionOrigin_LenovoLegionGo_RB", (uint64_t)(395)},
    {"k_EControllerActionOrigin_LenovoLegionGo_Menu", (uint64_t)(396)},
    {"k_EControllerActionOrigin_LenovoLegionGo_View", (uint64_t)(397)},
    {"k_EControllerActionOrigin_LenovoLegionGo_LeftPad_Touch", (uint64_t)(398)},
    {"k_EControllerActionOrigin_LenovoLegionGo_LeftPad_Swipe", (uint64_t)(399)},
    {"k_EControllerActionOrigin_LenovoLegionGo_LeftPad_Click", (uint64_t)(400)},
    {"k_EControllerActionOrigin_LenovoLegionGo_LeftPad_DPadNorth", (uint64_t)(401)},
    {"k_EControllerActionOrigin_LenovoLegionGo_LeftPad_DPadSouth", (uint64_t)(402)},
    {"k_EControllerActionOrigin_LenovoLegionGo_LeftPad_DPadWest", (uint64_t)(403)},
    {"k_EControllerActionOrigin_LenovoLegionGo_LeftPad_DPadEast", (uint64_t)(404)},
    {"k_EControllerActionOrigin_LenovoLegionGo_RightPad_Touch", (uint64_t)(405)},
    {"k_EControllerActionOrigin_LenovoLegionGo_RightPad_Swipe", (uint64_t)(406)},
    {"k_EControllerActionOrigin_LenovoLegionGo_RightPad_Click", (uint64_t)(407)},
    {"k_EControllerActionOrigin_LenovoLegionGo_RightPad_DPadNorth", (uint64_t)(408)},
    {"k_EControllerActionOrigin_LenovoLegionGo_RightPad_DPadSouth", (uint64_t)(409)},
    {"k_EControllerActionOrigin_LenovoLegionGo_RightPad_DPadWest", (uint64_t)(410)},
    {"k_EControllerActionOrigin_LenovoLegionGo_RightPad_DPadEast", (uint64_t)(411)},
    {"k_EControllerActionOrigin_LenovoLegionGo_LT_SoftPull", (uint64_t)(412)},
    {"k_EControllerActionOrigin_LenovoLegionGo_LT", (uint64_t)(413)},
    {"k_EControllerActionOrigin_LenovoLegionGo_RT_SoftPull", (uint64_t)(414)},
    {"k_EControllerActionOrigin_LenovoLegionGo_RT", (uint64_t)(415)},
    {"k_EControllerActionOrigin_LenovoLegionGo_LeftStick_Move", (uint64_t)(416)},
    {"k_EControllerActionOrigin_LenovoLegionGo_LS", (uint64_t)(417)},
    {"k_EControllerActionOrigin_LenovoLegionGo_LeftStick_DPadNorth", (uint64_t)(418)},
    {"k_EControllerActionOrigin_LenovoLegionGo_LeftStick_DPadSouth", (uint64_t)(419)},
    {"k_EControllerActionOrigin_LenovoLegionGo_LeftStick_DPadWest", (uint64_t)(420)},
    {"k_EControllerActionOrigin_LenovoLegionGo_LeftStick_DPadEast", (uint64_t)(421)},
    {"k_EControllerActionOrigin_LenovoLegionGo_RightStick_Move", (uint64_t)(422)},
    {"k_EControllerActionOrigin_LenovoLegionGo_RS", (uint64_t)(423)},
    {"k_EControllerActionOrigin_LenovoLegionGo_RightStick_DPadNorth", (uint64_t)(424)},
    {"k_EControllerActionOrigin_LenovoLegionGo_RightStick_DPadSouth", (uint64_t)(425)},
    {"k_EControllerActionOrigin_LenovoLegionGo_RightStick_DPadWest", (uint64_t)(426)},
    {"k_EControllerActionOrigin_LenovoLegionGo_RightStick_DPadEast", (uint64_t)(427)},
    {"k_EControllerActionOrigin_LenovoLegionGo_Y1", (uint64_t)(428)},
    {"k_EControllerActionOrigin_LenovoLegionGo_Y2", (uint64_t)(429)},
    {"k_EControllerActionOrigin_LenovoLegionGo_DPad_Move", (uint64_t)(430)},
    {"k_EControllerActionOrigin_LenovoLegionGo_DPad_North", (uint64_t)(431)},
    {"k_EControllerActionOrigin_LenovoLegionGo_DPad_South", (uint64_t)(432)},
    {"k_EControllerActionOrigin_LenovoLegionGo_DPad_West", (uint64_t)(433)},
    {"k_EControllerActionOrigin_LenovoLegionGo_DPad_East", (uint64_t)(434)},
    {"k_EControllerActionOrigin_LenovoLegionGo_Gyro_Move", (uint64_t)(435)},
    {"k_EControllerActionOrigin_LenovoLegionGo_Gyro_Pitch", (uint64_t)(436)},
    {"k_EControllerActionOrigin_LenovoLegionGo_Gyro_Yaw", (uint64_t)(437)},
    {"k_EControllerActionOrigin_LenovoLegionGo_Gyro_Roll", (uint64_t)(438)},
    {"k_EControllerActionOrigin_LenovoLegionGo_Reserved1", (uint64_t)(439)},
    {"k_EControllerActionOrigin_LenovoLegionGo_Reserved2", (uint64_t)(440)},
    {"k_EControllerActionOrigin_LenovoLegionGo_Reserved3", (uint64_t)(441)},
    {"k_EControllerActionOrigin_LenovoLegionGo_Reserved4", (uint64_t)(442)},
    {"k_EControllerActionOrigin_LenovoLegionGo_Reserved5", (uint64_t)(443)},
    {"k_EControllerActionOrigin_LenovoLegionGo_Reserved6", (uint64_t)(444)},
    {"k_EControllerActionOrigin_LenovoLegionGo_Reserved7", (uint64_t)(445)},
    {"k_EControllerActionOrigin_LenovoLegionGo_Reserved8", (uint64_t)(446)},
    {"k_EControllerActionOrigin_LenovoLegionGo_Reserved9", (uint64_t)(447)},
    {"k_EControllerActionOrigin_LenovoLegionGo_Reserved10", (uint64_t)(448)},
    {"k_EControllerActionOrigin_LenovoLegionGo_Reserved11", (uint64_t)(449)},
    {"k_EControllerActionOrigin_LenovoLegionGo_Reserved12", (uint64_t)(450)},
    {"k_EControllerActionOrigin_LenovoLegionGo_Reserved13", (uint64_t)(451)},
    {"k_EControllerActionOrigin_LenovoLegionGo_Reserved14", (uint64_t)(452)},
    {"k_EControllerActionOrigin_LenovoLegionGo_Reserved15", (uint64_t)(453)},
    {"k_EControllerActionOrigin_LenovoLegionGo_Reserved16", (uint64_t)(454)},
    {"k_EControllerActionOrigin_LenovoLegionGo_Reserved17", (uint64_t)(455)},
    {"k_EControllerActionOrigin_LenovoLegionGo_Reserved18", (uint64_t)(456)},
    {"k_EControllerActionOrigin_LenovoLegionGo_Reserved19", (uint64_t)(457)},
    {"k_EControllerActionOrigin_LenovoLegionGo_Reserved20", (uint64_t)(458)},
    {"k_EControllerActionOrigin_Generic_L4", (uint64_t)(459)},
    {"k_EControllerActionOrigin_Generic_R4", (uint64_t)(460)},
    {"k_EControllerActionOrigin_Generic_L5", (uint64_t)(461)},
    {"k_EControllerActionOrigin_Generic_R5", (uint64_t)(462)},
    {"k_EControllerActionOrigin_Generic_PL", (uint64_t)(463)},
    {"k_EControllerActionOrigin_Generic_PR", (uint64_t)(464)},
    {"k_EControllerActionOrigin_Generic_C", (uint64_t)(465)},
    {"k_EControllerActionOrigin_Generic_Z", (uint64_t)(466)},
    {"k_EControllerActionOrigin_Generic_MISC1", (uint64_t)(467)},
    {"k_EControllerActionOrigin_Generic_MISC2", (uint64_t)(468)},
    {"k_EControllerActionOrigin_Generic_MISC3", (uint64_t)(469)},
    {"k_EControllerActionOrigin_Generic_MISC4", (uint64_t)(470)},
    {"k_EControllerActionOrigin_Generic_MISC5", (uint64_t)(471)},
    {"k_EControllerActionOrigin_Generic_MISC6", (uint64_t)(472)},
    {"k_EControllerActionOrigin_Generic_MISC7", (uint64_t)(473)},
    {"k_EControllerActionOrigin_Generic_MISC8", (uint64_t)(474)},
    {"k_EControllerActionOrigin_Switch2_A", (uint64_t)(475)},
    {"k_EControllerActionOrigin_Switch2_B", (uint64_t)(476)},
    {"k_EControllerActionOrigin_Switch2_X", (uint64_t)(477)},
    {"k_EControllerActionOrigin_Switch2_Y", (uint64_t)(478)},
    {"k_EControllerActionOrigin_Switch2_LeftBumper", (uint64_t)(479)},
    {"k_EControllerActionOrigin_Switch2_RightBumper", (uint64_t)(480)},
    {"k_EControllerActionOrigin_Switch2_Plus", (uint64_t)(481)},
    {"k_EControllerActionOrigin_Switch2_Minus", (uint64_t)(482)},
    {"k_EControllerActionOrigin_Switch2_Capture", (uint64_t)(483)},
    {"k_EControllerActionOrigin_Switch2_LeftTrigger_Pull", (uint64_t)(484)},
    {"k_EControllerActionOrigin_Switch2_LeftTrigger_Click", (uint64_t)(485)},
    {"k_EControllerActionOrigin_Switch2_RightTrigger_Pull", (uint64_t)(486)},
    {"k_EControllerActionOrigin_Switch2_RightTrigger_Click", (uint64_t)(487)},
    {"k_EControllerActionOrigin_Switch2_LeftStick_Move", (uint64_t)(488)},
    {"k_EControllerActionOrigin_Switch2_LeftStick_Click", (uint64_t)(489)},
    {"k_EControllerActionOrigin_Switch2_LeftStick_DPadNorth", (uint64_t)(490)},
    {"k_EControllerActionOrigin_Switch2_LeftStick_DPadSouth", (uint64_t)(491)},
    {"k_EControllerActionOrigin_Switch2_LeftStick_DPadWest", (uint64_t)(492)},
    {"k_EControllerActionOrigin_Switch2_LeftStick_DPadEast", (uint64_t)(493)},
    {"k_EControllerActionOrigin_Switch2_RightStick_Move", (uint64_t)(494)},
    {"k_EControllerActionOrigin_Switch2_RightStick_Click", (uint64_t)(495)},
    {"k_EControllerActionOrigin_Switch2_RightStick_DPadNorth", (uint64_t)(496)},
    {"k_EControllerActionOrigin_Switch2_RightStick_DPadSouth", (uint64_t)(497)},
    {"k_EControllerActionOrigin_Switch2_RightStick_DPadWest", (uint64_t)(498)},
    {"k_EControllerActionOrigin_Switch2_RightStick_DPadEast", (uint64_t)(499)},
    {"k_EControllerActionOrigin_Switch2_DPad_Move", (uint64_t)(500)},
    {"k_EControllerActionOrigin_Switch2_DPad_North", (uint64_t)(501)},
    {"k_EControllerActionOrigin_Switch2_DPad_South", (uint64_t)(502)},
    {"k_EControllerActionOrigin_Switch2_DPad_West", (uint64_t)(503)},
    {"k_EControllerActionOrigin_Switch2_DPad_East", (uint64_t)(504)},
    {"k_EControllerActionOrigin_Switch2_ProGyro_Move", (uint64_t)(505)},
    {"k_EControllerActionOrigin_Switch2_ProGyro_Pitch", (uint64_t)(506)},
    {"k_EControllerActionOrigin_Switch2_ProGyro_Yaw", (uint64_t)(507)},
    {"k_EControllerActionOrigin_Switch2_ProGyro_Roll", (uint64_t)(508)},
    {"k_EControllerActionOrigin_Switch2_GL", (uint64_t)(509)},
    {"k_EControllerActionOrigin_Switch2_GR", (uint64_t)(510)},
    {"k_EControllerActionOrigin_Switch2_C", (uint64_t)(511)},
    {"k_EControllerActionOrigin_Switch2_Reserved1", (uint64_t)(512)},
    {"k_EControllerActionOrigin_Switch2_Reserved2", (uint64_t)(513)},
    {"k_EControllerActionOrigin_Switch2_Reserved3", (uint64_t)(514)},
    {"k_EControllerActionOrigin_Switch2_Reserved4", (uint64_t)(515)},
    {"k_EControllerActionOrigin_Switch2_Reserved5", (uint64_t)(516)},
    {"k_EControllerActionOrigin_Switch2_Reserved6", (uint64_t)(517)},
    {"k_EControllerActionOrigin_Switch2_Reserved7", (uint64_t)(518)},
    {"k_EControllerActionOrigin_Switch2_Reserved8", (uint64_t)(519)},
    {"k_EControllerActionOrigin_Switch2_Reserved9", (uint64_t)(520)},
    {"k_EControllerActionOrigin_Switch2_Reserved10", (uint64_t)(521)},
    {"k_EControllerActionOrigin_SteamController2026_A", (uint64_t)(522)},
    {"k_EControllerActionOrigin_SteamController2026_B", (uint64_t)(523)},
    {"k_EControllerActionOrigin_SteamController2026_X", (uint64_t)(524)},
    {"k_EControllerActionOrigin_SteamController2026_Y", (uint64_t)(525)},
    {"k_EControllerActionOrigin_SteamController2026_L1", (uint64_t)(526)},
    {"k_EControllerActionOrigin_SteamController2026_R1", (uint64_t)(527)},
    {"k_EControllerActionOrigin_SteamController2026_Menu", (uint64_t)(528)},
    {"k_EControllerActionOrigin_SteamController2026_View", (uint64_t)(529)},
    {"k_EControllerActionOrigin_SteamController2026_LeftPad_Touch", (uint64_t)(530)},
    {"k_EControllerActionOrigin_SteamController2026_LeftPad_Swipe", (uint64_t)(531)},
    {"k_EControllerActionOrigin_SteamController2026_LeftPad_Click", (uint64_t)(532)},
    {"k_EControllerActionOrigin_SteamController2026_LeftPad_DPadNorth", (uint64_t)(533)},
    {"k_EControllerActionOrigin_SteamController2026_LeftPad_DPadSouth", (uint64_t)(534)},
    {"k_EControllerActionOrigin_SteamController2026_LeftPad_DPadWest", (uint64_t)(535)},
    {"k_EControllerActionOrigin_SteamController2026_LeftPad_DPadEast", (uint64_t)(536)},
    {"k_EControllerActionOrigin_SteamController2026_RightPad_Touch", (uint64_t)(537)},
    {"k_EControllerActionOrigin_SteamController2026_RightPad_Swipe", (uint64_t)(538)},
    {"k_EControllerActionOrigin_SteamController2026_RightPad_Click", (uint64_t)(539)},
    {"k_EControllerActionOrigin_SteamController2026_RightPad_DPadNorth", (uint64_t)(540)},
    {"k_EControllerActionOrigin_SteamController2026_RightPad_DPadSouth", (uint64_t)(541)},
    {"k_EControllerActionOrigin_SteamController2026_RightPad_DPadWest", (uint64_t)(542)},
    {"k_EControllerActionOrigin_SteamController2026_RightPad_DPadEast", (uint64_t)(543)},
    {"k_EControllerActionOrigin_SteamController2026_L2_SoftPull", (uint64_t)(544)},
    {"k_EControllerActionOrigin_SteamController2026_L2", (uint64_t)(545)},
    {"k_EControllerActionOrigin_SteamController2026_R2_SoftPull", (uint64_t)(546)},
    {"k_EControllerActionOrigin_SteamController2026_R2", (uint64_t)(547)},
    {"k_EControllerActionOrigin_SteamController2026_LeftStick_Move", (uint64_t)(548)},
    {"k_EControllerActionOrigin_SteamController2026_L3", (uint64_t)(549)},
    {"k_EControllerActionOrigin_SteamController2026_LeftStick_DPadNorth", (uint64_t)(550)},
    {"k_EControllerActionOrigin_SteamController2026_LeftStick_DPadSouth", (uint64_t)(551)},
    {"k_EControllerActionOrigin_SteamController2026_LeftStick_DPadWest", (uint64_t)(552)},
    {"k_EControllerActionOrigin_SteamController2026_LeftStick_DPadEast", (uint64_t)(553)},
    {"k_EControllerActionOrigin_SteamController2026_LeftStick_Touch", (uint64_t)(554)},
    {"k_EControllerActionOrigin_SteamController2026_RightStick_Move", (uint64_t)(555)},
    {"k_EControllerActionOrigin_SteamController2026_R3", (uint64_t)(556)},
    {"k_EControllerActionOrigin_SteamController2026_RightStick_DPadNorth", (uint64_t)(557)},
    {"k_EControllerActionOrigin_SteamController2026_RightStick_DPadSouth", (uint64_t)(558)},
    {"k_EControllerActionOrigin_SteamController2026_RightStick_DPadWest", (uint64_t)(559)},
    {"k_EControllerActionOrigin_SteamController2026_RightStick_DPadEast", (uint64_t)(560)},
    {"k_EControllerActionOrigin_SteamController2026_RightStick_Touch", (uint64_t)(561)},
    {"k_EControllerActionOrigin_SteamController2026_L4", (uint64_t)(562)},
    {"k_EControllerActionOrigin_SteamController2026_R4", (uint64_t)(563)},
    {"k_EControllerActionOrigin_SteamController2026_L5", (uint64_t)(564)},
    {"k_EControllerActionOrigin_SteamController2026_R5", (uint64_t)(565)},
    {"k_EControllerActionOrigin_SteamController2026_DPad_Move", (uint64_t)(566)},
    {"k_EControllerActionOrigin_SteamController2026_DPad_North", (uint64_t)(567)},
    {"k_EControllerActionOrigin_SteamController2026_DPad_South", (uint64_t)(568)},
    {"k_EControllerActionOrigin_SteamController2026_DPad_West", (uint64_t)(569)},
    {"k_EControllerActionOrigin_SteamController2026_DPad_East", (uint64_t)(570)},
    {"k_EControllerActionOrigin_SteamController2026_Gyro_Move", (uint64_t)(571)},
    {"k_EControllerActionOrigin_SteamController2026_Gyro_Pitch", (uint64_t)(572)},
    {"k_EControllerActionOrigin_SteamController2026_Gyro_Yaw", (uint64_t)(573)},
    {"k_EControllerActionOrigin_SteamController2026_Gyro_Roll", (uint64_t)(574)},
    {"k_EControllerActionOrigin_SteamController2026_LGrip", (uint64_t)(575)},
    {"k_EControllerActionOrigin_SteamController2026_RGrip", (uint64_t)(576)},
    {"k_EControllerActionOrigin_SteamController2026_Reserved1", (uint64_t)(577)},
    {"k_EControllerActionOrigin_SteamController2026_Reserved2", (uint64_t)(578)},
    {"k_EControllerActionOrigin_SteamController2026_Reserved3", (uint64_t)(579)},
    {"k_EControllerActionOrigin_SteamController2026_Reserved4", (uint64_t)(580)},
    {"k_EControllerActionOrigin_SteamController2026_Reserved5", (uint64_t)(581)},
    {"k_EControllerActionOrigin_SteamController2026_Reserved6", (uint64_t)(582)},
    {"k_EControllerActionOrigin_SteamController2026_Reserved7", (uint64_t)(583)},
    {"k_EControllerActionOrigin_SteamController2026_Reserved8", (uint64_t)(584)},
    {"k_EControllerActionOrigin_SteamController2026_Reserved9", (uint64_t)(585)},
    {"k_EControllerActionOrigin_SteamController2026_Reserved10", (uint64_t)(586)},
    {"k_EControllerActionOrigin_SteamController2026_Reserved11", (uint64_t)(587)},
    {"k_EControllerActionOrigin_SteamController2026_Reserved12", (uint64_t)(588)},
    {"k_EControllerActionOrigin_SteamController2026_Reserved13", (uint64_t)(589)},
    {"k_EControllerActionOrigin_SteamController2026_Reserved14", (uint64_t)(590)},
    {"k_EControllerActionOrigin_SteamController2026_Reserved15", (uint64_t)(591)},
    {"k_EControllerActionOrigin_SteamController2026_Reserved16", (uint64_t)(592)},
    {"k_EControllerActionOrigin_SteamController2026_Reserved17", (uint64_t)(593)},
    {"k_EControllerActionOrigin_SteamController2026_Reserved18", (uint64_t)(594)},
    {"k_EControllerActionOrigin_SteamController2026_Reserved19", (uint64_t)(595)},
    {"k_EControllerActionOrigin_SteamController2026_Reserved20", (uint64_t)(596)},
    {"k_EControllerActionOrigin_SteamFrameController_A_Click", (uint64_t)(597)},
    {"k_EControllerActionOrigin_SteamFrameController_A_Touch", (uint64_t)(598)},
    {"k_EControllerActionOrigin_SteamFrameController_B_Click", (uint64_t)(599)},
    {"k_EControllerActionOrigin_SteamFrameController_B_Touch", (uint64_t)(600)},
    {"k_EControllerActionOrigin_SteamFrameController_X_Click", (uint64_t)(601)},
    {"k_EControllerActionOrigin_SteamFrameController_X_Touch", (uint64_t)(602)},
    {"k_EControllerActionOrigin_SteamFrameController_Y_Click", (uint64_t)(603)},
    {"k_EControllerActionOrigin_SteamFrameController_Y_Touch", (uint64_t)(604)},
    {"k_EControllerActionOrigin_SteamFrameController_LeftTrigger_Pull", (uint64_t)(605)},
    {"k_EControllerActionOrigin_SteamFrameController_LeftTrigger_Click", (uint64_t)(606)},
    {"k_EControllerActionOrigin_SteamFrameController_LeftTrigger_Touch", (uint64_t)(607)},
    {"k_EControllerActionOrigin_SteamFrameController_RightTrigger_Pull", (uint64_t)(608)},
    {"k_EControllerActionOrigin_SteamFrameController_RightTrigger_Click", (uint64_t)(609)},
    {"k_EControllerActionOrigin_SteamFrameController_RightTrigger_Touch", (uint64_t)(610)},
    {"k_EControllerActionOrigin_SteamFrameController_Menu_Click", (uint64_t)(611)},
    {"k_EControllerActionOrigin_SteamFrameController_Menu_Touch", (uint64_t)(612)},
    {"k_EControllerActionOrigin_SteamFrameController_View_Click", (uint64_t)(613)},
    {"k_EControllerActionOrigin_SteamFrameController_View_Touch", (uint64_t)(614)},
    {"k_EControllerActionOrigin_SteamFrameController_LeftBumper_Click", (uint64_t)(615)},
    {"k_EControllerActionOrigin_SteamFrameController_LeftBumper_Touch", (uint64_t)(616)},
    {"k_EControllerActionOrigin_SteamFrameController_RightBumper_Click", (uint64_t)(617)},
    {"k_EControllerActionOrigin_SteamFrameController_RightBumper_Touch", (uint64_t)(618)},
    {"k_EControllerActionOrigin_SteamFrameController_LeftStick_Move", (uint64_t)(619)},
    {"k_EControllerActionOrigin_SteamFrameController_LeftStick_Click", (uint64_t)(620)},
    {"k_EControllerActionOrigin_SteamFrameController_LeftStick_DPadNorth", (uint64_t)(621)},
    {"k_EControllerActionOrigin_SteamFrameController_LeftStick_DPadSouth", (uint64_t)(622)},
    {"k_EControllerActionOrigin_SteamFrameController_LeftStick_DPadWest", (uint64_t)(623)},
    {"k_EControllerActionOrigin_SteamFrameController_LeftStick_DPadEast", (uint64_t)(624)},
    {"k_EControllerActionOrigin_SteamFrameController_LeftStick_Touch", (uint64_t)(625)},
    {"k_EControllerActionOrigin_SteamFrameController_RightStick_Move", (uint64_t)(626)},
    {"k_EControllerActionOrigin_SteamFrameController_RightStick_Click", (uint64_t)(627)},
    {"k_EControllerActionOrigin_SteamFrameController_RightStick_DPadNorth", (uint64_t)(628)},
    {"k_EControllerActionOrigin_SteamFrameController_RightStick_DPadSouth", (uint64_t)(629)},
    {"k_EControllerActionOrigin_SteamFrameController_RightStick_DPadWest", (uint64_t)(630)},
    {"k_EControllerActionOrigin_SteamFrameController_RightStick_DPadEast", (uint64_t)(631)},
    {"k_EControllerActionOrigin_SteamFrameController_RightStick_Touch", (uint64_t)(632)},
    {"k_EControllerActionOrigin_SteamFrameController_DPad_Move", (uint64_t)(633)},
    {"k_EControllerActionOrigin_SteamFrameController_DPad_North", (uint64_t)(634)},
    {"k_EControllerActionOrigin_SteamFrameController_DPad_South", (uint64_t)(635)},
    {"k_EControllerActionOrigin_SteamFrameController_DPad_West", (uint64_t)(636)},
    {"k_EControllerActionOrigin_SteamFrameController_DPad_East", (uint64_t)(637)},
    {"k_EControllerActionOrigin_SteamFrameController_DPad_Touch", (uint64_t)(638)},
    {"k_EControllerActionOrigin_SteamFrameController_LeftGyro_Move", (uint64_t)(639)},
    {"k_EControllerActionOrigin_SteamFrameController_LeftGyro_Pitch", (uint64_t)(640)},
    {"k_EControllerActionOrigin_SteamFrameController_LeftGyro_Yaw", (uint64_t)(641)},
    {"k_EControllerActionOrigin_SteamFrameController_LeftGyro_Roll", (uint64_t)(642)},
    {"k_EControllerActionOrigin_SteamFrameController_RightGyro_Move", (uint64_t)(643)},
    {"k_EControllerActionOrigin_SteamFrameController_RightGyro_Pitch", (uint64_t)(644)},
    {"k_EControllerActionOrigin_SteamFrameController_RightGyro_Yaw", (uint64_t)(645)},
    {"k_EControllerActionOrigin_SteamFrameController_RightGyro_Roll", (uint64_t)(646)},
    {"k_EControllerActionOrigin_SteamFrameController_LeftGrip_Pull", (uint64_t)(647)},
    {"k_EControllerActionOrigin_SteamFrameController_LeftGrip_Click", (uint64_t)(648)},
    {"k_EControllerActionOrigin_SteamFrameController_LeftGrip_Touch", (uint64_t)(649)},
    {"k_EControllerActionOrigin_SteamFrameController_RightGrip_Pull", (uint64_t)(650)},
    {"k_EControllerActionOrigin_SteamFrameController_RightGrip_Click", (uint64_t)(651)},
    {"k_EControllerActionOrigin_SteamFrameController_RightGrip_Touch", (uint64_t)(652)},
    {"k_EControllerActionOrigin_SteamFrameController_LeftThumbrest_Touch", (uint64_t)(653)},
    {"k_EControllerActionOrigin_SteamFrameController_RightThumbrest_Touch", (uint64_t)(654)},
    {"k_EControllerActionOrigin_SteamFrameController_Reserved1", (uint64_t)(655)},
    {"k_EControllerActionOrigin_SteamFrameController_Reserved2", (uint64_t)(656)},
    {"k_EControllerActionOrigin_SteamFrameController_Reserved3", (uint64_t)(657)},
    {"k_EControllerActionOrigin_SteamFrameController_Reserved4", (uint64_t)(658)},
    {"k_EControllerActionOrigin_SteamFrameController_Reserved5", (uint64_t)(659)},
    {"k_EControllerActionOrigin_SteamFrameController_Reserved6", (uint64_t)(660)},
    {"k_EControllerActionOrigin_SteamFrameController_Reserved7", (uint64_t)(661)},
    {"k_EControllerActionOrigin_SteamFrameController_Reserved8", (uint64_t)(662)},
    {"k_EControllerActionOrigin_SteamFrameController_Reserved9", (uint64_t)(663)},
    {"k_EControllerActionOrigin_SteamFrameController_Reserved10", (uint64_t)(664)},
    {"k_EControllerActionOrigin_SteamFrameController_Reserved11", (uint64_t)(665)},
    {"k_EControllerActionOrigin_SteamFrameController_Reserved12", (uint64_t)(666)},
    {"k_EControllerActionOrigin_SteamFrameController_Reserved13", (uint64_t)(667)},
    {"k_EControllerActionOrigin_SteamFrameController_Reserved14", (uint64_t)(668)},
    {"k_EControllerActionOrigin_SteamFrameController_Reserved15", (uint64_t)(669)},
    {"k_EControllerActionOrigin_SteamFrameController_Reserved16", (uint64_t)(670)},
    {"k_EControllerActionOrigin_SteamFrameController_Reserved17", (uint64_t)(671)},
    {"k_EControllerActionOrigin_SteamFrameController_Reserved18", (uint64_t)(672)},
    {"k_EControllerActionOrigin_SteamFrameController_Reserved19", (uint64_t)(673)},
    {"k_EControllerActionOrigin_SteamFrameController_Reserved20", (uint64_t)(674)},
    {"k_EControllerActionOrigin_Count", (uint64_t)(675)},
    {"k_EControllerActionOrigin_MaximumPossibleValue", (uint64_t)(32767)},
    {"k_ESteamControllerLEDFlag_SetColor", (uint64_t)(0)},
    {"k_ESteamControllerLEDFlag_RestoreUserDefault", (uint64_t)(1)},
    {"k_EUGCMatchingUGCType_Items", (uint64_t)(0)},
    {"k_EUGCMatchingUGCType_Items_Mtx", (uint64_t)(1)},
    {"k_EUGCMatchingUGCType_Items_ReadyToUse", (uint64_t)(2)},
    {"k_EUGCMatchingUGCType_Collections", (uint64_t)(3)},
    {"k_EUGCMatchingUGCType_Artwork", (uint64_t)(4)},
    {"k_EUGCMatchingUGCType_Videos", (uint64_t)(5)},
    {"k_EUGCMatchingUGCType_Screenshots", (uint64_t)(6)},
    {"k_EUGCMatchingUGCType_AllGuides", (uint64_t)(7)},
    {"k_EUGCMatchingUGCType_WebGuides", (uint64_t)(8)},
    {"k_EUGCMatchingUGCType_IntegratedGuides", (uint64_t)(9)},
    {"k_EUGCMatchingUGCType_UsableInGame", (uint64_t)(10)},
    {"k_EUGCMatchingUGCType_ControllerBindings", (uint64_t)(11)},
    {"k_EUGCMatchingUGCType_GameManagedItems", (uint64_t)(12)},
    {"k_EUGCMatchingUGCType_All", (uint64_t)(-1)},
    {"k_EUserUGCList_Published", (uint64_t)(0)},
    {"k_EUserUGCList_VotedOn", (uint64_t)(1)},
    {"k_EUserUGCList_VotedUp", (uint64_t)(2)},
    {"k_EUserUGCList_VotedDown", (uint64_t)(3)},
    {"k_EUserUGCList_WillVoteLater", (uint64_t)(4)},
    {"k_EUserUGCList_Favorited", (uint64_t)(5)},
    {"k_EUserUGCList_Subscribed", (uint64_t)(6)},
    {"k_EUserUGCList_UsedOrPlayed", (uint64_t)(7)},
    {"k_EUserUGCList_Followed", (uint64_t)(8)},
    {"k_EUserUGCListSortOrder_CreationOrderDesc", (uint64_t)(0)},
    {"k_EUserUGCListSortOrder_CreationOrderAsc", (uint64_t)(1)},
    {"k_EUserUGCListSortOrder_TitleAsc", (uint64_t)(2)},
    {"k_EUserUGCListSortOrder_LastUpdatedDesc", (uint64_t)(3)},
    {"k_EUserUGCListSortOrder_SubscriptionDateDesc", (uint64_t)(4)},
    {"k_EUserUGCListSortOrder_VoteScoreDesc", (uint64_t)(5)},
    {"k_EUserUGCListSortOrder_ForModeration", (uint64_t)(6)},
    {"k_EUGCQuery_RankedByVote", (uint64_t)(0)},
    {"k_EUGCQuery_RankedByPublicationDate", (uint64_t)(1)},
    {"k_EUGCQuery_AcceptedForGameRankedByAcceptanceDate", (uint64_t)(2)},
    {"k_EUGCQuery_RankedByTrend", (uint64_t)(3)},
    {"k_EUGCQuery_FavoritedByFriendsRankedByPublicationDate", (uint64_t)(4)},
    {"k_EUGCQuery_CreatedByFriendsRankedByPublicationDate", (uint64_t)(5)},
    {"k_EUGCQuery_RankedByNumTimesReported", (uint64_t)(6)},
    {"k_EUGCQuery_CreatedByFollowedUsersRankedByPublicationDate", (uint64_t)(7)},
    {"k_EUGCQuery_NotYetRated", (uint64_t)(8)},
    {"k_EUGCQuery_RankedByTotalVotesAsc", (uint64_t)(9)},
    {"k_EUGCQuery_RankedByVotesUp", (uint64_t)(10)},
    {"k_EUGCQuery_RankedByTextSearch", (uint64_t)(11)},
    {"k_EUGCQuery_RankedByTotalUniqueSubscriptions", (uint64_t)(12)},
    {"k_EUGCQuery_RankedByPlaytimeTrend", (uint64_t)(13)},
    {"k_EUGCQuery_RankedByTotalPlaytime", (uint64_t)(14)},
    {"k_EUGCQuery_RankedByAveragePlaytimeTrend", (uint64_t)(15)},
    {"k_EUGCQuery_RankedByLifetimeAveragePlaytime", (uint64_t)(16)},
    {"k_EUGCQuery_RankedByPlaytimeSessionsTrend", (uint64_t)(17)},
    {"k_EUGCQuery_RankedByLifetimePlaytimeSessions", (uint64_t)(18)},
    {"k_EUGCQuery_RankedByLastUpdatedDate", (uint64_t)(19)},
    {"k_EUGCQuery_RankedByNumParentItems", (uint64_t)(20)},
    {"k_EUGCQuery_RankedByNumParentCollections", (uint64_t)(21)},
    {"k_EItemUpdateStatusInvalid", (uint64_t)(0)},
    {"k_EItemUpdateStatusPreparingConfig", (uint64_t)(1)},
    {"k_EItemUpdateStatusPreparingContent", (uint64_t)(2)},
    {"k_EItemUpdateStatusUploadingContent", (uint64_t)(3)},
    {"k_EItemUpdateStatusUploadingPreviewFile", (uint64_t)(4)},
    {"k_EItemUpdateStatusCommittingChanges", (uint64_t)(5)},
    {"k_EItemStateNone", (uint64_t)(0)},
    {"k_EItemStateSubscribed", (uint64_t)(1)},
    {"k_EItemStateLegacyItem", (uint64_t)(2)},
    {"k_EItemStateInstalled", (uint64_t)(4)},
    {"k_EItemStateNeedsUpdate", (uint64_t)(8)},
    {"k_EItemStateDownloading", (uint64_t)(16)},
    {"k_EItemStateDownloadPending", (uint64_t)(32)},
    {"k_EItemStateDisabledLocally", (uint64_t)(64)},
    {"k_EItemStatistic_NumSubscriptions", (uint64_t)(0)},
    {"k_EItemStatistic_NumFavorites", (uint64_t)(1)},
    {"k_EItemStatistic_NumFollowers", (uint64_t)(2)},
    {"k_EItemStatistic_NumUniqueSubscriptions", (uint64_t)(3)},
    {"k_EItemStatistic_NumUniqueFavorites", (uint64_t)(4)},
    {"k_EItemStatistic_NumUniqueFollowers", (uint64_t)(5)},
    {"k_EItemStatistic_NumUniqueWebsiteViews", (uint64_t)(6)},
    {"k_EItemStatistic_ReportScore", (uint64_t)(7)},
    {"k_EItemStatistic_NumSecondsPlayed", (uint64_t)(8)},
    {"k_EItemStatistic_NumPlaytimeSessions", (uint64_t)(9)},
    {"k_EItemStatistic_NumComments", (uint64_t)(10)},
    {"k_EItemStatistic_NumSecondsPlayedDuringTimePeriod", (uint64_t)(11)},
    {"k_EItemStatistic_NumPlaytimeSessionsDuringTimePeriod", (uint64_t)(12)},
    {"k_EItemPreviewType_Image", (uint64_t)(0)},
    {"k_EItemPreviewType_YouTubeVideo", (uint64_t)(1)},
    {"k_EItemPreviewType_Sketchfab", (uint64_t)(2)},
    {"k_EItemPreviewType_EnvironmentMap_HorizontalCross", (uint64_t)(3)},
    {"k_EItemPreviewType_EnvironmentMap_LatLong", (uint64_t)(4)},
    {"k_EItemPreviewType_Clip", (uint64_t)(5)},
    {"k_EItemPreviewType_ReservedMax", (uint64_t)(255)},
    {"k_EUGCContentDescriptor_NudityOrSexualContent", (uint64_t)(1)},
    {"k_EUGCContentDescriptor_FrequentViolenceOrGore", (uint64_t)(2)},
    {"k_EUGCContentDescriptor_AdultOnlySexualContent", (uint64_t)(3)},
    {"k_EUGCContentDescriptor_GratuitousSexualContent", (uint64_t)(4)},
    {"k_EUGCContentDescriptor_AnyMatureContent", (uint64_t)(5)},
    {"k_ESteamItemNoTrade", (uint64_t)(1)},
    {"k_ESteamItemRemoved", (uint64_t)(256)},
    {"k_ESteamItemConsumed", (uint64_t)(512)},
    {"k_ETimelineGameMode_Invalid", (uint64_t)(0)},
    {"k_ETimelineGameMode_Playing", (uint64_t)(1)},
    {"k_ETimelineGameMode_Staging", (uint64_t)(2)},
    {"k_ETimelineGameMode_Menus", (uint64_t)(3)},
    {"k_ETimelineGameMode_LoadingScreen", (uint64_t)(4)},
    {"k_ETimelineGameMode_Max", (uint64_t)(5)},
    {"k_ETimelineEventClipPriority_Invalid", (uint64_t)(0)},
    {"k_ETimelineEventClipPriority_None", (uint64_t)(1)},
    {"k_ETimelineEventClipPriority_Standard", (uint64_t)(2)},
    {"k_ETimelineEventClipPriority_Featured", (uint64_t)(3)},
    {"k_EFeatureInvalid", (uint64_t)(0)},
    {"k_EFeatureStore", (uint64_t)(1)},
    {"k_EFeatureCommunity", (uint64_t)(2)},
    {"k_EFeatureProfile", (uint64_t)(3)},
    {"k_EFeatureFriends", (uint64_t)(4)},
    {"k_EFeatureNews", (uint64_t)(5)},
    {"k_EFeatureTrading", (uint64_t)(6)},
    {"k_EFeatureSettings", (uint64_t)(7)},
    {"k_EFeatureConsole", (uint64_t)(8)},
    {"k_EFeatureBrowser", (uint64_t)(9)},
    {"k_EFeatureParentalSetup", (uint64_t)(10)},
    {"k_EFeatureLibrary", (uint64_t)(11)},
    {"k_EFeatureTest", (uint64_t)(12)},
    {"k_EFeatureSiteLicense", (uint64_t)(13)},
    {"k_EFeatureKioskMode_Deprecated", (uint64_t)(14)},
    {"k_EFeatureBlockAlways", (uint64_t)(15)},
    {"k_EFeatureDesktop", (uint64_t)(16)},
    {"k_EFeatureMax", (uint64_t)(17)},
    {"k_ESteamDeviceFormFactorUnknown", (uint64_t)(0)},
    {"k_ESteamDeviceFormFactorPhone", (uint64_t)(1)},
    {"k_ESteamDeviceFormFactorTablet", (uint64_t)(2)},
    {"k_ESteamDeviceFormFactorComputer", (uint64_t)(3)},
    {"k_ESteamDeviceFormFactorTV", (uint64_t)(4)},
    {"k_ESteamDeviceFormFactorVRHeadset", (uint64_t)(5)},
    {"k_ERemotePlayInputUnknown", (uint64_t)(0)},
    {"k_ERemotePlayInputMouseMotion", (uint64_t)(1)},
    {"k_ERemotePlayInputMouseButtonDown", (uint64_t)(2)},
    {"k_ERemotePlayInputMouseButtonUp", (uint64_t)(3)},
    {"k_ERemotePlayInputMouseWheel", (uint64_t)(4)},
    {"k_ERemotePlayInputKeyDown", (uint64_t)(5)},
    {"k_ERemotePlayInputKeyUp", (uint64_t)(6)},
    {"k_ERemotePlayMouseButtonLeft", (uint64_t)(1)},
    {"k_ERemotePlayMouseButtonRight", (uint64_t)(2)},
    {"k_ERemotePlayMouseButtonMiddle", (uint64_t)(16)},
    {"k_ERemotePlayMouseButtonX1", (uint64_t)(32)},
    {"k_ERemotePlayMouseButtonX2", (uint64_t)(64)},
    {"k_ERemotePlayMouseWheelUp", (uint64_t)(1)},
    {"k_ERemotePlayMouseWheelDown", (uint64_t)(2)},
    {"k_ERemotePlayMouseWheelLeft", (uint64_t)(3)},
    {"k_ERemotePlayMouseWheelRight", (uint64_t)(4)},
    {"k_ERemotePlayScancodeUnknown", (uint64_t)(0)},
    {"k_ERemotePlayScancodeA", (uint64_t)(4)},
    {"k_ERemotePlayScancodeB", (uint64_t)(5)},
    {"k_ERemotePlayScancodeC", (uint64_t)(6)},
    {"k_ERemotePlayScancodeD", (uint64_t)(7)},
    {"k_ERemotePlayScancodeE", (uint64_t)(8)},
    {"k_ERemotePlayScancodeF", (uint64_t)(9)},
    {"k_ERemotePlayScancodeG", (uint64_t)(10)},
    {"k_ERemotePlayScancodeH", (uint64_t)(11)},
    {"k_ERemotePlayScancodeI", (uint64_t)(12)},
    {"k_ERemotePlayScancodeJ", (uint64_t)(13)},
    {"k_ERemotePlayScancodeK", (uint64_t)(14)},
    {"k_ERemotePlayScancodeL", (uint64_t)(15)},
    {"k_ERemotePlayScancodeM", (uint64_t)(16)},
    {"k_ERemotePlayScancodeN", (uint64_t)(17)},
    {"k_ERemotePlayScancodeO", (uint64_t)(18)},
    {"k_ERemotePlayScancodeP", (uint64_t)(19)},
    {"k_ERemotePlayScancodeQ", (uint64_t)(20)},
    {"k_ERemotePlayScancodeR", (uint64_t)(21)},
    {"k_ERemotePlayScancodeS", (uint64_t)(22)},
    {"k_ERemotePlayScancodeT", (uint64_t)(23)},
    {"k_ERemotePlayScancodeU", (uint64_t)(24)},
    {"k_ERemotePlayScancodeV", (uint64_t)(25)},
    {"k_ERemotePlayScancodeW", (uint64_t)(26)},
    {"k_ERemotePlayScancodeX", (uint64_t)(27)},
    {"k_ERemotePlayScancodeY", (uint64_t)(28)},
    {"k_ERemotePlayScancodeZ", (uint64_t)(29)},
    {"k_ERemotePlayScancode1", (uint64_t)(30)},
    {"k_ERemotePlayScancode2", (uint64_t)(31)},
    {"k_ERemotePlayScancode3", (uint64_t)(32)},
    {"k_ERemotePlayScancode4", (uint64_t)(33)},
    {"k_ERemotePlayScancode5", (uint64_t)(34)},
    {"k_ERemotePlayScancode6", (uint64_t)(35)},
    {"k_ERemotePlayScancode7", (uint64_t)(36)},
    {"k_ERemotePlayScancode8", (uint64_t)(37)},
    {"k_ERemotePlayScancode9", (uint64_t)(38)},
    {"k_ERemotePlayScancode0", (uint64_t)(39)},
    {"k_ERemotePlayScancodeReturn", (uint64_t)(40)},
    {"k_ERemotePlayScancodeEscape", (uint64_t)(41)},
    {"k_ERemotePlayScancodeBackspace", (uint64_t)(42)},
    {"k_ERemotePlayScancodeTab", (uint64_t)(43)},
    {"k_ERemotePlayScancodeSpace", (uint64_t)(44)},
    {"k_ERemotePlayScancodeMinus", (uint64_t)(45)},
    {"k_ERemotePlayScancodeEquals", (uint64_t)(46)},
    {"k_ERemotePlayScancodeLeftBracket", (uint64_t)(47)},
    {"k_ERemotePlayScancodeRightBracket", (uint64_t)(48)},
    {"k_ERemotePlayScancodeBackslash", (uint64_t)(49)},
    {"k_ERemotePlayScancodeSemicolon", (uint64_t)(51)},
    {"k_ERemotePlayScancodeApostrophe", (uint64_t)(52)},
    {"k_ERemotePlayScancodeGrave", (uint64_t)(53)},
    {"k_ERemotePlayScancodeComma", (uint64_t)(54)},
    {"k_ERemotePlayScancodePeriod", (uint64_t)(55)},
    {"k_ERemotePlayScancodeSlash", (uint64_t)(56)},
    {"k_ERemotePlayScancodeCapsLock", (uint64_t)(57)},
    {"k_ERemotePlayScancodeF1", (uint64_t)(58)},
    {"k_ERemotePlayScancodeF2", (uint64_t)(59)},
    {"k_ERemotePlayScancodeF3", (uint64_t)(60)},
    {"k_ERemotePlayScancodeF4", (uint64_t)(61)},
    {"k_ERemotePlayScancodeF5", (uint64_t)(62)},
    {"k_ERemotePlayScancodeF6", (uint64_t)(63)},
    {"k_ERemotePlayScancodeF7", (uint64_t)(64)},
    {"k_ERemotePlayScancodeF8", (uint64_t)(65)},
    {"k_ERemotePlayScancodeF9", (uint64_t)(66)},
    {"k_ERemotePlayScancodeF10", (uint64_t)(67)},
    {"k_ERemotePlayScancodeF11", (uint64_t)(68)},
    {"k_ERemotePlayScancodeF12", (uint64_t)(69)},
    {"k_ERemotePlayScancodeInsert", (uint64_t)(73)},
    {"k_ERemotePlayScancodeHome", (uint64_t)(74)},
    {"k_ERemotePlayScancodePageUp", (uint64_t)(75)},
    {"k_ERemotePlayScancodeDelete", (uint64_t)(76)},
    {"k_ERemotePlayScancodeEnd", (uint64_t)(77)},
    {"k_ERemotePlayScancodePageDown", (uint64_t)(78)},
    {"k_ERemotePlayScancodeRight", (uint64_t)(79)},
    {"k_ERemotePlayScancodeLeft", (uint64_t)(80)},
    {"k_ERemotePlayScancodeDown", (uint64_t)(81)},
    {"k_ERemotePlayScancodeUp", (uint64_t)(82)},
    {"k_ERemotePlayScancodeKeypadDivide", (uint64_t)(84)},
    {"k_ERemotePlayScancodeKeypadMultiply", (uint64_t)(85)},
    {"k_ERemotePlayScancodeKeypadMinus", (uint64_t)(86)},
    {"k_ERemotePlayScancodeKeypadPlus", (uint64_t)(87)},
    {"k_ERemotePlayScancodeKeypadEnter", (uint64_t)(88)},
    {"k_ERemotePlayScancodeKeypad1", (uint64_t)(89)},
    {"k_ERemotePlayScancodeKeypad2", (uint64_t)(90)},
    {"k_ERemotePlayScancodeKeypad3", (uint64_t)(91)},
    {"k_ERemotePlayScancodeKeypad4", (uint64_t)(92)},
    {"k_ERemotePlayScancodeKeypad5", (uint64_t)(93)},
    {"k_ERemotePlayScancodeKeypad6", (uint64_t)(94)},
    {"k_ERemotePlayScancodeKeypad7", (uint64_t)(95)},
    {"k_ERemotePlayScancodeKeypad8", (uint64_t)(96)},
    {"k_ERemotePlayScancodeKeypad9", (uint64_t)(97)},
    {"k_ERemotePlayScancodeKeypad0", (uint64_t)(98)},
    {"k_ERemotePlayScancodeKeypadPeriod", (uint64_t)(99)},
    {"k_ERemotePlayScancodeLeftControl", (uint64_t)(224)},
    {"k_ERemotePlayScancodeLeftShift", (uint64_t)(225)},
    {"k_ERemotePlayScancodeLeftAlt", (uint64_t)(226)},
    {"k_ERemotePlayScancodeLeftGUI", (uint64_t)(227)},
    {"k_ERemotePlayScancodeRightControl", (uint64_t)(228)},
    {"k_ERemotePlayScancodeRightShift", (uint64_t)(229)},
    {"k_ERemotePlayScancodeRightALT", (uint64_t)(230)},
    {"k_ERemotePlayScancodeRightGUI", (uint64_t)(231)},
    {"k_ERemotePlayKeyModifierNone", (uint64_t)(0)},
    {"k_ERemotePlayKeyModifierLeftShift", (uint64_t)(1)},
    {"k_ERemotePlayKeyModifierRightShift", (uint64_t)(2)},
    {"k_ERemotePlayKeyModifierLeftControl", (uint64_t)(64)},
    {"k_ERemotePlayKeyModifierRightControl", (uint64_t)(128)},
    {"k_ERemotePlayKeyModifierLeftAlt", (uint64_t)(256)},
    {"k_ERemotePlayKeyModifierRightAlt", (uint64_t)(512)},
    {"k_ERemotePlayKeyModifierLeftGUI", (uint64_t)(1024)},
    {"k_ERemotePlayKeyModifierRightGUI", (uint64_t)(2048)},
    {"k_ERemotePlayKeyModifierNumLock", (uint64_t)(4096)},
    {"k_ERemotePlayKeyModifierCapsLock", (uint64_t)(8192)},
    {"k_ERemotePlayKeyModifierMask", (uint64_t)(65535)},
    {"k_ESteamNetworkingAvailability_CannotTry", (uint64_t)(-102)},
    {"k_ESteamNetworkingAvailability_Failed", (uint64_t)(-101)},
    {"k_ESteamNetworkingAvailability_Previously", (uint64_t)(-100)},
    {"k_ESteamNetworkingAvailability_Retrying", (uint64_t)(-10)},
    {"k_ESteamNetworkingAvailability_NeverTried", (uint64_t)(1)},
    {"k_ESteamNetworkingAvailability_Waiting", (uint64_t)(2)},
    {"k_ESteamNetworkingAvailability_Attempting", (uint64_t)(3)},
    {"k_ESteamNetworkingAvailability_Current", (uint64_t)(100)},
    {"k_ESteamNetworkingAvailability_Unknown", (uint64_t)(0)},
    {"k_ESteamNetworkingAvailability__Force32bit", (uint64_t)(2147483647)},
    {"k_ESteamNetworkingIdentityType_Invalid", (uint64_t)(0)},
    {"k_ESteamNetworkingIdentityType_SteamID", (uint64_t)(16)},
    {"k_ESteamNetworkingIdentityType_XboxPairwiseID", (uint64_t)(17)},
    {"k_ESteamNetworkingIdentityType_SonyPSN", (uint64_t)(18)},
    {"k_ESteamNetworkingIdentityType_IPAddress", (uint64_t)(1)},
    {"k_ESteamNetworkingIdentityType_GenericString", (uint64_t)(2)},
    {"k_ESteamNetworkingIdentityType_GenericBytes", (uint64_t)(3)},
    {"k_ESteamNetworkingIdentityType_UnknownType", (uint64_t)(4)},
    {"k_ESteamNetworkingIdentityType__Force32bit", (uint64_t)(2147483647)},
    {"k_ESteamNetworkingFakeIPType_Invalid", (uint64_t)(0)},
    {"k_ESteamNetworkingFakeIPType_NotFake", (uint64_t)(1)},
    {"k_ESteamNetworkingFakeIPType_GlobalIPv4", (uint64_t)(2)},
    {"k_ESteamNetworkingFakeIPType_LocalIPv4", (uint64_t)(3)},
    {"k_ESteamNetworkingFakeIPType__Force32Bit", (uint64_t)(2147483647)},
    {"k_ESteamNetworkingConnectionState_None", (uint64_t)(0)},
    {"k_ESteamNetworkingConnectionState_Connecting", (uint64_t)(1)},
    {"k_ESteamNetworkingConnectionState_FindingRoute", (uint64_t)(2)},
    {"k_ESteamNetworkingConnectionState_Connected", (uint64_t)(3)},
    {"k_ESteamNetworkingConnectionState_ClosedByPeer", (uint64_t)(4)},
    {"k_ESteamNetworkingConnectionState_ProblemDetectedLocally", (uint64_t)(5)},
    {"k_ESteamNetworkingConnectionState_FinWait", (uint64_t)(-1)},
    {"k_ESteamNetworkingConnectionState_Linger", (uint64_t)(-2)},
    {"k_ESteamNetworkingConnectionState_Dead", (uint64_t)(-3)},
    {"k_ESteamNetworkingConnectionState__Force32Bit", (uint64_t)(2147483647)},
    {"k_ESteamNetConnectionEnd_Invalid", (uint64_t)(0)},
    {"k_ESteamNetConnectionEnd_App_Min", (uint64_t)(1000)},
    {"k_ESteamNetConnectionEnd_App_Generic", (uint64_t)(1000)},
    {"k_ESteamNetConnectionEnd_App_Max", (uint64_t)(1999)},
    {"k_ESteamNetConnectionEnd_AppException_Min", (uint64_t)(2000)},
    {"k_ESteamNetConnectionEnd_AppException_Generic", (uint64_t)(2000)},
    {"k_ESteamNetConnectionEnd_AppException_Max", (uint64_t)(2999)},
    {"k_ESteamNetConnectionEnd_Local_Min", (uint64_t)(3000)},
    {"k_ESteamNetConnectionEnd_Local_OfflineMode", (uint64_t)(3001)},
    {"k_ESteamNetConnectionEnd_Local_ManyRelayConnectivity", (uint64_t)(3002)},
    {"k_ESteamNetConnectionEnd_Local_HostedServerPrimaryRelay", (uint64_t)(3003)},
    {"k_ESteamNetConnectionEnd_Local_NetworkConfig", (uint64_t)(3004)},
    {"k_ESteamNetConnectionEnd_Local_Rights", (uint64_t)(3005)},
    {"k_ESteamNetConnectionEnd_Local_P2P_ICE_NoPublicAddresses", (uint64_t)(3006)},
    {"k_ESteamNetConnectionEnd_Local_Max", (uint64_t)(3999)},
    {"k_ESteamNetConnectionEnd_Remote_Min", (uint64_t)(4000)},
    {"k_ESteamNetConnectionEnd_Remote_Timeout", (uint64_t)(4001)},
    {"k_ESteamNetConnectionEnd_Remote_BadCrypt", (uint64_t)(4002)},
    {"k_ESteamNetConnectionEnd_Remote_BadCert", (uint64_t)(4003)},
    {"k_ESteamNetConnectionEnd_Remote_BadProtocolVersion", (uint64_t)(4006)},
    {"k_ESteamNetConnectionEnd_Remote_P2P_ICE_NoPublicAddresses", (uint64_t)(4007)},
    {"k_ESteamNetConnectionEnd_Remote_Max", (uint64_t)(4999)},
    {"k_ESteamNetConnectionEnd_Misc_Min", (uint64_t)(5000)},
    {"k_ESteamNetConnectionEnd_Misc_Generic", (uint64_t)(5001)},
    {"k_ESteamNetConnectionEnd_Misc_InternalError", (uint64_t)(5002)},
    {"k_ESteamNetConnectionEnd_Misc_Timeout", (uint64_t)(5003)},
    {"k_ESteamNetConnectionEnd_Misc_SteamConnectivity", (uint64_t)(5005)},
    {"k_ESteamNetConnectionEnd_Misc_NoRelaySessionsToClient", (uint64_t)(5006)},
    {"k_ESteamNetConnectionEnd_Misc_P2P_Rendezvous", (uint64_t)(5008)},
    {"k_ESteamNetConnectionEnd_Misc_P2P_NAT_Firewall", (uint64_t)(5009)},
    {"k_ESteamNetConnectionEnd_Misc_PeerSentNoConnection", (uint64_t)(5010)},
    {"k_ESteamNetConnectionEnd_Misc_Max", (uint64_t)(5999)},
    {"k_ESteamNetConnectionEnd__Force32Bit", (uint64_t)(2147483647)},
    {"k_ESteamNetworkingConfig_Global", (uint64_t)(1)},
    {"k_ESteamNetworkingConfig_SocketsInterface", (uint64_t)(2)},
    {"k_ESteamNetworkingConfig_ListenSocket", (uint64_t)(3)},
    {"k_ESteamNetworkingConfig_Connection", (uint64_t)(4)},
    {"k_ESteamNetworkingConfigScope__Force32Bit", (uint64_t)(2147483647)},
    {"k_ESteamNetworkingConfig_Int32", (uint64_t)(1)},
    {"k_ESteamNetworkingConfig_Int64", (uint64_t)(2)},
    {"k_ESteamNetworkingConfig_Float", (uint64_t)(3)},
    {"k_ESteamNetworkingConfig_String", (uint64_t)(4)},
    {"k_ESteamNetworkingConfig_Ptr", (uint64_t)(5)},
    {"k_ESteamNetworkingConfigDataType__Force32Bit", (uint64_t)(2147483647)},
    {"k_ESteamNetworkingConfig_Invalid", (uint64_t)(0)},
    {"k_ESteamNetworkingConfig_TimeoutInitial", (uint64_t)(24)},
    {"k_ESteamNetworkingConfig_TimeoutConnected", (uint64_t)(25)},
    {"k_ESteamNetworkingConfig_SendBufferSize", (uint64_t)(9)},
    {"k_ESteamNetworkingConfig_RecvBufferSize", (uint64_t)(47)},
    {"k_ESteamNetworkingConfig_RecvBufferMessages", (uint64_t)(48)},
    {"k_ESteamNetworkingConfig_RecvMaxMessageSize", (uint64_t)(49)},
    {"k_ESteamNetworkingConfig_RecvMaxSegmentsPerPacket", (uint64_t)(50)},
    {"k_ESteamNetworkingConfig_ConnectionUserData", (uint64_t)(40)},
    {"k_ESteamNetworkingConfig_SendRateMin", (uint64_t)(10)},
    {"k_ESteamNetworkingConfig_SendRateMax", (uint64_t)(11)},
    {"k_ESteamNetworkingConfig_NagleTime", (uint64_t)(12)},
    {"k_ESteamNetworkingConfig_IP_AllowWithoutAuth", (uint64_t)(23)},
    {"k_ESteamNetworkingConfig_IPLocalHost_AllowWithoutAuth", (uint64_t)(52)},
    {"k_ESteamNetworkingConfig_MTU_PacketSize", (uint64_t)(32)},
    {"k_ESteamNetworkingConfig_MTU_DataSize", (uint64_t)(33)},
    {"k_ESteamNetworkingConfig_Unencrypted", (uint64_t)(34)},
    {"k_ESteamNetworkingConfig_SymmetricConnect", (uint64_t)(37)},
    {"k_ESteamNetworkingConfig_LocalVirtualPort", (uint64_t)(38)},
    {"k_ESteamNetworkingConfig_DualWifi_Enable", (uint64_t)(39)},
    {"k_ESteamNetworkingConfig_EnableDiagnosticsUI", (uint64_t)(46)},
    {"k_ESteamNetworkingConfig_SendTimeSincePreviousPacket", (uint64_t)(59)},
    {"k_ESteamNetworkingConfig_FakePacketLoss_Send", (uint64_t)(2)},
    {"k_ESteamNetworkingConfig_FakePacketLoss_Recv", (uint64_t)(3)},
    {"k_ESteamNetworkingConfig_FakePacketLag_Send", (uint64_t)(4)},
    {"k_ESteamNetworkingConfig_FakePacketLag_Recv", (uint64_t)(5)},
    {"k_ESteamNetworkingConfig_FakePacketJitter_Send_Avg", (uint64_t)(53)},
    {"k_ESteamNetworkingConfig_FakePacketJitter_Send_Max", (uint64_t)(54)},
    {"k_ESteamNetworkingConfig_FakePacketJitter_Send_Pct", (uint64_t)(55)},
    {"k_ESteamNetworkingConfig_FakePacketJitter_Recv_Avg", (uint64_t)(56)},
    {"k_ESteamNetworkingConfig_FakePacketJitter_Recv_Max", (uint64_t)(57)},
    {"k_ESteamNetworkingConfig_FakePacketJitter_Recv_Pct", (uint64_t)(58)},
    {"k_ESteamNetworkingConfig_FakePacketReorder_Send", (uint64_t)(6)},
    {"k_ESteamNetworkingConfig_FakePacketReorder_Recv", (uint64_t)(7)},
    {"k_ESteamNetworkingConfig_FakePacketReorder_Time", (uint64_t)(8)},
    {"k_ESteamNetworkingConfig_FakePacketDup_Send", (uint64_t)(26)},
    {"k_ESteamNetworkingConfig_FakePacketDup_Recv", (uint64_t)(27)},
    {"k_ESteamNetworkingConfig_FakePacketDup_TimeMax", (uint64_t)(28)},
    {"k_ESteamNetworkingConfig_PacketTraceMaxBytes", (uint64_t)(41)},
    {"k_ESteamNetworkingConfig_FakeRateLimit_Send_Rate", (uint64_t)(42)},
    {"k_ESteamNetworkingConfig_FakeRateLimit_Send_Burst", (uint64_t)(43)},
    {"k_ESteamNetworkingConfig_FakeRateLimit_Recv_Rate", (uint64_t)(44)},
    {"k_ESteamNetworkingConfig_FakeRateLimit_Recv_Burst", (uint64_t)(45)},
    {"k_ESteamNetworkingConfig_OutOfOrderCorrectionWindowMicroseconds", (uint64_t)(51)},
    {"k_ESteamNetworkingConfig_Callback_ConnectionStatusChanged", (uint64_t)(201)},
    {"k_ESteamNetworkingConfig_Callback_AuthStatusChanged", (uint64_t)(202)},
    {"k_ESteamNetworkingConfig_Callback_RelayNetworkStatusChanged", (uint64_t)(203)},
    {"k_ESteamNetworkingConfig_Callback_MessagesSessionRequest", (uint64_t)(204)},
    {"k_ESteamNetworkingConfig_Callback_MessagesSessionFailed", (uint64_t)(205)},
    {"k_ESteamNetworkingConfig_Callback_CreateConnectionSignaling", (uint64_t)(206)},
    {"k_ESteamNetworkingConfig_Callback_FakeIPResult", (uint64_t)(207)},
    {"k_ESteamNetworkingConfig_P2P_STUN_ServerList", (uint64_t)(103)},
    {"k_ESteamNetworkingConfig_P2P_Transport_ICE_Enable", (uint64_t)(104)},
    {"k_ESteamNetworkingConfig_P2P_Transport_ICE_Penalty", (uint64_t)(105)},
    {"k_ESteamNetworkingConfig_P2P_Transport_SDR_Penalty", (uint64_t)(106)},
    {"k_ESteamNetworkingConfig_P2P_TURN_ServerList", (uint64_t)(107)},
    {"k_ESteamNetworkingConfig_P2P_TURN_UserList", (uint64_t)(108)},
    {"k_ESteamNetworkingConfig_P2P_TURN_PassList", (uint64_t)(109)},
    {"k_ESteamNetworkingConfig_P2P_Transport_ICE_Implementation", (uint64_t)(110)},
    {"k_ESteamNetworkingConfig_SDRClient_ConsecutitivePingTimeoutsFailInitial", (uint64_t)(19)},
    {"k_ESteamNetworkingConfig_SDRClient_ConsecutitivePingTimeoutsFail", (uint64_t)(20)},
    {"k_ESteamNetworkingConfig_SDRClient_MinPingsBeforePingAccurate", (uint64_t)(21)},
    {"k_ESteamNetworkingConfig_SDRClient_SingleSocket", (uint64_t)(22)},
    {"k_ESteamNetworkingConfig_SDRClient_ForceRelayCluster", (uint64_t)(29)},
    {"k_ESteamNetworkingConfig_SDRClient_DevTicket", (uint64_t)(30)},
    {"k_ESteamNetworkingConfig_SDRClient_ForceProxyAddr", (uint64_t)(31)},
    {"k_ESteamNetworkingConfig_SDRClient_FakeClusterPing", (uint64_t)(36)},
    {"k_ESteamNetworkingConfig_SDRClient_LimitPingProbesToNearestN", (uint64_t)(60)},
    {"k_ESteamNetworkingConfig_LogLevel_AckRTT", (uint64_t)(13)},
    {"k_ESteamNetworkingConfig_LogLevel_PacketDecode", (uint64_t)(14)},
    {"k_ESteamNetworkingConfig_LogLevel_Message", (uint64_t)(15)},
    {"k_ESteamNetworkingConfig_LogLevel_PacketGaps", (uint64_t)(16)},
    {"k_ESteamNetworkingConfig_LogLevel_P2PRendezvous", (uint64_t)(17)},
    {"k_ESteamNetworkingConfig_LogLevel_SDRRelayPings", (uint64_t)(18)},
    {"k_ESteamNetworkingConfig_ECN", (uint64_t)(999)},
    {"k_ESteamNetworkingConfig_SDRClient_EnableTOSProbes", (uint64_t)(998)},
    {"k_ESteamNetworkingConfig_DELETED_EnumerateDevVars", (uint64_t)(35)},
    {"k_ESteamNetworkingConfigValue__Force32Bit", (uint64_t)(2147483647)},
    {"k_ESteamNetworkingGetConfigValue_BadValue", (uint64_t)(-1)},
    {"k_ESteamNetworkingGetConfigValue_BadScopeObj", (uint64_t)(-2)},
    {"k_ESteamNetworkingGetConfigValue_BufferTooSmall", (uint64_t)(-3)},
    {"k_ESteamNetworkingGetConfigValue_OK", (uint64_t)(1)},
    {"k_ESteamNetworkingGetConfigValue_OKInherited", (uint64_t)(2)},
    {"k_ESteamNetworkingGetConfigValueResult__Force32Bit", (uint64_t)(2147483647)},
    {"k_ESteamNetworkingSocketsDebugOutputType_None", (uint64_t)(0)},
    {"k_ESteamNetworkingSocketsDebugOutputType_Bug", (uint64_t)(1)},
    {"k_ESteamNetworkingSocketsDebugOutputType_Error", (uint64_t)(2)},
    {"k_ESteamNetworkingSocketsDebugOutputType_Important", (uint64_t)(3)},
    {"k_ESteamNetworkingSocketsDebugOutputType_Warning", (uint64_t)(4)},
    {"k_ESteamNetworkingSocketsDebugOutputType_Msg", (uint64_t)(5)},
    {"k_ESteamNetworkingSocketsDebugOutputType_Verbose", (uint64_t)(6)},
    {"k_ESteamNetworkingSocketsDebugOutputType_Debug", (uint64_t)(7)},
    {"k_ESteamNetworkingSocketsDebugOutputType_Everything", (uint64_t)(8)},
    {"k_ESteamNetworkingSocketsDebugOutputType__Force32Bit", (uint64_t)(2147483647)},
    {"k_ESteamAPIInitResult_OK", (uint64_t)(0)},
    {"k_ESteamAPIInitResult_FailedGeneric", (uint64_t)(1)},
    {"k_ESteamAPIInitResult_NoSteamClient", (uint64_t)(2)},
    {"k_ESteamAPIInitResult_VersionMismatch", (uint64_t)(3)},
    {"eServerModeInvalid", (uint64_t)(0)},
    {"eServerModeNoAuthentication", (uint64_t)(1)},
    {"eServerModeAuthentication", (uint64_t)(2)},
    {"eServerModeAuthenticationAndSecure", (uint64_t)(3)},
    {"eHTMLMouseButton_Left", (uint64_t)(0)},
    {"eHTMLMouseButton_Right", (uint64_t)(1)},
    {"eHTMLMouseButton_Middle", (uint64_t)(2)},
    {"k_EHTMLMouseCursor_User", (uint64_t)(0)},
    {"k_EHTMLMouseCursor_None", (uint64_t)(1)},
    {"k_EHTMLMouseCursor_Arrow", (uint64_t)(2)},
    {"k_EHTMLMouseCursor_IBeam", (uint64_t)(3)},
    {"k_EHTMLMouseCursor_Hourglass", (uint64_t)(4)},
    {"k_EHTMLMouseCursor_WaitArrow", (uint64_t)(5)},
    {"k_EHTMLMouseCursor_Crosshair", (uint64_t)(6)},
    {"k_EHTMLMouseCursor_Up", (uint64_t)(7)},
    {"k_EHTMLMouseCursor_SizeNW", (uint64_t)(8)},
    {"k_EHTMLMouseCursor_SizeSE", (uint64_t)(9)},
    {"k_EHTMLMouseCursor_SizeNE", (uint64_t)(10)},
    {"k_EHTMLMouseCursor_SizeSW", (uint64_t)(11)},
    {"k_EHTMLMouseCursor_SizeW", (uint64_t)(12)},
    {"k_EHTMLMouseCursor_SizeE", (uint64_t)(13)},
    {"k_EHTMLMouseCursor_SizeN", (uint64_t)(14)},
    {"k_EHTMLMouseCursor_SizeS", (uint64_t)(15)},
    {"k_EHTMLMouseCursor_SizeWE", (uint64_t)(16)},
    {"k_EHTMLMouseCursor_SizeNS", (uint64_t)(17)},
    {"k_EHTMLMouseCursor_SizeAll", (uint64_t)(18)},
    {"k_EHTMLMouseCursor_No", (uint64_t)(19)},
    {"k_EHTMLMouseCursor_Hand", (uint64_t)(20)},
    {"k_EHTMLMouseCursor_Blank", (uint64_t)(21)},
    {"k_EHTMLMouseCursor_MiddlePan", (uint64_t)(22)},
    {"k_EHTMLMouseCursor_NorthPan", (uint64_t)(23)},
    {"k_EHTMLMouseCursor_NorthEastPan", (uint64_t)(24)},
    {"k_EHTMLMouseCursor_EastPan", (uint64_t)(25)},
    {"k_EHTMLMouseCursor_SouthEastPan", (uint64_t)(26)},
    {"k_EHTMLMouseCursor_SouthPan", (uint64_t)(27)},
    {"k_EHTMLMouseCursor_SouthWestPan", (uint64_t)(28)},
    {"k_EHTMLMouseCursor_WestPan", (uint64_t)(29)},
    {"k_EHTMLMouseCursor_NorthWestPan", (uint64_t)(30)},
    {"k_EHTMLMouseCursor_Alias", (uint64_t)(31)},
    {"k_EHTMLMouseCursor_Cell", (uint64_t)(32)},
    {"k_EHTMLMouseCursor_ColResize", (uint64_t)(33)},
    {"k_EHTMLMouseCursor_CopyCur", (uint64_t)(34)},
    {"k_EHTMLMouseCursor_VerticalText", (uint64_t)(35)},
    {"k_EHTMLMouseCursor_RowResize", (uint64_t)(36)},
    {"k_EHTMLMouseCursor_ZoomIn", (uint64_t)(37)},
    {"k_EHTMLMouseCursor_ZoomOut", (uint64_t)(38)},
    {"k_EHTMLMouseCursor_Help", (uint64_t)(39)},
    {"k_EHTMLMouseCursor_Custom", (uint64_t)(40)},
    {"k_EHTMLMouseCursor_SizeNWSE", (uint64_t)(41)},
    {"k_EHTMLMouseCursor_SizeNESW", (uint64_t)(42)},
    {"k_EHTMLMouseCursor_last", (uint64_t)(43)},
    {"k_eHTMLKeyModifier_None", (uint64_t)(0)},
    {"k_eHTMLKeyModifier_AltDown", (uint64_t)(1)},
    {"k_eHTMLKeyModifier_CtrlDown", (uint64_t)(2)},
    {"k_eHTMLKeyModifier_ShiftDown", (uint64_t)(4)},
};
