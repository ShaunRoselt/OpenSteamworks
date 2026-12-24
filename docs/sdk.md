# SDK method index

Generated from SDK 1.65. Names below work in every binding. C symbols also have the prefix `osw_`.
Each pointer uses the storage and lifetime rules in the linked Valve interface. A trailing `outValue` is caller-allocated storage for a structure returned by value.


## [ISteamClient](https://partner.steamgames.com/doc/api/ISteamClient)

- `HSteamPipe ISteamClient_CreateSteamPipe()`
- `bool ISteamClient_BReleaseSteamPipe(HSteamPipe hSteamPipe)`
- `HSteamUser ISteamClient_ConnectToGlobalUser(HSteamPipe hSteamPipe)`
- `HSteamUser ISteamClient_CreateLocalUser(HSteamPipe * phSteamPipe, EAccountType eAccountType)`
- `void ISteamClient_ReleaseUser(HSteamPipe hSteamPipe, HSteamUser hUser)`
- `ISteamUser * ISteamClient_GetISteamUser(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `ISteamGameServer * ISteamClient_GetISteamGameServer(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `void ISteamClient_SetLocalIPBinding(const SteamIPAddress_t & unIP, uint16 usPort)`
- `ISteamFriends * ISteamClient_GetISteamFriends(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `ISteamUtils * ISteamClient_GetISteamUtils(HSteamPipe hSteamPipe, const char * pchVersion)`
- `ISteamMatchmaking * ISteamClient_GetISteamMatchmaking(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `ISteamMatchmakingServers * ISteamClient_GetISteamMatchmakingServers(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `void * ISteamClient_GetISteamGenericInterface(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `ISteamUserStats * ISteamClient_GetISteamUserStats(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `ISteamGameServerStats * ISteamClient_GetISteamGameServerStats(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `ISteamApps * ISteamClient_GetISteamApps(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `ISteamNetworking * ISteamClient_GetISteamNetworking(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `ISteamRemoteStorage * ISteamClient_GetISteamRemoteStorage(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `ISteamScreenshots * ISteamClient_GetISteamScreenshots(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `uint32 ISteamClient_GetIPCCallCount()`
- `void ISteamClient_SetWarningMessageHook(SteamAPIWarningMessageHook_t pFunction)`
- `bool ISteamClient_BShutdownIfAllPipesClosed()`
- `ISteamHTTP * ISteamClient_GetISteamHTTP(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `ISteamController * ISteamClient_GetISteamController(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `ISteamUGC * ISteamClient_GetISteamUGC(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `ISteamMusic * ISteamClient_GetISteamMusic(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `ISteamHTMLSurface * ISteamClient_GetISteamHTMLSurface(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `ISteamInventory * ISteamClient_GetISteamInventory(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `ISteamVideo * ISteamClient_GetISteamVideo(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `ISteamParentalSettings * ISteamClient_GetISteamParentalSettings(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `ISteamInput * ISteamClient_GetISteamInput(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `ISteamParties * ISteamClient_GetISteamParties(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `ISteamRemotePlay * ISteamClient_GetISteamRemotePlay(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char * pchVersion)`

## [ISteamUser](https://partner.steamgames.com/doc/api/ISteamUser)

- `HSteamUser ISteamUser_GetHSteamUser()`
- `bool ISteamUser_BLoggedOn()`
- `uint64_steamid ISteamUser_GetSteamID()`
- `int ISteamUser_InitiateGameConnection_DEPRECATED(void * pAuthBlob, int cbMaxAuthBlob, uint64_steamid steamIDGameServer, uint32 unIPServer, uint16 usPortServer, bool bSecure)`
- `void ISteamUser_TerminateGameConnection_DEPRECATED(uint32 unIPServer, uint16 usPortServer)`
- `void ISteamUser_TrackAppUsageEvent(uint64_gameid gameID, int eAppUsageEvent, const char * pchExtraInfo)`
- `bool ISteamUser_GetUserDataFolder(char * pchBuffer, int cubBuffer)`
- `void ISteamUser_StartVoiceRecording()`
- `void ISteamUser_StopVoiceRecording()`
- `EVoiceResult ISteamUser_GetAvailableVoice(uint32 * pcbCompressed, uint32 * pcbUncompressed_Deprecated, uint32 nUncompressedVoiceDesiredSampleRate_Deprecated)`
- `EVoiceResult ISteamUser_GetVoice(bool bWantCompressed, void * pDestBuffer, uint32 cbDestBufferSize, uint32 * nBytesWritten, bool bWantUncompressed_Deprecated, void * pUncompressedDestBuffer_Deprecated, uint32 cbUncompressedDestBufferSize_Deprecated, uint32 * nUncompressBytesWritten_Deprecated, uint32 nUncompressedVoiceDesiredSampleRate_Deprecated)`
- `EVoiceResult ISteamUser_DecompressVoice(const void * pCompressed, uint32 cbCompressed, void * pDestBuffer, uint32 cbDestBufferSize, uint32 * nBytesWritten, uint32 nDesiredSampleRate)`
- `uint32 ISteamUser_GetVoiceOptimalSampleRate()`
- `HAuthTicket ISteamUser_GetAuthSessionTicket(void * pTicket, int cbMaxTicket, uint32 * pcbTicket, const SteamNetworkingIdentity * pSteamNetworkingIdentity)`
- `HAuthTicket ISteamUser_GetAuthTicketForWebApi(const char * pchIdentity)`
- `EBeginAuthSessionResult ISteamUser_BeginAuthSession(const void * pAuthTicket, int cbAuthTicket, uint64_steamid steamID)`
- `void ISteamUser_EndAuthSession(uint64_steamid steamID)`
- `void ISteamUser_CancelAuthTicket(HAuthTicket hAuthTicket)`
- `EUserHasLicenseForAppResult ISteamUser_UserHasLicenseForApp(uint64_steamid steamID, AppId_t appID)`
- `bool ISteamUser_BIsBehindNAT()`
- `void ISteamUser_AdvertiseGame(uint64_steamid steamIDGameServer, uint32 unIPServer, uint16 usPortServer)`
- `SteamAPICall_t ISteamUser_RequestEncryptedAppTicket(void * pDataToInclude, int cbDataToInclude)` → `EncryptedAppTicketResponse_t`
- `bool ISteamUser_GetEncryptedAppTicket(void * pTicket, int cbMaxTicket, uint32 * pcbTicket)`
- `int ISteamUser_GetGameBadgeLevel(int nSeries, bool bFoil)`
- `int ISteamUser_GetPlayerSteamLevel()`
- `SteamAPICall_t ISteamUser_RequestStoreAuthURL(const char * pchRedirectURL)` → `StoreAuthURLResponse_t`
- `bool ISteamUser_BIsPhoneVerified()`
- `bool ISteamUser_BIsTwoFactorEnabled()`
- `bool ISteamUser_BIsPhoneIdentifying()`
- `bool ISteamUser_BIsPhoneRequiringVerification()`
- `SteamAPICall_t ISteamUser_GetMarketEligibility()` → `MarketEligibilityResponse_t`
- `SteamAPICall_t ISteamUser_GetDurationControl()` → `DurationControl_t`
- `bool ISteamUser_BSetDurationControlOnlineState(EDurationControlOnlineState eNewState)`

## [ISteamFriends](https://partner.steamgames.com/doc/api/ISteamFriends)

- `const char * ISteamFriends_GetPersonaName()`
- `EPersonaState ISteamFriends_GetPersonaState()`
- `int ISteamFriends_GetFriendCount(int iFriendFlags)`
- `uint64_steamid ISteamFriends_GetFriendByIndex(int iFriend, int iFriendFlags)`
- `EFriendRelationship ISteamFriends_GetFriendRelationship(uint64_steamid steamIDFriend)`
- `EPersonaState ISteamFriends_GetFriendPersonaState(uint64_steamid steamIDFriend)`
- `const char * ISteamFriends_GetFriendPersonaName(uint64_steamid steamIDFriend)`
- `bool ISteamFriends_GetFriendGamePlayed(uint64_steamid steamIDFriend, FriendGameInfo_t * pFriendGameInfo)`
- `const char * ISteamFriends_GetFriendPersonaNameHistory(uint64_steamid steamIDFriend, int iPersonaName)`
- `int ISteamFriends_GetFriendSteamLevel(uint64_steamid steamIDFriend)`
- `const char * ISteamFriends_GetPlayerNickname(uint64_steamid steamIDPlayer)`
- `int ISteamFriends_GetFriendsGroupCount()`
- `FriendsGroupID_t ISteamFriends_GetFriendsGroupIDByIndex(int iFG)`
- `const char * ISteamFriends_GetFriendsGroupName(FriendsGroupID_t friendsGroupID)`
- `int ISteamFriends_GetFriendsGroupMembersCount(FriendsGroupID_t friendsGroupID)`
- `void ISteamFriends_GetFriendsGroupMembersList(FriendsGroupID_t friendsGroupID, CSteamID * pOutSteamIDMembers, int nMembersCount)`
- `bool ISteamFriends_HasFriend(uint64_steamid steamIDFriend, int iFriendFlags)`
- `int ISteamFriends_GetClanCount()`
- `uint64_steamid ISteamFriends_GetClanByIndex(int iClan)`
- `const char * ISteamFriends_GetClanName(uint64_steamid steamIDClan)`
- `const char * ISteamFriends_GetClanTag(uint64_steamid steamIDClan)`
- `bool ISteamFriends_GetClanActivityCounts(uint64_steamid steamIDClan, int * pnOnline, int * pnInGame, int * pnChatting)`
- `SteamAPICall_t ISteamFriends_DownloadClanActivityCounts(CSteamID * psteamIDClans, int cClansToRequest)` → `DownloadClanActivityCountsResult_t`
- `int ISteamFriends_GetFriendCountFromSource(uint64_steamid steamIDSource)`
- `uint64_steamid ISteamFriends_GetFriendFromSourceByIndex(uint64_steamid steamIDSource, int iFriend)`
- `bool ISteamFriends_IsUserInSource(uint64_steamid steamIDUser, uint64_steamid steamIDSource)`
- `void ISteamFriends_SetInGameVoiceSpeaking(uint64_steamid steamIDUser, bool bSpeaking)`
- `void ISteamFriends_ActivateGameOverlay(const char * pchDialog)`
- `void ISteamFriends_ActivateGameOverlayToUser(const char * pchDialog, uint64_steamid steamID)`
- `void ISteamFriends_ActivateGameOverlayToWebPage(const char * pchURL, EActivateGameOverlayToWebPageMode eMode)`
- `void ISteamFriends_ActivateGameOverlayToStore(AppId_t nAppID, EOverlayToStoreFlag eFlag)`
- `void ISteamFriends_SetPlayedWith(uint64_steamid steamIDUserPlayedWith)`
- `void ISteamFriends_ActivateGameOverlayInviteDialog(uint64_steamid steamIDLobby)`
- `int ISteamFriends_GetSmallFriendAvatar(uint64_steamid steamIDFriend)`
- `int ISteamFriends_GetMediumFriendAvatar(uint64_steamid steamIDFriend)`
- `int ISteamFriends_GetLargeFriendAvatar(uint64_steamid steamIDFriend)`
- `bool ISteamFriends_RequestUserInformation(uint64_steamid steamIDUser, bool bRequireNameOnly)`
- `SteamAPICall_t ISteamFriends_RequestClanOfficerList(uint64_steamid steamIDClan)` → `ClanOfficerListResponse_t`
- `uint64_steamid ISteamFriends_GetClanOwner(uint64_steamid steamIDClan)`
- `int ISteamFriends_GetClanOfficerCount(uint64_steamid steamIDClan)`
- `uint64_steamid ISteamFriends_GetClanOfficerByIndex(uint64_steamid steamIDClan, int iOfficer)`
- `bool ISteamFriends_SetRichPresence(const char * pchKey, const char * pchValue)`
- `void ISteamFriends_ClearRichPresence()`
- `const char * ISteamFriends_GetFriendRichPresence(uint64_steamid steamIDFriend, const char * pchKey)`
- `int ISteamFriends_GetFriendRichPresenceKeyCount(uint64_steamid steamIDFriend)`
- `const char * ISteamFriends_GetFriendRichPresenceKeyByIndex(uint64_steamid steamIDFriend, int iKey)`
- `void ISteamFriends_RequestFriendRichPresence(uint64_steamid steamIDFriend)`
- `bool ISteamFriends_InviteUserToGame(uint64_steamid steamIDFriend, const char * pchConnectString)`
- `int ISteamFriends_GetCoplayFriendCount()`
- `uint64_steamid ISteamFriends_GetCoplayFriend(int iCoplayFriend)`
- `int ISteamFriends_GetFriendCoplayTime(uint64_steamid steamIDFriend)`
- `AppId_t ISteamFriends_GetFriendCoplayGame(uint64_steamid steamIDFriend)`
- `SteamAPICall_t ISteamFriends_JoinClanChatRoom(uint64_steamid steamIDClan)` → `JoinClanChatRoomCompletionResult_t`
- `bool ISteamFriends_LeaveClanChatRoom(uint64_steamid steamIDClan)`
- `int ISteamFriends_GetClanChatMemberCount(uint64_steamid steamIDClan)`
- `uint64_steamid ISteamFriends_GetChatMemberByIndex(uint64_steamid steamIDClan, int iUser)`
- `bool ISteamFriends_SendClanChatMessage(uint64_steamid steamIDClanChat, const char * pchText)`
- `int ISteamFriends_GetClanChatMessage(uint64_steamid steamIDClanChat, int iMessage, void * prgchText, int cchTextMax, EChatEntryType * peChatEntryType, CSteamID * psteamidChatter)`
- `bool ISteamFriends_IsClanChatAdmin(uint64_steamid steamIDClanChat, uint64_steamid steamIDUser)`
- `bool ISteamFriends_IsClanChatWindowOpenInSteam(uint64_steamid steamIDClanChat)`
- `bool ISteamFriends_OpenClanChatWindowInSteam(uint64_steamid steamIDClanChat)`
- `bool ISteamFriends_CloseClanChatWindowInSteam(uint64_steamid steamIDClanChat)`
- `bool ISteamFriends_SetListenForFriendsMessages(bool bInterceptEnabled)`
- `bool ISteamFriends_ReplyToFriendMessage(uint64_steamid steamIDFriend, const char * pchMsgToSend)`
- `int ISteamFriends_GetFriendMessage(uint64_steamid steamIDFriend, int iMessageID, void * pvData, int cubData, EChatEntryType * peChatEntryType)`
- `SteamAPICall_t ISteamFriends_GetFollowerCount(uint64_steamid steamID)` → `FriendsGetFollowerCount_t`
- `SteamAPICall_t ISteamFriends_IsFollowing(uint64_steamid steamID)` → `FriendsIsFollowing_t`
- `SteamAPICall_t ISteamFriends_EnumerateFollowingList(uint32 unStartIndex)` → `FriendsEnumerateFollowingList_t`
- `bool ISteamFriends_IsClanPublic(uint64_steamid steamIDClan)`
- `bool ISteamFriends_IsClanOfficialGameGroup(uint64_steamid steamIDClan)`
- `int ISteamFriends_GetNumChatsWithUnreadPriorityMessages()`
- `void ISteamFriends_ActivateGameOverlayRemotePlayTogetherInviteDialog(uint64_steamid steamIDLobby)`
- `bool ISteamFriends_RegisterProtocolInOverlayBrowser(const char * pchProtocol)`
- `void ISteamFriends_ActivateGameOverlayInviteDialogConnectString(const char * pchConnectString)`
- `SteamAPICall_t ISteamFriends_RequestEquippedProfileItems(uint64_steamid steamID)` → `EquippedProfileItems_t`
- `bool ISteamFriends_BHasEquippedProfileItem(uint64_steamid steamID, ECommunityProfileItemType itemType)`
- `const char * ISteamFriends_GetProfileItemPropertyString(uint64_steamid steamID, ECommunityProfileItemType itemType, ECommunityProfileItemProperty prop)`
- `uint32 ISteamFriends_GetProfileItemPropertyUint(uint64_steamid steamID, ECommunityProfileItemType itemType, ECommunityProfileItemProperty prop)`

## [ISteamUtils](https://partner.steamgames.com/doc/api/ISteamUtils)

- `uint32 ISteamUtils_GetSecondsSinceAppActive()`
- `uint32 ISteamUtils_GetSecondsSinceComputerActive()`
- `EUniverse ISteamUtils_GetConnectedUniverse()`
- `uint32 ISteamUtils_GetServerRealTime()`
- `const char * ISteamUtils_GetIPCountry()`
- `bool ISteamUtils_GetImageSize(int iImage, uint32 * pnWidth, uint32 * pnHeight)`
- `bool ISteamUtils_GetImageRGBA(int iImage, uint8 * pubDest, int nDestBufferSize)`
- `uint8 ISteamUtils_GetCurrentBatteryPower()`
- `uint32 ISteamUtils_GetAppID()`
- `void ISteamUtils_SetOverlayNotificationPosition(ENotificationPosition eNotificationPosition)`
- `bool ISteamUtils_IsAPICallCompleted(SteamAPICall_t hSteamAPICall, bool * pbFailed)`
- `ESteamAPICallFailure ISteamUtils_GetAPICallFailureReason(SteamAPICall_t hSteamAPICall)`
- `bool ISteamUtils_GetAPICallResult(SteamAPICall_t hSteamAPICall, void * pCallback, int cubCallback, int iCallbackExpected, bool * pbFailed)`
- `uint32 ISteamUtils_GetIPCCallCount()`
- `void ISteamUtils_SetWarningMessageHook(SteamAPIWarningMessageHook_t pFunction)`
- `bool ISteamUtils_IsOverlayEnabled()`
- `bool ISteamUtils_BOverlayNeedsPresent()`
- `SteamAPICall_t ISteamUtils_CheckFileSignature(const char * szFileName)` → `CheckFileSignature_t`
- `bool ISteamUtils_ShowGamepadTextInput(EGamepadTextInputMode eInputMode, EGamepadTextInputLineMode eLineInputMode, const char * pchDescription, uint32 unCharMax, const char * pchExistingText)`
- `uint32 ISteamUtils_GetEnteredGamepadTextLength()`
- `bool ISteamUtils_GetEnteredGamepadTextInput(char * pchText, uint32 cchText)`
- `const char * ISteamUtils_GetSteamUILanguage()`
- `bool ISteamUtils_IsSteamRunningInVR()`
- `void ISteamUtils_SetOverlayNotificationInset(int nHorizontalInset, int nVerticalInset)`
- `bool ISteamUtils_IsSteamInBigPictureMode()`
- `void ISteamUtils_StartVRDashboard()`
- `bool ISteamUtils_IsVRHeadsetStreamingEnabled()`
- `void ISteamUtils_SetVRHeadsetStreamingEnabled(bool bEnabled)`
- `bool ISteamUtils_IsSteamChinaLauncher()`
- `bool ISteamUtils_InitFilterText(uint32 unFilterOptions)`
- `int ISteamUtils_FilterText(ETextFilteringContext eContext, uint64_steamid sourceSteamID, const char * pchInputMessage, char * pchOutFilteredText, uint32 nByteSizeOutFilteredText)`
- `ESteamIPv6ConnectivityState ISteamUtils_GetIPv6ConnectivityState(ESteamIPv6ConnectivityProtocol eProtocol)`
- `bool ISteamUtils_ShowFloatingGamepadTextInput(EFloatingGamepadTextInputMode eKeyboardMode, int nTextFieldXPosition, int nTextFieldYPosition, int nTextFieldWidth, int nTextFieldHeight)`
- `void ISteamUtils_SetGameLauncherMode(bool bLauncherMode)`
- `bool ISteamUtils_DismissFloatingGamepadTextInput()`
- `bool ISteamUtils_DismissGamepadTextInput()`
- `ESteamHardwareType ISteamUtils_IsRunningOnSteamHardware()`
- `ESteamHardwareDefaultConfig ISteamUtils_GetSteamHardwareDefaultConfig()`
- `bool ISteamUtils_IsRunningUnderProton()`

## [ISteamMatchmaking](https://partner.steamgames.com/doc/api/ISteamMatchmaking)

- `int ISteamMatchmaking_GetFavoriteGameCount()`
- `bool ISteamMatchmaking_GetFavoriteGame(int iGame, AppId_t * pnAppID, uint32 * pnIP, uint16 * pnConnPort, uint16 * pnQueryPort, uint32 * punFlags, uint32 * pRTime32LastPlayedOnServer)`
- `int ISteamMatchmaking_AddFavoriteGame(AppId_t nAppID, uint32 nIP, uint16 nConnPort, uint16 nQueryPort, uint32 unFlags, uint32 rTime32LastPlayedOnServer)`
- `bool ISteamMatchmaking_RemoveFavoriteGame(AppId_t nAppID, uint32 nIP, uint16 nConnPort, uint16 nQueryPort, uint32 unFlags)`
- `SteamAPICall_t ISteamMatchmaking_RequestLobbyList()` → `LobbyMatchList_t`
- `void ISteamMatchmaking_AddRequestLobbyListStringFilter(const char * pchKeyToMatch, const char * pchValueToMatch, ELobbyComparison eComparisonType)`
- `void ISteamMatchmaking_AddRequestLobbyListNumericalFilter(const char * pchKeyToMatch, int nValueToMatch, ELobbyComparison eComparisonType)`
- `void ISteamMatchmaking_AddRequestLobbyListNearValueFilter(const char * pchKeyToMatch, int nValueToBeCloseTo)`
- `void ISteamMatchmaking_AddRequestLobbyListFilterSlotsAvailable(int nSlotsAvailable)`
- `void ISteamMatchmaking_AddRequestLobbyListDistanceFilter(ELobbyDistanceFilter eLobbyDistanceFilter)`
- `void ISteamMatchmaking_AddRequestLobbyListResultCountFilter(int cMaxResults)`
- `void ISteamMatchmaking_AddRequestLobbyListCompatibleMembersFilter(uint64_steamid steamIDLobby)`
- `uint64_steamid ISteamMatchmaking_GetLobbyByIndex(int iLobby)`
- `SteamAPICall_t ISteamMatchmaking_CreateLobby(ELobbyType eLobbyType, int cMaxMembers)` → `LobbyCreated_t`
- `SteamAPICall_t ISteamMatchmaking_JoinLobby(uint64_steamid steamIDLobby)` → `LobbyEnter_t`
- `void ISteamMatchmaking_LeaveLobby(uint64_steamid steamIDLobby)`
- `bool ISteamMatchmaking_InviteUserToLobby(uint64_steamid steamIDLobby, uint64_steamid steamIDInvitee)`
- `int ISteamMatchmaking_GetNumLobbyMembers(uint64_steamid steamIDLobby)`
- `uint64_steamid ISteamMatchmaking_GetLobbyMemberByIndex(uint64_steamid steamIDLobby, int iMember)`
- `const char * ISteamMatchmaking_GetLobbyData(uint64_steamid steamIDLobby, const char * pchKey)`
- `bool ISteamMatchmaking_SetLobbyData(uint64_steamid steamIDLobby, const char * pchKey, const char * pchValue)`
- `int ISteamMatchmaking_GetLobbyDataCount(uint64_steamid steamIDLobby)`
- `bool ISteamMatchmaking_GetLobbyDataByIndex(uint64_steamid steamIDLobby, int iLobbyData, char * pchKey, int cchKeyBufferSize, char * pchValue, int cchValueBufferSize)`
- `bool ISteamMatchmaking_DeleteLobbyData(uint64_steamid steamIDLobby, const char * pchKey)`
- `const char * ISteamMatchmaking_GetLobbyMemberData(uint64_steamid steamIDLobby, uint64_steamid steamIDUser, const char * pchKey)`
- `void ISteamMatchmaking_SetLobbyMemberData(uint64_steamid steamIDLobby, const char * pchKey, const char * pchValue)`
- `bool ISteamMatchmaking_SendLobbyChatMsg(uint64_steamid steamIDLobby, const void * pvMsgBody, int cubMsgBody)`
- `int ISteamMatchmaking_GetLobbyChatEntry(uint64_steamid steamIDLobby, int iChatID, CSteamID * pSteamIDUser, void * pvData, int cubData, EChatEntryType * peChatEntryType)`
- `bool ISteamMatchmaking_RequestLobbyData(uint64_steamid steamIDLobby)`
- `void ISteamMatchmaking_SetLobbyGameServer(uint64_steamid steamIDLobby, uint32 unGameServerIP, uint16 unGameServerPort, uint64_steamid steamIDGameServer)`
- `bool ISteamMatchmaking_GetLobbyGameServer(uint64_steamid steamIDLobby, uint32 * punGameServerIP, uint16 * punGameServerPort, CSteamID * psteamIDGameServer)`
- `bool ISteamMatchmaking_SetLobbyMemberLimit(uint64_steamid steamIDLobby, int cMaxMembers)`
- `int ISteamMatchmaking_GetLobbyMemberLimit(uint64_steamid steamIDLobby)`
- `bool ISteamMatchmaking_SetLobbyType(uint64_steamid steamIDLobby, ELobbyType eLobbyType)`
- `bool ISteamMatchmaking_SetLobbyJoinable(uint64_steamid steamIDLobby, bool bLobbyJoinable)`
- `uint64_steamid ISteamMatchmaking_GetLobbyOwner(uint64_steamid steamIDLobby)`
- `bool ISteamMatchmaking_SetLobbyOwner(uint64_steamid steamIDLobby, uint64_steamid steamIDNewOwner)`
- `bool ISteamMatchmaking_SetLinkedLobby(uint64_steamid steamIDLobby, uint64_steamid steamIDLobbyDependent)`

## [ISteamMatchmakingServerListResponse](https://partner.steamgames.com/doc/api/ISteamMatchmakingServerListResponse)

- `void ISteamMatchmakingServerListResponse_ServerResponded(ISteamMatchmakingServerListResponse* self, HServerListRequest hRequest, int iServer)`
- `void ISteamMatchmakingServerListResponse_ServerFailedToRespond(ISteamMatchmakingServerListResponse* self, HServerListRequest hRequest, int iServer)`
- `void ISteamMatchmakingServerListResponse_RefreshComplete(ISteamMatchmakingServerListResponse* self, HServerListRequest hRequest, EMatchMakingServerResponse response)`

## [ISteamMatchmakingPingResponse](https://partner.steamgames.com/doc/api/ISteamMatchmakingPingResponse)

- `void ISteamMatchmakingPingResponse_ServerResponded(ISteamMatchmakingPingResponse* self, gameserveritem_t & server)`
- `void ISteamMatchmakingPingResponse_ServerFailedToRespond(ISteamMatchmakingPingResponse* self)`

## [ISteamMatchmakingPlayersResponse](https://partner.steamgames.com/doc/api/ISteamMatchmakingPlayersResponse)

- `void ISteamMatchmakingPlayersResponse_AddPlayerToList(ISteamMatchmakingPlayersResponse* self, const char * pchName, int nScore, float flTimePlayed)`
- `void ISteamMatchmakingPlayersResponse_PlayersFailedToRespond(ISteamMatchmakingPlayersResponse* self)`
- `void ISteamMatchmakingPlayersResponse_PlayersRefreshComplete(ISteamMatchmakingPlayersResponse* self)`

## [ISteamMatchmakingRulesResponse](https://partner.steamgames.com/doc/api/ISteamMatchmakingRulesResponse)

- `void ISteamMatchmakingRulesResponse_RulesResponded(ISteamMatchmakingRulesResponse* self, const char * pchRule, const char * pchValue)`
- `void ISteamMatchmakingRulesResponse_RulesFailedToRespond(ISteamMatchmakingRulesResponse* self)`
- `void ISteamMatchmakingRulesResponse_RulesRefreshComplete(ISteamMatchmakingRulesResponse* self)`

## [ISteamMatchmakingServerFriendsResponse](https://partner.steamgames.com/doc/api/ISteamMatchmakingServerFriendsResponse)

- `void ISteamMatchmakingServerFriendsResponse_AddFriendToList(ISteamMatchmakingServerFriendsResponse* self, uint64_steamid steamID, const char * pchName, bool bCurrentlyConnected)`
- `void ISteamMatchmakingServerFriendsResponse_FriendsFailedToRespond(ISteamMatchmakingServerFriendsResponse* self)`
- `void ISteamMatchmakingServerFriendsResponse_FriendsRefreshComplete(ISteamMatchmakingServerFriendsResponse* self)`

## [ISteamMatchmakingServers](https://partner.steamgames.com/doc/api/ISteamMatchmakingServers)

- `HServerListRequest ISteamMatchmakingServers_RequestInternetServerList(AppId_t iApp, MatchMakingKeyValuePair_t ** ppchFilters, uint32 nFilters, ISteamMatchmakingServerListResponse * pRequestServersResponse)`
- `HServerListRequest ISteamMatchmakingServers_RequestLANServerList(AppId_t iApp, ISteamMatchmakingServerListResponse * pRequestServersResponse)`
- `HServerListRequest ISteamMatchmakingServers_RequestFriendsServerList(AppId_t iApp, MatchMakingKeyValuePair_t ** ppchFilters, uint32 nFilters, ISteamMatchmakingServerListResponse * pRequestServersResponse)`
- `HServerListRequest ISteamMatchmakingServers_RequestFavoritesServerList(AppId_t iApp, MatchMakingKeyValuePair_t ** ppchFilters, uint32 nFilters, ISteamMatchmakingServerListResponse * pRequestServersResponse)`
- `HServerListRequest ISteamMatchmakingServers_RequestHistoryServerList(AppId_t iApp, MatchMakingKeyValuePair_t ** ppchFilters, uint32 nFilters, ISteamMatchmakingServerListResponse * pRequestServersResponse)`
- `HServerListRequest ISteamMatchmakingServers_RequestSpectatorServerList(AppId_t iApp, MatchMakingKeyValuePair_t ** ppchFilters, uint32 nFilters, ISteamMatchmakingServerListResponse * pRequestServersResponse)`
- `void ISteamMatchmakingServers_ReleaseRequest(HServerListRequest hServerListRequest)`
- `gameserveritem_t * ISteamMatchmakingServers_GetServerDetails(HServerListRequest hRequest, int iServer)`
- `void ISteamMatchmakingServers_CancelQuery(HServerListRequest hRequest)`
- `void ISteamMatchmakingServers_RefreshQuery(HServerListRequest hRequest)`
- `bool ISteamMatchmakingServers_IsRefreshing(HServerListRequest hRequest)`
- `int ISteamMatchmakingServers_GetServerCount(HServerListRequest hRequest)`
- `void ISteamMatchmakingServers_RefreshServer(HServerListRequest hRequest, int iServer)`
- `HServerQuery ISteamMatchmakingServers_PingServer(uint32 unIP, uint16 usPort, ISteamMatchmakingPingResponse * pRequestServersResponse)`
- `HServerQuery ISteamMatchmakingServers_PlayerDetails(uint32 unIP, uint16 usPort, ISteamMatchmakingPlayersResponse * pRequestServersResponse)`
- `HServerQuery ISteamMatchmakingServers_ServerRules(uint32 unIP, uint16 usPort, ISteamMatchmakingRulesResponse * pRequestServersResponse)`
- `HServerQuery ISteamMatchmakingServers_ServerFriends(uint32 unIP, uint16 usPort, ISteamMatchmakingServerFriendsResponse * pRequestServersResponse)`
- `void ISteamMatchmakingServers_CancelServerQuery(HServerQuery hServerQuery)`

## [ISteamParties](https://partner.steamgames.com/doc/api/ISteamParties)

- `uint32 ISteamParties_GetNumActiveBeacons()`
- `PartyBeaconID_t ISteamParties_GetBeaconByIndex(uint32 unIndex)`
- `bool ISteamParties_GetBeaconDetails(PartyBeaconID_t ulBeaconID, CSteamID * pSteamIDBeaconOwner, SteamPartyBeaconLocation_t * pLocation, char * pchMetadata, int cchMetadata)`
- `SteamAPICall_t ISteamParties_JoinParty(PartyBeaconID_t ulBeaconID)` → `JoinPartyCallback_t`
- `bool ISteamParties_GetNumAvailableBeaconLocations(uint32 * puNumLocations)`
- `bool ISteamParties_GetAvailableBeaconLocations(SteamPartyBeaconLocation_t * pLocationList, uint32 uMaxNumLocations)`
- `SteamAPICall_t ISteamParties_CreateBeacon(uint32 unOpenSlots, SteamPartyBeaconLocation_t * pBeaconLocation, const char * pchConnectString, const char * pchMetadata)` → `CreateBeaconCallback_t`
- `void ISteamParties_OnReservationCompleted(PartyBeaconID_t ulBeacon, uint64_steamid steamIDUser)`
- `void ISteamParties_CancelReservation(PartyBeaconID_t ulBeacon, uint64_steamid steamIDUser)`
- `SteamAPICall_t ISteamParties_ChangeNumOpenSlots(PartyBeaconID_t ulBeacon, uint32 unOpenSlots)` → `ChangeNumOpenSlotsCallback_t`
- `bool ISteamParties_DestroyBeacon(PartyBeaconID_t ulBeacon)`
- `bool ISteamParties_GetBeaconLocationData(SteamPartyBeaconLocation_t BeaconLocation, ESteamPartyBeaconLocationData eData, char * pchDataStringOut, int cchDataStringOut)`

## [ISteamRemoteStorage](https://partner.steamgames.com/doc/api/ISteamRemoteStorage)

- `bool ISteamRemoteStorage_FileWrite(const char * pchFile, const void * pvData, int32 cubData)`
- `int32 ISteamRemoteStorage_FileRead(const char * pchFile, void * pvData, int32 cubDataToRead)`
- `SteamAPICall_t ISteamRemoteStorage_FileWriteAsync(const char * pchFile, const void * pvData, uint32 cubData)` → `RemoteStorageFileWriteAsyncComplete_t`
- `SteamAPICall_t ISteamRemoteStorage_FileReadAsync(const char * pchFile, uint32 nOffset, uint32 cubToRead)` → `RemoteStorageFileReadAsyncComplete_t`
- `bool ISteamRemoteStorage_FileReadAsyncComplete(SteamAPICall_t hReadCall, void * pvBuffer, uint32 cubToRead)`
- `bool ISteamRemoteStorage_FileForget(const char * pchFile)`
- `bool ISteamRemoteStorage_FileDelete(const char * pchFile)`
- `SteamAPICall_t ISteamRemoteStorage_FileShare(const char * pchFile)` → `RemoteStorageFileShareResult_t`
- `bool ISteamRemoteStorage_SetSyncPlatforms(const char * pchFile, ERemoteStoragePlatform eRemoteStoragePlatform)`
- `UGCFileWriteStreamHandle_t ISteamRemoteStorage_FileWriteStreamOpen(const char * pchFile)`
- `bool ISteamRemoteStorage_FileWriteStreamWriteChunk(UGCFileWriteStreamHandle_t writeHandle, const void * pvData, int32 cubData)`
- `bool ISteamRemoteStorage_FileWriteStreamClose(UGCFileWriteStreamHandle_t writeHandle)`
- `bool ISteamRemoteStorage_FileWriteStreamCancel(UGCFileWriteStreamHandle_t writeHandle)`
- `bool ISteamRemoteStorage_FileExists(const char * pchFile)`
- `bool ISteamRemoteStorage_FilePersisted(const char * pchFile)`
- `int32 ISteamRemoteStorage_GetFileSize(const char * pchFile)`
- `int64 ISteamRemoteStorage_GetFileTimestamp(const char * pchFile)`
- `ERemoteStoragePlatform ISteamRemoteStorage_GetSyncPlatforms(const char * pchFile)`
- `int32 ISteamRemoteStorage_GetFileCount()`
- `const char * ISteamRemoteStorage_GetFileNameAndSize(int iFile, int32 * pnFileSizeInBytes)`
- `bool ISteamRemoteStorage_GetQuota(uint64 * pnTotalBytes, uint64 * puAvailableBytes)`
- `bool ISteamRemoteStorage_IsCloudEnabledForAccount()`
- `bool ISteamRemoteStorage_IsCloudEnabledForApp()`
- `void ISteamRemoteStorage_SetCloudEnabledForApp(bool bEnabled)`
- `SteamAPICall_t ISteamRemoteStorage_UGCDownload(UGCHandle_t hContent, uint32 unPriority)` → `RemoteStorageDownloadUGCResult_t`
- `bool ISteamRemoteStorage_GetUGCDownloadProgress(UGCHandle_t hContent, int32 * pnBytesDownloaded, int32 * pnBytesExpected)`
- `bool ISteamRemoteStorage_GetUGCDetails(UGCHandle_t hContent, AppId_t * pnAppID, char ** ppchName, int32 * pnFileSizeInBytes, CSteamID * pSteamIDOwner)`
- `int32 ISteamRemoteStorage_UGCRead(UGCHandle_t hContent, void * pvData, int32 cubDataToRead, uint32 cOffset, EUGCReadAction eAction)`
- `int32 ISteamRemoteStorage_GetCachedUGCCount()`
- `UGCHandle_t ISteamRemoteStorage_GetCachedUGCHandle(int32 iCachedContent)`
- `SteamAPICall_t ISteamRemoteStorage_PublishWorkshopFile(const char * pchFile, const char * pchPreviewFile, AppId_t nConsumerAppId, const char * pchTitle, const char * pchDescription, ERemoteStoragePublishedFileVisibility eVisibility, SteamParamStringArray_t * pTags, EWorkshopFileType eWorkshopFileType)` → `RemoteStoragePublishFileProgress_t`
- `PublishedFileUpdateHandle_t ISteamRemoteStorage_CreatePublishedFileUpdateRequest(PublishedFileId_t unPublishedFileId)`
- `bool ISteamRemoteStorage_UpdatePublishedFileFile(PublishedFileUpdateHandle_t updateHandle, const char * pchFile)`
- `bool ISteamRemoteStorage_UpdatePublishedFilePreviewFile(PublishedFileUpdateHandle_t updateHandle, const char * pchPreviewFile)`
- `bool ISteamRemoteStorage_UpdatePublishedFileTitle(PublishedFileUpdateHandle_t updateHandle, const char * pchTitle)`
- `bool ISteamRemoteStorage_UpdatePublishedFileDescription(PublishedFileUpdateHandle_t updateHandle, const char * pchDescription)`
- `bool ISteamRemoteStorage_UpdatePublishedFileVisibility(PublishedFileUpdateHandle_t updateHandle, ERemoteStoragePublishedFileVisibility eVisibility)`
- `bool ISteamRemoteStorage_UpdatePublishedFileTags(PublishedFileUpdateHandle_t updateHandle, SteamParamStringArray_t * pTags)`
- `SteamAPICall_t ISteamRemoteStorage_CommitPublishedFileUpdate(PublishedFileUpdateHandle_t updateHandle)` → `RemoteStorageUpdatePublishedFileResult_t`
- `SteamAPICall_t ISteamRemoteStorage_GetPublishedFileDetails(PublishedFileId_t unPublishedFileId, uint32 unMaxSecondsOld)` → `RemoteStorageGetPublishedFileDetailsResult_t`
- `SteamAPICall_t ISteamRemoteStorage_DeletePublishedFile(PublishedFileId_t unPublishedFileId)` → `RemoteStorageDeletePublishedFileResult_t`
- `SteamAPICall_t ISteamRemoteStorage_EnumerateUserPublishedFiles(uint32 unStartIndex)` → `RemoteStorageEnumerateUserPublishedFilesResult_t`
- `SteamAPICall_t ISteamRemoteStorage_SubscribePublishedFile(PublishedFileId_t unPublishedFileId)` → `RemoteStorageSubscribePublishedFileResult_t`
- `SteamAPICall_t ISteamRemoteStorage_EnumerateUserSubscribedFiles(uint32 unStartIndex)` → `RemoteStorageEnumerateUserSubscribedFilesResult_t`
- `SteamAPICall_t ISteamRemoteStorage_UnsubscribePublishedFile(PublishedFileId_t unPublishedFileId)` → `RemoteStorageUnsubscribePublishedFileResult_t`
- `bool ISteamRemoteStorage_UpdatePublishedFileSetChangeDescription(PublishedFileUpdateHandle_t updateHandle, const char * pchChangeDescription)`
- `SteamAPICall_t ISteamRemoteStorage_GetPublishedItemVoteDetails(PublishedFileId_t unPublishedFileId)` → `RemoteStorageGetPublishedItemVoteDetailsResult_t`
- `SteamAPICall_t ISteamRemoteStorage_UpdateUserPublishedItemVote(PublishedFileId_t unPublishedFileId, bool bVoteUp)` → `RemoteStorageUpdateUserPublishedItemVoteResult_t`
- `SteamAPICall_t ISteamRemoteStorage_GetUserPublishedItemVoteDetails(PublishedFileId_t unPublishedFileId)` → `RemoteStorageGetPublishedItemVoteDetailsResult_t`
- `SteamAPICall_t ISteamRemoteStorage_EnumerateUserSharedWorkshopFiles(uint64_steamid steamId, uint32 unStartIndex, SteamParamStringArray_t * pRequiredTags, SteamParamStringArray_t * pExcludedTags)` → `RemoteStorageEnumerateUserPublishedFilesResult_t`
- `SteamAPICall_t ISteamRemoteStorage_PublishVideo(EWorkshopVideoProvider eVideoProvider, const char * pchVideoAccount, const char * pchVideoIdentifier, const char * pchPreviewFile, AppId_t nConsumerAppId, const char * pchTitle, const char * pchDescription, ERemoteStoragePublishedFileVisibility eVisibility, SteamParamStringArray_t * pTags)` → `RemoteStoragePublishFileProgress_t`
- `SteamAPICall_t ISteamRemoteStorage_SetUserPublishedFileAction(PublishedFileId_t unPublishedFileId, EWorkshopFileAction eAction)` → `RemoteStorageSetUserPublishedFileActionResult_t`
- `SteamAPICall_t ISteamRemoteStorage_EnumeratePublishedFilesByUserAction(EWorkshopFileAction eAction, uint32 unStartIndex)` → `RemoteStorageEnumeratePublishedFilesByUserActionResult_t`
- `SteamAPICall_t ISteamRemoteStorage_EnumeratePublishedWorkshopFiles(EWorkshopEnumerationType eEnumerationType, uint32 unStartIndex, uint32 unCount, uint32 unDays, SteamParamStringArray_t * pTags, SteamParamStringArray_t * pUserTags)` → `RemoteStorageEnumerateWorkshopFilesResult_t`
- `SteamAPICall_t ISteamRemoteStorage_UGCDownloadToLocation(UGCHandle_t hContent, const char * pchLocation, uint32 unPriority)` → `RemoteStorageDownloadUGCResult_t`
- `int32 ISteamRemoteStorage_GetLocalFileChangeCount()`
- `const char * ISteamRemoteStorage_GetLocalFileChange(int iFile, ERemoteStorageLocalFileChange * pEChangeType, ERemoteStorageFilePathType * pEFilePathType)`
- `bool ISteamRemoteStorage_BeginFileWriteBatch()`
- `bool ISteamRemoteStorage_EndFileWriteBatch()`

## [ISteamUserStats](https://partner.steamgames.com/doc/api/ISteamUserStats)

- `bool ISteamUserStats_GetStatInt32(const char * pchName, int32 * pData)`
- `bool ISteamUserStats_GetStatFloat(const char * pchName, float * pData)`
- `bool ISteamUserStats_SetStatInt32(const char * pchName, int32 nData)`
- `bool ISteamUserStats_SetStatFloat(const char * pchName, float fData)`
- `bool ISteamUserStats_UpdateAvgRateStat(const char * pchName, float flCountThisSession, double dSessionLength)`
- `bool ISteamUserStats_GetAchievement(const char * pchName, bool * pbAchieved)`
- `bool ISteamUserStats_SetAchievement(const char * pchName)`
- `bool ISteamUserStats_ClearAchievement(const char * pchName)`
- `bool ISteamUserStats_GetAchievementAndUnlockTime(const char * pchName, bool * pbAchieved, uint32 * punUnlockTime)`
- `bool ISteamUserStats_StoreStats()`
- `int ISteamUserStats_GetAchievementIcon(const char * pchName)`
- `const char * ISteamUserStats_GetAchievementDisplayAttribute(const char * pchName, const char * pchKey)`
- `bool ISteamUserStats_IndicateAchievementProgress(const char * pchName, uint32 nCurProgress, uint32 nMaxProgress)`
- `uint32 ISteamUserStats_GetNumAchievements()`
- `const char * ISteamUserStats_GetAchievementName(uint32 iAchievement)`
- `SteamAPICall_t ISteamUserStats_RequestUserStats(uint64_steamid steamIDUser)` → `UserStatsReceived_t`
- `bool ISteamUserStats_GetUserStatInt32(uint64_steamid steamIDUser, const char * pchName, int32 * pData)`
- `bool ISteamUserStats_GetUserStatFloat(uint64_steamid steamIDUser, const char * pchName, float * pData)`
- `bool ISteamUserStats_GetUserAchievement(uint64_steamid steamIDUser, const char * pchName, bool * pbAchieved)`
- `bool ISteamUserStats_GetUserAchievementAndUnlockTime(uint64_steamid steamIDUser, const char * pchName, bool * pbAchieved, uint32 * punUnlockTime)`
- `bool ISteamUserStats_ResetAllStats(bool bAchievementsToo)`
- `SteamAPICall_t ISteamUserStats_FindOrCreateLeaderboard(const char * pchLeaderboardName, ELeaderboardSortMethod eLeaderboardSortMethod, ELeaderboardDisplayType eLeaderboardDisplayType)` → `LeaderboardFindResult_t`
- `SteamAPICall_t ISteamUserStats_FindLeaderboard(const char * pchLeaderboardName)` → `LeaderboardFindResult_t`
- `const char * ISteamUserStats_GetLeaderboardName(SteamLeaderboard_t hSteamLeaderboard)`
- `int ISteamUserStats_GetLeaderboardEntryCount(SteamLeaderboard_t hSteamLeaderboard)`
- `ELeaderboardSortMethod ISteamUserStats_GetLeaderboardSortMethod(SteamLeaderboard_t hSteamLeaderboard)`
- `ELeaderboardDisplayType ISteamUserStats_GetLeaderboardDisplayType(SteamLeaderboard_t hSteamLeaderboard)`
- `SteamAPICall_t ISteamUserStats_DownloadLeaderboardEntries(SteamLeaderboard_t hSteamLeaderboard, ELeaderboardDataRequest eLeaderboardDataRequest, int nRangeStart, int nRangeEnd)` → `LeaderboardScoresDownloaded_t`
- `SteamAPICall_t ISteamUserStats_DownloadLeaderboardEntriesForUsers(SteamLeaderboard_t hSteamLeaderboard, CSteamID * prgUsers, int cUsers)` → `LeaderboardScoresDownloaded_t`
- `bool ISteamUserStats_GetDownloadedLeaderboardEntry(SteamLeaderboardEntries_t hSteamLeaderboardEntries, int index, LeaderboardEntry_t * pLeaderboardEntry, int32 * pDetails, int cDetailsMax)`
- `SteamAPICall_t ISteamUserStats_UploadLeaderboardScore(SteamLeaderboard_t hSteamLeaderboard, ELeaderboardUploadScoreMethod eLeaderboardUploadScoreMethod, int32 nScore, const int32 * pScoreDetails, int cScoreDetailsCount)` → `LeaderboardScoreUploaded_t`
- `SteamAPICall_t ISteamUserStats_AttachLeaderboardUGC(SteamLeaderboard_t hSteamLeaderboard, UGCHandle_t hUGC)` → `LeaderboardUGCSet_t`
- `SteamAPICall_t ISteamUserStats_GetNumberOfCurrentPlayers()` → `NumberOfCurrentPlayers_t`
- `SteamAPICall_t ISteamUserStats_RequestGlobalAchievementPercentages()` → `GlobalAchievementPercentagesReady_t`
- `int ISteamUserStats_GetMostAchievedAchievementInfo(char * pchName, uint32 unNameBufLen, float * pflPercent, bool * pbAchieved)`
- `int ISteamUserStats_GetNextMostAchievedAchievementInfo(int iIteratorPrevious, char * pchName, uint32 unNameBufLen, float * pflPercent, bool * pbAchieved)`
- `bool ISteamUserStats_GetAchievementAchievedPercent(const char * pchName, float * pflPercent)`
- `SteamAPICall_t ISteamUserStats_RequestGlobalStats(int nHistoryDays)` → `GlobalStatsReceived_t`
- `bool ISteamUserStats_GetGlobalStatInt64(const char * pchStatName, int64 * pData)`
- `bool ISteamUserStats_GetGlobalStatDouble(const char * pchStatName, double * pData)`
- `int32 ISteamUserStats_GetGlobalStatHistoryInt64(const char * pchStatName, int64 * pData, uint32 cubData)`
- `int32 ISteamUserStats_GetGlobalStatHistoryDouble(const char * pchStatName, double * pData, uint32 cubData)`
- `bool ISteamUserStats_GetAchievementProgressLimitsInt32(const char * pchName, int32 * pnMinProgress, int32 * pnMaxProgress)`
- `bool ISteamUserStats_GetAchievementProgressLimitsFloat(const char * pchName, float * pfMinProgress, float * pfMaxProgress)`

## [ISteamApps](https://partner.steamgames.com/doc/api/ISteamApps)

- `bool ISteamApps_BIsSubscribed()`
- `bool ISteamApps_BIsLowViolence()`
- `bool ISteamApps_BIsCybercafe()`
- `bool ISteamApps_BIsVACBanned()`
- `const char * ISteamApps_GetCurrentGameLanguage()`
- `const char * ISteamApps_GetAvailableGameLanguages()`
- `bool ISteamApps_BIsSubscribedApp(AppId_t appID)`
- `bool ISteamApps_BIsDlcInstalled(AppId_t appID)`
- `uint32 ISteamApps_GetEarliestPurchaseUnixTime(AppId_t nAppID)`
- `bool ISteamApps_BIsSubscribedFromFreeWeekend()`
- `int ISteamApps_GetDLCCount()`
- `bool ISteamApps_BGetDLCDataByIndex(int iDLC, AppId_t * pAppID, bool * pbAvailable, char * pchName, int cchNameBufferSize)`
- `void ISteamApps_InstallDLC(AppId_t nAppID)`
- `void ISteamApps_UninstallDLC(AppId_t nAppID)`
- `void ISteamApps_RequestAppProofOfPurchaseKey(AppId_t nAppID)`
- `bool ISteamApps_GetCurrentBetaName(char * pchName, int cchNameBufferSize)`
- `bool ISteamApps_MarkContentCorrupt(bool bMissingFilesOnly)`
- `uint32 ISteamApps_GetInstalledDepots(AppId_t appID, DepotId_t * pvecDepots, uint32 cMaxDepots)`
- `uint32 ISteamApps_GetAppInstallDir(AppId_t appID, char * pchFolder, uint32 cchFolderBufferSize)`
- `bool ISteamApps_BIsAppInstalled(AppId_t appID)`
- `uint64_steamid ISteamApps_GetAppOwner()`
- `const char * ISteamApps_GetLaunchQueryParam(const char * pchKey)`
- `bool ISteamApps_GetDlcDownloadProgress(AppId_t nAppID, uint64 * punBytesDownloaded, uint64 * punBytesTotal)`
- `int ISteamApps_GetAppBuildId()`
- `void ISteamApps_RequestAllProofOfPurchaseKeys()`
- `SteamAPICall_t ISteamApps_GetFileDetails(const char * pszFileName)` → `FileDetailsResult_t`
- `int ISteamApps_GetLaunchCommandLine(char * pszCommandLine, int cubCommandLine)`
- `bool ISteamApps_BIsSubscribedFromFamilySharing()`
- `bool ISteamApps_BIsTimedTrial(uint32 * punSecondsAllowed, uint32 * punSecondsPlayed)`
- `bool ISteamApps_SetDlcContext(AppId_t nAppID)`
- `int ISteamApps_GetNumBetas(int * pnAvailable, int * pnPrivate)`
- `bool ISteamApps_GetBetaInfo(int iBetaIndex, uint32 * punFlags, uint32 * punBuildID, char * pchBetaName, int cchBetaName, char * pchDescription, int cchDescription, uint32 * punLastUpdated)`
- `bool ISteamApps_SetActiveBeta(const char * pchBetaName)`
- `void ISteamApps_SetGamePerformanceSetting(EGamePerformanceSetting setting)`
- `void ISteamApps_SetGameRenderResolution(uint32 unWidth, uint32 unHeight)`

## [ISteamNetworking](https://partner.steamgames.com/doc/api/ISteamNetworking)

- `bool ISteamNetworking_SendP2PPacket(uint64_steamid steamIDRemote, const void * pubData, uint32 cubData, EP2PSend eP2PSendType, int nChannel)`
- `bool ISteamNetworking_IsP2PPacketAvailable(uint32 * pcubMsgSize, int nChannel)`
- `bool ISteamNetworking_ReadP2PPacket(void * pubDest, uint32 cubDest, uint32 * pcubMsgSize, CSteamID * psteamIDRemote, int nChannel)`
- `bool ISteamNetworking_AcceptP2PSessionWithUser(uint64_steamid steamIDRemote)`
- `bool ISteamNetworking_CloseP2PSessionWithUser(uint64_steamid steamIDRemote)`
- `bool ISteamNetworking_CloseP2PChannelWithUser(uint64_steamid steamIDRemote, int nChannel)`
- `bool ISteamNetworking_GetP2PSessionState(uint64_steamid steamIDRemote, P2PSessionState_t * pConnectionState)`
- `bool ISteamNetworking_AllowP2PPacketRelay(bool bAllow)`
- `SNetListenSocket_t ISteamNetworking_CreateListenSocket(int nVirtualP2PPort, SteamIPAddress_t nIP, uint16 nPort, bool bAllowUseOfPacketRelay)`
- `SNetSocket_t ISteamNetworking_CreateP2PConnectionSocket(uint64_steamid steamIDTarget, int nVirtualPort, int nTimeoutSec, bool bAllowUseOfPacketRelay)`
- `SNetSocket_t ISteamNetworking_CreateConnectionSocket(SteamIPAddress_t nIP, uint16 nPort, int nTimeoutSec)`
- `bool ISteamNetworking_DestroySocket(SNetSocket_t hSocket, bool bNotifyRemoteEnd)`
- `bool ISteamNetworking_DestroyListenSocket(SNetListenSocket_t hSocket, bool bNotifyRemoteEnd)`
- `bool ISteamNetworking_SendDataOnSocket(SNetSocket_t hSocket, void * pubData, uint32 cubData, bool bReliable)`
- `bool ISteamNetworking_IsDataAvailableOnSocket(SNetSocket_t hSocket, uint32 * pcubMsgSize)`
- `bool ISteamNetworking_RetrieveDataFromSocket(SNetSocket_t hSocket, void * pubDest, uint32 cubDest, uint32 * pcubMsgSize)`
- `bool ISteamNetworking_IsDataAvailable(SNetListenSocket_t hListenSocket, uint32 * pcubMsgSize, SNetSocket_t * phSocket)`
- `bool ISteamNetworking_RetrieveData(SNetListenSocket_t hListenSocket, void * pubDest, uint32 cubDest, uint32 * pcubMsgSize, SNetSocket_t * phSocket)`
- `bool ISteamNetworking_GetSocketInfo(SNetSocket_t hSocket, CSteamID * pSteamIDRemote, int * peSocketStatus, SteamIPAddress_t * punIPRemote, uint16 * punPortRemote)`
- `bool ISteamNetworking_GetListenSocketInfo(SNetListenSocket_t hListenSocket, SteamIPAddress_t * pnIP, uint16 * pnPort)`
- `ESNetSocketConnectionType ISteamNetworking_GetSocketConnectionType(SNetSocket_t hSocket)`
- `int ISteamNetworking_GetMaxPacketSize(SNetSocket_t hSocket)`

## [ISteamScreenshots](https://partner.steamgames.com/doc/api/ISteamScreenshots)

- `ScreenshotHandle ISteamScreenshots_WriteScreenshot(void * pubRGB, uint32 cubRGB, int nWidth, int nHeight)`
- `ScreenshotHandle ISteamScreenshots_AddScreenshotToLibrary(const char * pchFilename, const char * pchThumbnailFilename, int nWidth, int nHeight)`
- `void ISteamScreenshots_TriggerScreenshot()`
- `void ISteamScreenshots_HookScreenshots(bool bHook)`
- `bool ISteamScreenshots_SetLocation(ScreenshotHandle hScreenshot, const char * pchLocation)`
- `bool ISteamScreenshots_TagUser(ScreenshotHandle hScreenshot, uint64_steamid steamID)`
- `bool ISteamScreenshots_TagPublishedFile(ScreenshotHandle hScreenshot, PublishedFileId_t unPublishedFileID)`
- `bool ISteamScreenshots_IsScreenshotsHooked()`
- `ScreenshotHandle ISteamScreenshots_AddVRScreenshotToLibrary(EVRScreenshotType eType, const char * pchFilename, const char * pchVRFilename)`

## [ISteamMusic](https://partner.steamgames.com/doc/api/ISteamMusic)

- `bool ISteamMusic_BIsEnabled()`
- `bool ISteamMusic_BIsPlaying()`
- `AudioPlayback_Status ISteamMusic_GetPlaybackStatus()`
- `void ISteamMusic_Play()`
- `void ISteamMusic_Pause()`
- `void ISteamMusic_PlayPrevious()`
- `void ISteamMusic_PlayNext()`
- `void ISteamMusic_SetVolume(float flVolume)`
- `float ISteamMusic_GetVolume()`

## [ISteamHTTP](https://partner.steamgames.com/doc/api/ISteamHTTP)

- `HTTPRequestHandle ISteamHTTP_CreateHTTPRequest(EHTTPMethod eHTTPRequestMethod, const char * pchAbsoluteURL)`
- `bool ISteamHTTP_SetHTTPRequestContextValue(HTTPRequestHandle hRequest, uint64 ulContextValue)`
- `bool ISteamHTTP_SetHTTPRequestNetworkActivityTimeout(HTTPRequestHandle hRequest, uint32 unTimeoutSeconds)`
- `bool ISteamHTTP_SetHTTPRequestHeaderValue(HTTPRequestHandle hRequest, const char * pchHeaderName, const char * pchHeaderValue)`
- `bool ISteamHTTP_SetHTTPRequestGetOrPostParameter(HTTPRequestHandle hRequest, const char * pchParamName, const char * pchParamValue)`
- `bool ISteamHTTP_SendHTTPRequest(HTTPRequestHandle hRequest, SteamAPICall_t * pCallHandle)`
- `bool ISteamHTTP_SendHTTPRequestAndStreamResponse(HTTPRequestHandle hRequest, SteamAPICall_t * pCallHandle)`
- `bool ISteamHTTP_DeferHTTPRequest(HTTPRequestHandle hRequest)`
- `bool ISteamHTTP_PrioritizeHTTPRequest(HTTPRequestHandle hRequest)`
- `bool ISteamHTTP_GetHTTPResponseHeaderSize(HTTPRequestHandle hRequest, const char * pchHeaderName, uint32 * unResponseHeaderSize)`
- `bool ISteamHTTP_GetHTTPResponseHeaderValue(HTTPRequestHandle hRequest, const char * pchHeaderName, uint8 * pHeaderValueBuffer, uint32 unBufferSize)`
- `bool ISteamHTTP_GetHTTPResponseBodySize(HTTPRequestHandle hRequest, uint32 * unBodySize)`
- `bool ISteamHTTP_GetHTTPResponseBodyData(HTTPRequestHandle hRequest, uint8 * pBodyDataBuffer, uint32 unBufferSize)`
- `bool ISteamHTTP_GetHTTPStreamingResponseBodyData(HTTPRequestHandle hRequest, uint32 cOffset, uint8 * pBodyDataBuffer, uint32 unBufferSize)`
- `bool ISteamHTTP_ReleaseHTTPRequest(HTTPRequestHandle hRequest)`
- `bool ISteamHTTP_GetHTTPDownloadProgressPct(HTTPRequestHandle hRequest, float * pflPercentOut)`
- `bool ISteamHTTP_SetHTTPRequestRawPostBody(HTTPRequestHandle hRequest, const char * pchContentType, uint8 * pubBody, uint32 unBodyLen)`
- `HTTPCookieContainerHandle ISteamHTTP_CreateCookieContainer(bool bAllowResponsesToModify)`
- `bool ISteamHTTP_ReleaseCookieContainer(HTTPCookieContainerHandle hCookieContainer)`
- `bool ISteamHTTP_SetCookie(HTTPCookieContainerHandle hCookieContainer, const char * pchHost, const char * pchUrl, const char * pchCookie)`
- `bool ISteamHTTP_SetHTTPRequestCookieContainer(HTTPRequestHandle hRequest, HTTPCookieContainerHandle hCookieContainer)`
- `bool ISteamHTTP_SetHTTPRequestUserAgentInfo(HTTPRequestHandle hRequest, const char * pchUserAgentInfo)`
- `bool ISteamHTTP_SetHTTPRequestRequiresVerifiedCertificate(HTTPRequestHandle hRequest, bool bRequireVerifiedCertificate)`
- `bool ISteamHTTP_SetHTTPRequestAbsoluteTimeoutMS(HTTPRequestHandle hRequest, uint32 unMilliseconds)`
- `bool ISteamHTTP_GetHTTPRequestWasTimedOut(HTTPRequestHandle hRequest, bool * pbWasTimedOut)`

## [ISteamInput](https://partner.steamgames.com/doc/api/ISteamInput)

- `bool ISteamInput_Init(bool bExplicitlyCallRunFrame)`
- `bool ISteamInput_Shutdown()`
- `bool ISteamInput_SetInputActionManifestFilePath(const char * pchInputActionManifestAbsolutePath)`
- `void ISteamInput_RunFrame(bool bReservedValue)`
- `bool ISteamInput_BWaitForData(bool bWaitForever, uint32 unTimeout)`
- `bool ISteamInput_BNewDataAvailable()`
- `int ISteamInput_GetConnectedControllers(InputHandle_t * handlesOut)`
- `void ISteamInput_EnableDeviceCallbacks()`
- `void ISteamInput_EnableActionEventCallbacks(SteamInputActionEventCallbackPointer pCallback)`
- `InputActionSetHandle_t ISteamInput_GetActionSetHandle(const char * pszActionSetName)`
- `void ISteamInput_ActivateActionSet(InputHandle_t inputHandle, InputActionSetHandle_t actionSetHandle)`
- `InputActionSetHandle_t ISteamInput_GetCurrentActionSet(InputHandle_t inputHandle)`
- `void ISteamInput_ActivateActionSetLayer(InputHandle_t inputHandle, InputActionSetHandle_t actionSetLayerHandle)`
- `void ISteamInput_DeactivateActionSetLayer(InputHandle_t inputHandle, InputActionSetHandle_t actionSetLayerHandle)`
- `void ISteamInput_DeactivateAllActionSetLayers(InputHandle_t inputHandle)`
- `int ISteamInput_GetActiveActionSetLayers(InputHandle_t inputHandle, InputActionSetHandle_t * handlesOut)`
- `InputDigitalActionHandle_t ISteamInput_GetDigitalActionHandle(const char * pszActionName)`
- `void ISteamInput_GetDigitalActionData(InputHandle_t inputHandle, InputDigitalActionHandle_t digitalActionHandle, InputDigitalActionData_t * outValue)`
- `int ISteamInput_GetDigitalActionOrigins(InputHandle_t inputHandle, InputActionSetHandle_t actionSetHandle, InputDigitalActionHandle_t digitalActionHandle, EInputActionOrigin * originsOut)`
- `const char * ISteamInput_GetStringForDigitalActionName(InputDigitalActionHandle_t eActionHandle)`
- `InputAnalogActionHandle_t ISteamInput_GetAnalogActionHandle(const char * pszActionName)`
- `void ISteamInput_GetAnalogActionData(InputHandle_t inputHandle, InputAnalogActionHandle_t analogActionHandle, InputAnalogActionData_t * outValue)`
- `int ISteamInput_GetAnalogActionOrigins(InputHandle_t inputHandle, InputActionSetHandle_t actionSetHandle, InputAnalogActionHandle_t analogActionHandle, EInputActionOrigin * originsOut)`
- `const char * ISteamInput_GetGlyphPNGForActionOrigin(EInputActionOrigin eOrigin, ESteamInputGlyphSize eSize, uint32 unFlags)`
- `const char * ISteamInput_GetGlyphSVGForActionOrigin(EInputActionOrigin eOrigin, uint32 unFlags)`
- `const char * ISteamInput_GetGlyphForActionOrigin_Legacy(EInputActionOrigin eOrigin)`
- `const char * ISteamInput_GetStringForActionOrigin(EInputActionOrigin eOrigin)`
- `const char * ISteamInput_GetStringForAnalogActionName(InputAnalogActionHandle_t eActionHandle)`
- `void ISteamInput_StopAnalogActionMomentum(InputHandle_t inputHandle, InputAnalogActionHandle_t eAction)`
- `void ISteamInput_GetMotionData(InputHandle_t inputHandle, InputMotionData_t * outValue)`
- `void ISteamInput_TriggerVibration(InputHandle_t inputHandle, unsigned short usLeftSpeed, unsigned short usRightSpeed)`
- `void ISteamInput_TriggerVibrationExtended(InputHandle_t inputHandle, unsigned short usLeftSpeed, unsigned short usRightSpeed, unsigned short usLeftTriggerSpeed, unsigned short usRightTriggerSpeed)`
- `void ISteamInput_TriggerSimpleHapticEvent(InputHandle_t inputHandle, EControllerHapticLocation eHapticLocation, uint8 nIntensity, char nGainDB, uint8 nOtherIntensity, char nOtherGainDB)`
- `void ISteamInput_SetLEDColor(InputHandle_t inputHandle, uint8 nColorR, uint8 nColorG, uint8 nColorB, unsigned int nFlags)`
- `void ISteamInput_Legacy_TriggerHapticPulse(InputHandle_t inputHandle, ESteamControllerPad eTargetPad, unsigned short usDurationMicroSec)`
- `void ISteamInput_Legacy_TriggerRepeatedHapticPulse(InputHandle_t inputHandle, ESteamControllerPad eTargetPad, unsigned short usDurationMicroSec, unsigned short usOffMicroSec, unsigned short unRepeat, unsigned int nFlags)`
- `bool ISteamInput_ShowBindingPanel(InputHandle_t inputHandle)`
- `ESteamInputType ISteamInput_GetInputTypeForHandle(InputHandle_t inputHandle)`
- `InputHandle_t ISteamInput_GetControllerForGamepadIndex(int nIndex)`
- `int ISteamInput_GetGamepadIndexForController(InputHandle_t ulinputHandle)`
- `const char * ISteamInput_GetStringForXboxOrigin(EXboxOrigin eOrigin)`
- `const char * ISteamInput_GetGlyphForXboxOrigin(EXboxOrigin eOrigin)`
- `EInputActionOrigin ISteamInput_GetActionOriginFromXboxOrigin(InputHandle_t inputHandle, EXboxOrigin eOrigin)`
- `EInputActionOrigin ISteamInput_TranslateActionOrigin(ESteamInputType eDestinationInputType, EInputActionOrigin eSourceOrigin)`
- `bool ISteamInput_GetDeviceBindingRevision(InputHandle_t inputHandle, int * pMajor, int * pMinor)`
- `uint32 ISteamInput_GetRemotePlaySessionID(InputHandle_t inputHandle)`
- `uint16 ISteamInput_GetSessionInputConfigurationSettings()`
- `void ISteamInput_SetDualSenseTriggerEffect(InputHandle_t inputHandle, const ScePadTriggerEffectParam * pParam)`

## [ISteamController](https://partner.steamgames.com/doc/api/ISteamController)

- `bool ISteamController_Init()`
- `bool ISteamController_Shutdown()`
- `void ISteamController_RunFrame()`
- `int ISteamController_GetConnectedControllers(ControllerHandle_t * handlesOut)`
- `ControllerActionSetHandle_t ISteamController_GetActionSetHandle(const char * pszActionSetName)`
- `void ISteamController_ActivateActionSet(ControllerHandle_t controllerHandle, ControllerActionSetHandle_t actionSetHandle)`
- `ControllerActionSetHandle_t ISteamController_GetCurrentActionSet(ControllerHandle_t controllerHandle)`
- `void ISteamController_ActivateActionSetLayer(ControllerHandle_t controllerHandle, ControllerActionSetHandle_t actionSetLayerHandle)`
- `void ISteamController_DeactivateActionSetLayer(ControllerHandle_t controllerHandle, ControllerActionSetHandle_t actionSetLayerHandle)`
- `void ISteamController_DeactivateAllActionSetLayers(ControllerHandle_t controllerHandle)`
- `int ISteamController_GetActiveActionSetLayers(ControllerHandle_t controllerHandle, ControllerActionSetHandle_t * handlesOut)`
- `ControllerDigitalActionHandle_t ISteamController_GetDigitalActionHandle(const char * pszActionName)`
- `void ISteamController_GetDigitalActionData(ControllerHandle_t controllerHandle, ControllerDigitalActionHandle_t digitalActionHandle, InputDigitalActionData_t * outValue)`
- `int ISteamController_GetDigitalActionOrigins(ControllerHandle_t controllerHandle, ControllerActionSetHandle_t actionSetHandle, ControllerDigitalActionHandle_t digitalActionHandle, EControllerActionOrigin * originsOut)`
- `ControllerAnalogActionHandle_t ISteamController_GetAnalogActionHandle(const char * pszActionName)`
- `void ISteamController_GetAnalogActionData(ControllerHandle_t controllerHandle, ControllerAnalogActionHandle_t analogActionHandle, InputAnalogActionData_t * outValue)`
- `int ISteamController_GetAnalogActionOrigins(ControllerHandle_t controllerHandle, ControllerActionSetHandle_t actionSetHandle, ControllerAnalogActionHandle_t analogActionHandle, EControllerActionOrigin * originsOut)`
- `const char * ISteamController_GetGlyphForActionOrigin(EControllerActionOrigin eOrigin)`
- `const char * ISteamController_GetStringForActionOrigin(EControllerActionOrigin eOrigin)`
- `void ISteamController_StopAnalogActionMomentum(ControllerHandle_t controllerHandle, ControllerAnalogActionHandle_t eAction)`
- `void ISteamController_GetMotionData(ControllerHandle_t controllerHandle, InputMotionData_t * outValue)`
- `void ISteamController_TriggerHapticPulse(ControllerHandle_t controllerHandle, ESteamControllerPad eTargetPad, unsigned short usDurationMicroSec)`
- `void ISteamController_TriggerRepeatedHapticPulse(ControllerHandle_t controllerHandle, ESteamControllerPad eTargetPad, unsigned short usDurationMicroSec, unsigned short usOffMicroSec, unsigned short unRepeat, unsigned int nFlags)`
- `void ISteamController_TriggerVibration(ControllerHandle_t controllerHandle, unsigned short usLeftSpeed, unsigned short usRightSpeed)`
- `void ISteamController_SetLEDColor(ControllerHandle_t controllerHandle, uint8 nColorR, uint8 nColorG, uint8 nColorB, unsigned int nFlags)`
- `bool ISteamController_ShowBindingPanel(ControllerHandle_t controllerHandle)`
- `ESteamInputType ISteamController_GetInputTypeForHandle(ControllerHandle_t controllerHandle)`
- `ControllerHandle_t ISteamController_GetControllerForGamepadIndex(int nIndex)`
- `int ISteamController_GetGamepadIndexForController(ControllerHandle_t ulControllerHandle)`
- `const char * ISteamController_GetStringForXboxOrigin(EXboxOrigin eOrigin)`
- `const char * ISteamController_GetGlyphForXboxOrigin(EXboxOrigin eOrigin)`
- `EControllerActionOrigin ISteamController_GetActionOriginFromXboxOrigin(ControllerHandle_t controllerHandle, EXboxOrigin eOrigin)`
- `EControllerActionOrigin ISteamController_TranslateActionOrigin(ESteamInputType eDestinationInputType, EControllerActionOrigin eSourceOrigin)`
- `bool ISteamController_GetControllerBindingRevision(ControllerHandle_t controllerHandle, int * pMajor, int * pMinor)`

## [ISteamUGC](https://partner.steamgames.com/doc/api/ISteamUGC)

- `UGCQueryHandle_t ISteamUGC_CreateQueryUserUGCRequest(AccountID_t unAccountID, EUserUGCList eListType, EUGCMatchingUGCType eMatchingUGCType, EUserUGCListSortOrder eSortOrder, AppId_t nCreatorAppID, AppId_t nConsumerAppID, uint32 unPage)`
- `UGCQueryHandle_t ISteamUGC_CreateQueryAllUGCRequestPage(EUGCQuery eQueryType, EUGCMatchingUGCType eMatchingeMatchingUGCTypeFileType, AppId_t nCreatorAppID, AppId_t nConsumerAppID, uint32 unPage)`
- `UGCQueryHandle_t ISteamUGC_CreateQueryAllUGCRequestCursor(EUGCQuery eQueryType, EUGCMatchingUGCType eMatchingeMatchingUGCTypeFileType, AppId_t nCreatorAppID, AppId_t nConsumerAppID, const char * pchCursor)`
- `UGCQueryHandle_t ISteamUGC_CreateQueryUGCDetailsRequest(PublishedFileId_t * pvecPublishedFileID, uint32 unNumPublishedFileIDs)`
- `SteamAPICall_t ISteamUGC_SendQueryUGCRequest(UGCQueryHandle_t handle)` → `SteamUGCQueryCompleted_t`
- `bool ISteamUGC_GetQueryUGCResult(UGCQueryHandle_t handle, uint32 index, SteamUGCDetails_t * pDetails)`
- `uint32 ISteamUGC_GetQueryUGCNumTags(UGCQueryHandle_t handle, uint32 index)`
- `bool ISteamUGC_GetQueryUGCTag(UGCQueryHandle_t handle, uint32 index, uint32 indexTag, char * pchValue, uint32 cchValueSize)`
- `bool ISteamUGC_GetQueryUGCTagDisplayName(UGCQueryHandle_t handle, uint32 index, uint32 indexTag, char * pchValue, uint32 cchValueSize)`
- `bool ISteamUGC_GetQueryUGCPreviewURL(UGCQueryHandle_t handle, uint32 index, char * pchURL, uint32 cchURLSize)`
- `bool ISteamUGC_GetQueryUGCMetadata(UGCQueryHandle_t handle, uint32 index, char * pchMetadata, uint32 cchMetadatasize)`
- `bool ISteamUGC_GetQueryUGCChildren(UGCQueryHandle_t handle, uint32 index, PublishedFileId_t * pvecPublishedFileID, uint32 cMaxEntries)`
- `bool ISteamUGC_GetQueryUGCStatistic(UGCQueryHandle_t handle, uint32 index, EItemStatistic eStatType, uint64 * pStatValue)`
- `uint32 ISteamUGC_GetQueryUGCNumAdditionalPreviews(UGCQueryHandle_t handle, uint32 index)`
- `bool ISteamUGC_GetQueryUGCAdditionalPreview(UGCQueryHandle_t handle, uint32 index, uint32 previewIndex, char * pchURLOrVideoID, uint32 cchURLSize, char * pchOriginalFileName, uint32 cchOriginalFileNameSize, EItemPreviewType * pPreviewType)`
- `uint32 ISteamUGC_GetQueryUGCNumKeyValueTags(UGCQueryHandle_t handle, uint32 index)`
- `bool ISteamUGC_GetQueryUGCKeyValueTag(UGCQueryHandle_t handle, uint32 index, uint32 keyValueTagIndex, char * pchKey, uint32 cchKeySize, char * pchValue, uint32 cchValueSize)`
- `bool ISteamUGC_GetQueryFirstUGCKeyValueTag(UGCQueryHandle_t handle, uint32 index, const char * pchKey, char * pchValue, uint32 cchValueSize)`
- `uint32 ISteamUGC_GetNumSupportedGameVersions(UGCQueryHandle_t handle, uint32 index)`
- `bool ISteamUGC_GetSupportedGameVersionData(UGCQueryHandle_t handle, uint32 index, uint32 versionIndex, char * pchGameBranchMin, char * pchGameBranchMax, uint32 cchGameBranchSize)`
- `uint32 ISteamUGC_GetQueryUGCContentDescriptors(UGCQueryHandle_t handle, uint32 index, EUGCContentDescriptorID * pvecDescriptors, uint32 cMaxEntries)`
- `bool ISteamUGC_ReleaseQueryUGCRequest(UGCQueryHandle_t handle)`
- `bool ISteamUGC_AddRequiredTag(UGCQueryHandle_t handle, const char * pTagName)`
- `bool ISteamUGC_AddRequiredTagGroup(UGCQueryHandle_t handle, const SteamParamStringArray_t * pTagGroups)`
- `bool ISteamUGC_AddExcludedTag(UGCQueryHandle_t handle, const char * pTagName)`
- `bool ISteamUGC_SetReturnOnlyIDs(UGCQueryHandle_t handle, bool bReturnOnlyIDs)`
- `bool ISteamUGC_SetReturnKeyValueTags(UGCQueryHandle_t handle, bool bReturnKeyValueTags)`
- `bool ISteamUGC_SetReturnLongDescription(UGCQueryHandle_t handle, bool bReturnLongDescription)`
- `bool ISteamUGC_SetReturnMetadata(UGCQueryHandle_t handle, bool bReturnMetadata)`
- `bool ISteamUGC_SetReturnChildren(UGCQueryHandle_t handle, bool bReturnChildren)`
- `bool ISteamUGC_SetReturnAdditionalPreviews(UGCQueryHandle_t handle, bool bReturnAdditionalPreviews)`
- `bool ISteamUGC_SetReturnTotalOnly(UGCQueryHandle_t handle, bool bReturnTotalOnly)`
- `bool ISteamUGC_SetReturnPlaytimeStats(UGCQueryHandle_t handle, uint32 unDays)`
- `bool ISteamUGC_SetLanguage(UGCQueryHandle_t handle, const char * pchLanguage)`
- `bool ISteamUGC_SetAllowCachedResponse(UGCQueryHandle_t handle, uint32 unMaxAgeSeconds)`
- `bool ISteamUGC_SetAdminQuery(UGCUpdateHandle_t handle, bool bAdminQuery)`
- `bool ISteamUGC_SetCloudFileNameFilter(UGCQueryHandle_t handle, const char * pMatchCloudFileName)`
- `bool ISteamUGC_SetMatchAnyTag(UGCQueryHandle_t handle, bool bMatchAnyTag)`
- `bool ISteamUGC_SetSearchText(UGCQueryHandle_t handle, const char * pSearchText)`
- `bool ISteamUGC_SetRankedByTrendDays(UGCQueryHandle_t handle, uint32 unDays)`
- `bool ISteamUGC_SetTimeCreatedDateRange(UGCQueryHandle_t handle, RTime32 rtStart, RTime32 rtEnd)`
- `bool ISteamUGC_SetTimeUpdatedDateRange(UGCQueryHandle_t handle, RTime32 rtStart, RTime32 rtEnd)`
- `bool ISteamUGC_AddRequiredKeyValueTag(UGCQueryHandle_t handle, const char * pKey, const char * pValue)`
- `SteamAPICall_t ISteamUGC_RequestUGCDetails(PublishedFileId_t nPublishedFileID, uint32 unMaxAgeSeconds)` → `SteamUGCRequestUGCDetailsResult_t`
- `SteamAPICall_t ISteamUGC_CreateItem(AppId_t nConsumerAppId, EWorkshopFileType eFileType)` → `CreateItemResult_t`
- `UGCUpdateHandle_t ISteamUGC_StartItemUpdate(AppId_t nConsumerAppId, PublishedFileId_t nPublishedFileID)`
- `bool ISteamUGC_SetItemTitle(UGCUpdateHandle_t handle, const char * pchTitle)`
- `bool ISteamUGC_SetItemDescription(UGCUpdateHandle_t handle, const char * pchDescription)`
- `bool ISteamUGC_SetItemUpdateLanguage(UGCUpdateHandle_t handle, const char * pchLanguage)`
- `bool ISteamUGC_SetItemMetadata(UGCUpdateHandle_t handle, const char * pchMetaData)`
- `bool ISteamUGC_SetItemVisibility(UGCUpdateHandle_t handle, ERemoteStoragePublishedFileVisibility eVisibility)`
- `bool ISteamUGC_SetItemTags(UGCUpdateHandle_t updateHandle, const SteamParamStringArray_t * pTags, bool bAllowAdminTags)`
- `bool ISteamUGC_SetItemContent(UGCUpdateHandle_t handle, const char * pszContentFolder)`
- `bool ISteamUGC_SetItemPreview(UGCUpdateHandle_t handle, const char * pszPreviewFile)`
- `bool ISteamUGC_SetAllowLegacyUpload(UGCUpdateHandle_t handle, bool bAllowLegacyUpload)`
- `bool ISteamUGC_RemoveAllItemKeyValueTags(UGCUpdateHandle_t handle)`
- `bool ISteamUGC_RemoveItemKeyValueTags(UGCUpdateHandle_t handle, const char * pchKey)`
- `bool ISteamUGC_AddItemKeyValueTag(UGCUpdateHandle_t handle, const char * pchKey, const char * pchValue)`
- `bool ISteamUGC_AddItemPreviewFile(UGCUpdateHandle_t handle, const char * pszPreviewFile, EItemPreviewType type)`
- `bool ISteamUGC_AddItemPreviewVideo(UGCUpdateHandle_t handle, const char * pszVideoID)`
- `bool ISteamUGC_UpdateItemPreviewFile(UGCUpdateHandle_t handle, uint32 index, const char * pszPreviewFile)`
- `bool ISteamUGC_UpdateItemPreviewVideo(UGCUpdateHandle_t handle, uint32 index, const char * pszVideoID)`
- `bool ISteamUGC_RemoveItemPreview(UGCUpdateHandle_t handle, uint32 index)`
- `bool ISteamUGC_AddContentDescriptor(UGCUpdateHandle_t handle, EUGCContentDescriptorID descid)`
- `bool ISteamUGC_RemoveContentDescriptor(UGCUpdateHandle_t handle, EUGCContentDescriptorID descid)`
- `bool ISteamUGC_SetRequiredGameVersions(UGCUpdateHandle_t handle, const char * pszGameBranchMin, const char * pszGameBranchMax)`
- `SteamAPICall_t ISteamUGC_SubmitItemUpdate(UGCUpdateHandle_t handle, const char * pchChangeNote)` → `SubmitItemUpdateResult_t`
- `EItemUpdateStatus ISteamUGC_GetItemUpdateProgress(UGCUpdateHandle_t handle, uint64 * punBytesProcessed, uint64 * punBytesTotal)`
- `SteamAPICall_t ISteamUGC_SetUserItemVote(PublishedFileId_t nPublishedFileID, bool bVoteUp)` → `SetUserItemVoteResult_t`
- `SteamAPICall_t ISteamUGC_GetUserItemVote(PublishedFileId_t nPublishedFileID)` → `GetUserItemVoteResult_t`
- `SteamAPICall_t ISteamUGC_AddItemToFavorites(AppId_t nAppId, PublishedFileId_t nPublishedFileID)` → `UserFavoriteItemsListChanged_t`
- `SteamAPICall_t ISteamUGC_RemoveItemFromFavorites(AppId_t nAppId, PublishedFileId_t nPublishedFileID)` → `UserFavoriteItemsListChanged_t`
- `SteamAPICall_t ISteamUGC_SubscribeItem(PublishedFileId_t nPublishedFileID)` → `RemoteStorageSubscribePublishedFileResult_t`
- `SteamAPICall_t ISteamUGC_UnsubscribeItem(PublishedFileId_t nPublishedFileID)` → `RemoteStorageUnsubscribePublishedFileResult_t`
- `uint32 ISteamUGC_GetNumSubscribedItems(bool bIncludeLocallyDisabled)`
- `uint32 ISteamUGC_GetSubscribedItems(PublishedFileId_t * pvecPublishedFileID, uint32 cMaxEntries, bool bIncludeLocallyDisabled)`
- `uint32 ISteamUGC_GetItemState(PublishedFileId_t nPublishedFileID)`
- `bool ISteamUGC_GetItemInstallInfo(PublishedFileId_t nPublishedFileID, uint64 * punSizeOnDisk, char * pchFolder, uint32 cchFolderSize, uint32 * punTimeStamp)`
- `bool ISteamUGC_GetItemDownloadInfo(PublishedFileId_t nPublishedFileID, uint64 * punBytesDownloaded, uint64 * punBytesTotal)`
- `bool ISteamUGC_DownloadItem(PublishedFileId_t nPublishedFileID, bool bHighPriority)`
- `bool ISteamUGC_BInitWorkshopForGameServer(DepotId_t unWorkshopDepotID, const char * pszFolder)`
- `void ISteamUGC_SuspendDownloads(bool bSuspend)`
- `SteamAPICall_t ISteamUGC_StartPlaytimeTracking(PublishedFileId_t * pvecPublishedFileID, uint32 unNumPublishedFileIDs)` → `StartPlaytimeTrackingResult_t`
- `SteamAPICall_t ISteamUGC_StopPlaytimeTracking(PublishedFileId_t * pvecPublishedFileID, uint32 unNumPublishedFileIDs)` → `StopPlaytimeTrackingResult_t`
- `SteamAPICall_t ISteamUGC_StopPlaytimeTrackingForAllItems()` → `StopPlaytimeTrackingResult_t`
- `SteamAPICall_t ISteamUGC_AddDependency(PublishedFileId_t nParentPublishedFileID, PublishedFileId_t nChildPublishedFileID)` → `AddUGCDependencyResult_t`
- `SteamAPICall_t ISteamUGC_RemoveDependency(PublishedFileId_t nParentPublishedFileID, PublishedFileId_t nChildPublishedFileID)` → `RemoveUGCDependencyResult_t`
- `SteamAPICall_t ISteamUGC_AddAppDependency(PublishedFileId_t nPublishedFileID, AppId_t nAppID)` → `AddAppDependencyResult_t`
- `SteamAPICall_t ISteamUGC_RemoveAppDependency(PublishedFileId_t nPublishedFileID, AppId_t nAppID)` → `RemoveAppDependencyResult_t`
- `SteamAPICall_t ISteamUGC_GetAppDependencies(PublishedFileId_t nPublishedFileID)` → `GetAppDependenciesResult_t`
- `SteamAPICall_t ISteamUGC_DeleteItem(PublishedFileId_t nPublishedFileID)` → `DeleteItemResult_t`
- `bool ISteamUGC_ShowWorkshopEULA()`
- `SteamAPICall_t ISteamUGC_GetWorkshopEULAStatus()` → `WorkshopEULAStatus_t`
- `uint32 ISteamUGC_GetUserContentDescriptorPreferences(EUGCContentDescriptorID * pvecDescriptors, uint32 cMaxEntries)`
- `bool ISteamUGC_SetItemsDisabledLocally(PublishedFileId_t * pvecPublishedFileIDs, uint32 unNumPublishedFileIDs, bool bDisabledLocally)`
- `bool ISteamUGC_SetSubscriptionsLoadOrder(PublishedFileId_t * pvecPublishedFileIDs, uint32 unNumPublishedFileIDs)`
- `bool ISteamUGC_MarkDownloadedItemAsUnused(PublishedFileId_t nPublishedFileID)`
- `uint32 ISteamUGC_GetNumDownloadedItems()`
- `uint32 ISteamUGC_GetDownloadedItems(PublishedFileId_t * pvecPublishedFileIDs, uint32 cMaxEntries)`

## [ISteamHTMLSurface](https://partner.steamgames.com/doc/api/ISteamHTMLSurface)

- `bool ISteamHTMLSurface_Init()`
- `bool ISteamHTMLSurface_Shutdown()`
- `SteamAPICall_t ISteamHTMLSurface_CreateBrowser(const char * pchUserAgent, const char * pchUserCSS)` → `HTML_BrowserReady_t`
- `void ISteamHTMLSurface_RemoveBrowser(HHTMLBrowser unBrowserHandle)`
- `void ISteamHTMLSurface_LoadURL(HHTMLBrowser unBrowserHandle, const char * pchURL, const char * pchPostData)`
- `void ISteamHTMLSurface_SetSize(HHTMLBrowser unBrowserHandle, uint32 unWidth, uint32 unHeight)`
- `void ISteamHTMLSurface_StopLoad(HHTMLBrowser unBrowserHandle)`
- `void ISteamHTMLSurface_Reload(HHTMLBrowser unBrowserHandle)`
- `void ISteamHTMLSurface_GoBack(HHTMLBrowser unBrowserHandle)`
- `void ISteamHTMLSurface_GoForward(HHTMLBrowser unBrowserHandle)`
- `void ISteamHTMLSurface_AddHeader(HHTMLBrowser unBrowserHandle, const char * pchKey, const char * pchValue)`
- `void ISteamHTMLSurface_ExecuteJavascript(HHTMLBrowser unBrowserHandle, const char * pchScript)`
- `void ISteamHTMLSurface_MouseUp(HHTMLBrowser unBrowserHandle, ISteamHTMLSurface::EHTMLMouseButton eMouseButton)`
- `void ISteamHTMLSurface_MouseDown(HHTMLBrowser unBrowserHandle, ISteamHTMLSurface::EHTMLMouseButton eMouseButton)`
- `void ISteamHTMLSurface_MouseDoubleClick(HHTMLBrowser unBrowserHandle, ISteamHTMLSurface::EHTMLMouseButton eMouseButton)`
- `void ISteamHTMLSurface_MouseMove(HHTMLBrowser unBrowserHandle, int x, int y)`
- `void ISteamHTMLSurface_MouseWheel(HHTMLBrowser unBrowserHandle, int32 nDelta)`
- `void ISteamHTMLSurface_KeyDown(HHTMLBrowser unBrowserHandle, uint32 nNativeKeyCode, ISteamHTMLSurface::EHTMLKeyModifiers eHTMLKeyModifiers, bool bIsSystemKey)`
- `void ISteamHTMLSurface_KeyUp(HHTMLBrowser unBrowserHandle, uint32 nNativeKeyCode, ISteamHTMLSurface::EHTMLKeyModifiers eHTMLKeyModifiers)`
- `void ISteamHTMLSurface_KeyChar(HHTMLBrowser unBrowserHandle, uint32 cUnicodeChar, ISteamHTMLSurface::EHTMLKeyModifiers eHTMLKeyModifiers)`
- `void ISteamHTMLSurface_SetHorizontalScroll(HHTMLBrowser unBrowserHandle, uint32 nAbsolutePixelScroll)`
- `void ISteamHTMLSurface_SetVerticalScroll(HHTMLBrowser unBrowserHandle, uint32 nAbsolutePixelScroll)`
- `void ISteamHTMLSurface_SetKeyFocus(HHTMLBrowser unBrowserHandle, bool bHasKeyFocus)`
- `void ISteamHTMLSurface_ViewSource(HHTMLBrowser unBrowserHandle)`
- `void ISteamHTMLSurface_CopyToClipboard(HHTMLBrowser unBrowserHandle)`
- `void ISteamHTMLSurface_PasteFromClipboard(HHTMLBrowser unBrowserHandle)`
- `void ISteamHTMLSurface_Find(HHTMLBrowser unBrowserHandle, const char * pchSearchStr, bool bCurrentlyInFind, bool bReverse)`
- `void ISteamHTMLSurface_StopFind(HHTMLBrowser unBrowserHandle)`
- `void ISteamHTMLSurface_GetLinkAtPosition(HHTMLBrowser unBrowserHandle, int x, int y)`
- `void ISteamHTMLSurface_SetCookie(const char * pchHostname, const char * pchKey, const char * pchValue, const char * pchPath, RTime32 nExpires, bool bSecure, bool bHTTPOnly)`
- `void ISteamHTMLSurface_SetPageScaleFactor(HHTMLBrowser unBrowserHandle, float flZoom, int nPointX, int nPointY)`
- `void ISteamHTMLSurface_SetBackgroundMode(HHTMLBrowser unBrowserHandle, bool bBackgroundMode)`
- `void ISteamHTMLSurface_SetDPIScalingFactor(HHTMLBrowser unBrowserHandle, float flDPIScaling)`
- `void ISteamHTMLSurface_OpenDeveloperTools(HHTMLBrowser unBrowserHandle)`
- `void ISteamHTMLSurface_AllowStartRequest(HHTMLBrowser unBrowserHandle, bool bAllowed)`
- `void ISteamHTMLSurface_JSDialogResponse(HHTMLBrowser unBrowserHandle, bool bResult)`
- `void ISteamHTMLSurface_FileLoadDialogResponse(HHTMLBrowser unBrowserHandle, const char ** pchSelectedFiles)`

## [ISteamInventory](https://partner.steamgames.com/doc/api/ISteamInventory)

- `EResult ISteamInventory_GetResultStatus(SteamInventoryResult_t resultHandle)`
- `bool ISteamInventory_GetResultItems(SteamInventoryResult_t resultHandle, SteamItemDetails_t * pOutItemsArray, uint32 * punOutItemsArraySize)`
- `bool ISteamInventory_GetResultItemProperty(SteamInventoryResult_t resultHandle, uint32 unItemIndex, const char * pchPropertyName, char * pchValueBuffer, uint32 * punValueBufferSizeOut)`
- `uint32 ISteamInventory_GetResultTimestamp(SteamInventoryResult_t resultHandle)`
- `bool ISteamInventory_CheckResultSteamID(SteamInventoryResult_t resultHandle, uint64_steamid steamIDExpected)`
- `void ISteamInventory_DestroyResult(SteamInventoryResult_t resultHandle)`
- `bool ISteamInventory_GetAllItems(SteamInventoryResult_t * pResultHandle)`
- `bool ISteamInventory_GetItemsByID(SteamInventoryResult_t * pResultHandle, const SteamItemInstanceID_t * pInstanceIDs, uint32 unCountInstanceIDs)`
- `bool ISteamInventory_SerializeResult(SteamInventoryResult_t resultHandle, void * pOutBuffer, uint32 * punOutBufferSize)`
- `bool ISteamInventory_DeserializeResult(SteamInventoryResult_t * pOutResultHandle, const void * pBuffer, uint32 unBufferSize, bool bRESERVED_MUST_BE_FALSE)`
- `bool ISteamInventory_GenerateItems(SteamInventoryResult_t * pResultHandle, const SteamItemDef_t * pArrayItemDefs, const uint32 * punArrayQuantity, uint32 unArrayLength)`
- `bool ISteamInventory_GrantPromoItems(SteamInventoryResult_t * pResultHandle)`
- `bool ISteamInventory_AddPromoItem(SteamInventoryResult_t * pResultHandle, SteamItemDef_t itemDef)`
- `bool ISteamInventory_AddPromoItems(SteamInventoryResult_t * pResultHandle, const SteamItemDef_t * pArrayItemDefs, uint32 unArrayLength)`
- `bool ISteamInventory_ConsumeItem(SteamInventoryResult_t * pResultHandle, SteamItemInstanceID_t itemConsume, uint32 unQuantity)`
- `bool ISteamInventory_ExchangeItems(SteamInventoryResult_t * pResultHandle, const SteamItemDef_t * pArrayGenerate, const uint32 * punArrayGenerateQuantity, uint32 unArrayGenerateLength, const SteamItemInstanceID_t * pArrayDestroy, const uint32 * punArrayDestroyQuantity, uint32 unArrayDestroyLength)`
- `bool ISteamInventory_TransferItemQuantity(SteamInventoryResult_t * pResultHandle, SteamItemInstanceID_t itemIdSource, uint32 unQuantity, SteamItemInstanceID_t itemIdDest)`
- `void ISteamInventory_SendItemDropHeartbeat()`
- `bool ISteamInventory_TriggerItemDrop(SteamInventoryResult_t * pResultHandle, SteamItemDef_t dropListDefinition)`
- `bool ISteamInventory_TradeItems(SteamInventoryResult_t * pResultHandle, uint64_steamid steamIDTradePartner, const SteamItemInstanceID_t * pArrayGive, const uint32 * pArrayGiveQuantity, uint32 nArrayGiveLength, const SteamItemInstanceID_t * pArrayGet, const uint32 * pArrayGetQuantity, uint32 nArrayGetLength)`
- `bool ISteamInventory_LoadItemDefinitions()`
- `bool ISteamInventory_GetItemDefinitionIDs(SteamItemDef_t * pItemDefIDs, uint32 * punItemDefIDsArraySize)`
- `bool ISteamInventory_GetItemDefinitionProperty(SteamItemDef_t iDefinition, const char * pchPropertyName, char * pchValueBuffer, uint32 * punValueBufferSizeOut)`
- `SteamAPICall_t ISteamInventory_RequestEligiblePromoItemDefinitionsIDs(uint64_steamid steamID)` → `SteamInventoryEligiblePromoItemDefIDs_t`
- `bool ISteamInventory_GetEligiblePromoItemDefinitionIDs(uint64_steamid steamID, SteamItemDef_t * pItemDefIDs, uint32 * punItemDefIDsArraySize)`
- `SteamAPICall_t ISteamInventory_StartPurchase(const SteamItemDef_t * pArrayItemDefs, const uint32 * punArrayQuantity, uint32 unArrayLength)` → `SteamInventoryStartPurchaseResult_t`
- `SteamAPICall_t ISteamInventory_RequestPrices()` → `SteamInventoryRequestPricesResult_t`
- `uint32 ISteamInventory_GetNumItemsWithPrices()`
- `bool ISteamInventory_GetItemsWithPrices(SteamItemDef_t * pArrayItemDefs, uint64 * pCurrentPrices, uint64 * pBasePrices, uint32 unArrayLength)`
- `bool ISteamInventory_GetItemPrice(SteamItemDef_t iDefinition, uint64 * pCurrentPrice, uint64 * pBasePrice)`
- `SteamInventoryUpdateHandle_t ISteamInventory_StartUpdateProperties()`
- `bool ISteamInventory_RemoveProperty(SteamInventoryUpdateHandle_t handle, SteamItemInstanceID_t nItemID, const char * pchPropertyName)`
- `bool ISteamInventory_SetPropertyString(SteamInventoryUpdateHandle_t handle, SteamItemInstanceID_t nItemID, const char * pchPropertyName, const char * pchPropertyValue)`
- `bool ISteamInventory_SetPropertyBool(SteamInventoryUpdateHandle_t handle, SteamItemInstanceID_t nItemID, const char * pchPropertyName, bool bValue)`
- `bool ISteamInventory_SetPropertyInt64(SteamInventoryUpdateHandle_t handle, SteamItemInstanceID_t nItemID, const char * pchPropertyName, int64 nValue)`
- `bool ISteamInventory_SetPropertyFloat(SteamInventoryUpdateHandle_t handle, SteamItemInstanceID_t nItemID, const char * pchPropertyName, float flValue)`
- `bool ISteamInventory_SubmitUpdateProperties(SteamInventoryUpdateHandle_t handle, SteamInventoryResult_t * pResultHandle)`
- `bool ISteamInventory_InspectItem(SteamInventoryResult_t * pResultHandle, const char * pchItemToken)`

## [ISteamTimeline](https://partner.steamgames.com/doc/api/ISteamTimeline)

- `void ISteamTimeline_SetTimelineTooltip(const char * pchDescription, float flTimeDelta)`
- `void ISteamTimeline_ClearTimelineTooltip(float flTimeDelta)`
- `void ISteamTimeline_SetTimelineGameMode(ETimelineGameMode eMode)`
- `TimelineEventHandle_t ISteamTimeline_AddInstantaneousTimelineEvent(const char * pchTitle, const char * pchDescription, const char * pchIcon, uint32 unIconPriority, float flStartOffsetSeconds, ETimelineEventClipPriority ePossibleClip)`
- `TimelineEventHandle_t ISteamTimeline_AddRangeTimelineEvent(const char * pchTitle, const char * pchDescription, const char * pchIcon, uint32 unIconPriority, float flStartOffsetSeconds, float flDuration, ETimelineEventClipPriority ePossibleClip)`
- `TimelineEventHandle_t ISteamTimeline_StartRangeTimelineEvent(const char * pchTitle, const char * pchDescription, const char * pchIcon, uint32 unPriority, float flStartOffsetSeconds, ETimelineEventClipPriority ePossibleClip)`
- `void ISteamTimeline_UpdateRangeTimelineEvent(TimelineEventHandle_t ulEvent, const char * pchTitle, const char * pchDescription, const char * pchIcon, uint32 unPriority, ETimelineEventClipPriority ePossibleClip)`
- `void ISteamTimeline_EndRangeTimelineEvent(TimelineEventHandle_t ulEvent, float flEndOffsetSeconds)`
- `void ISteamTimeline_RemoveTimelineEvent(TimelineEventHandle_t ulEvent)`
- `SteamAPICall_t ISteamTimeline_DoesEventRecordingExist(TimelineEventHandle_t ulEvent)` → `SteamTimelineEventRecordingExists_t`
- `void ISteamTimeline_StartGamePhase()`
- `void ISteamTimeline_EndGamePhase()`
- `void ISteamTimeline_SetGamePhaseID(const char * pchPhaseID)`
- `SteamAPICall_t ISteamTimeline_DoesGamePhaseRecordingExist(const char * pchPhaseID)` → `SteamTimelineGamePhaseRecordingExists_t`
- `void ISteamTimeline_AddGamePhaseTag(const char * pchTagName, const char * pchTagIcon, const char * pchTagGroup, uint32 unPriority)`
- `void ISteamTimeline_SetGamePhaseAttribute(const char * pchAttributeGroup, const char * pchAttributeValue, uint32 unPriority)`
- `void ISteamTimeline_OpenOverlayToGamePhase(const char * pchPhaseID)`
- `void ISteamTimeline_OpenOverlayToTimelineEvent(const TimelineEventHandle_t ulEvent)`

## [ISteamVideo](https://partner.steamgames.com/doc/api/ISteamVideo)

- `void ISteamVideo_GetVideoURL(AppId_t unVideoAppID)`
- `bool ISteamVideo_IsBroadcasting(int * pnNumViewers)`
- `void ISteamVideo_GetOPFSettings(AppId_t unVideoAppID)`
- `bool ISteamVideo_GetOPFStringForApp(AppId_t unVideoAppID, char * pchBuffer, int32 * pnBufferSize)`

## [ISteamParentalSettings](https://partner.steamgames.com/doc/api/ISteamParentalSettings)

- `bool ISteamParentalSettings_BIsParentalLockEnabled()`
- `bool ISteamParentalSettings_BIsParentalLockLocked()`
- `bool ISteamParentalSettings_BIsAppBlocked(AppId_t nAppID)`
- `bool ISteamParentalSettings_BIsAppInBlockList(AppId_t nAppID)`
- `bool ISteamParentalSettings_BIsFeatureBlocked(EParentalFeature eFeature)`
- `bool ISteamParentalSettings_BIsFeatureInBlockList(EParentalFeature eFeature)`

## [ISteamRemotePlay](https://partner.steamgames.com/doc/api/ISteamRemotePlay)

- `uint32 ISteamRemotePlay_GetSessionCount()`
- `RemotePlaySessionID_t ISteamRemotePlay_GetSessionID(int iSessionIndex)`
- `bool ISteamRemotePlay_BSessionRemotePlayTogether(RemotePlaySessionID_t unSessionID)`
- `uint64_steamid ISteamRemotePlay_GetSessionSteamID(RemotePlaySessionID_t unSessionID)`
- `uint32 ISteamRemotePlay_GetSessionGuestID(RemotePlaySessionID_t unSessionID)`
- `int ISteamRemotePlay_GetSmallSessionAvatar(RemotePlaySessionID_t unSessionID)`
- `int ISteamRemotePlay_GetMediumSessionAvatar(RemotePlaySessionID_t unSessionID)`
- `int ISteamRemotePlay_GetLargeSessionAvatar(RemotePlaySessionID_t unSessionID)`
- `const char * ISteamRemotePlay_GetSessionClientName(RemotePlaySessionID_t unSessionID)`
- `ESteamDeviceFormFactor ISteamRemotePlay_GetSessionClientFormFactor(RemotePlaySessionID_t unSessionID)`
- `bool ISteamRemotePlay_BGetSessionClientResolution(RemotePlaySessionID_t unSessionID, int * pnResolutionX, int * pnResolutionY)`
- `bool ISteamRemotePlay_ShowRemotePlayTogetherUI()`
- `bool ISteamRemotePlay_BSendRemotePlayTogetherInvite(uint64_steamid steamIDFriend)`
- `bool ISteamRemotePlay_BEnableRemotePlayTogetherDirectInput()`
- `void ISteamRemotePlay_DisableRemotePlayTogetherDirectInput()`
- `uint32 ISteamRemotePlay_GetInput(RemotePlayInput_t * pInput, uint32 unMaxEvents)`
- `void ISteamRemotePlay_SetMouseVisibility(RemotePlaySessionID_t unSessionID, bool bVisible)`
- `void ISteamRemotePlay_SetMousePosition(RemotePlaySessionID_t unSessionID, float flNormalizedX, float flNormalizedY)`
- `RemotePlayCursorID_t ISteamRemotePlay_CreateMouseCursor(int nWidth, int nHeight, int nHotX, int nHotY, const void * pBGRA, int nPitch)`
- `void ISteamRemotePlay_SetMouseCursor(RemotePlaySessionID_t unSessionID, RemotePlayCursorID_t unCursorID)`

## [ISteamNetworkingMessages](https://partner.steamgames.com/doc/api/ISteamNetworkingMessages)

- `EResult ISteamNetworkingMessages_SendMessageToUser(const SteamNetworkingIdentity & identityRemote, const void * pubData, uint32 cubData, int nSendFlags, int nRemoteChannel)`
- `int ISteamNetworkingMessages_ReceiveMessagesOnChannel(int nLocalChannel, SteamNetworkingMessage_t ** ppOutMessages, int nMaxMessages)`
- `bool ISteamNetworkingMessages_AcceptSessionWithUser(const SteamNetworkingIdentity & identityRemote)`
- `bool ISteamNetworkingMessages_CloseSessionWithUser(const SteamNetworkingIdentity & identityRemote)`
- `bool ISteamNetworkingMessages_CloseChannelWithUser(const SteamNetworkingIdentity & identityRemote, int nLocalChannel)`
- `ESteamNetworkingConnectionState ISteamNetworkingMessages_GetSessionConnectionInfo(const SteamNetworkingIdentity & identityRemote, SteamNetConnectionInfo_t * pConnectionInfo, SteamNetConnectionRealTimeStatus_t * pQuickStatus)`

## [ISteamNetworkingSockets](https://partner.steamgames.com/doc/api/ISteamNetworkingSockets)

- `HSteamListenSocket ISteamNetworkingSockets_CreateListenSocketIP(const SteamNetworkingIPAddr & localAddress, int nOptions, const SteamNetworkingConfigValue_t * pOptions)`
- `HSteamNetConnection ISteamNetworkingSockets_ConnectByIPAddress(const SteamNetworkingIPAddr & address, int nOptions, const SteamNetworkingConfigValue_t * pOptions)`
- `HSteamListenSocket ISteamNetworkingSockets_CreateListenSocketP2P(int nLocalVirtualPort, int nOptions, const SteamNetworkingConfigValue_t * pOptions)`
- `HSteamNetConnection ISteamNetworkingSockets_ConnectP2P(const SteamNetworkingIdentity & identityRemote, int nRemoteVirtualPort, int nOptions, const SteamNetworkingConfigValue_t * pOptions)`
- `EResult ISteamNetworkingSockets_AcceptConnection(HSteamNetConnection hConn)`
- `bool ISteamNetworkingSockets_CloseConnection(HSteamNetConnection hPeer, int nReason, const char * pszDebug, bool bEnableLinger)`
- `bool ISteamNetworkingSockets_CloseListenSocket(HSteamListenSocket hSocket)`
- `bool ISteamNetworkingSockets_SetConnectionUserData(HSteamNetConnection hPeer, int64 nUserData)`
- `int64 ISteamNetworkingSockets_GetConnectionUserData(HSteamNetConnection hPeer)`
- `void ISteamNetworkingSockets_SetConnectionName(HSteamNetConnection hPeer, const char * pszName)`
- `bool ISteamNetworkingSockets_GetConnectionName(HSteamNetConnection hPeer, char * pszName, int nMaxLen)`
- `EResult ISteamNetworkingSockets_SendMessageToConnection(HSteamNetConnection hConn, const void * pData, uint32 cbData, int nSendFlags, int64 * pOutMessageNumber)`
- `void ISteamNetworkingSockets_SendMessages(int nMessages, SteamNetworkingMessage_t ** pMessages, int64 * pOutMessageNumberOrResult, bool bDeleteFailedMessages)`
- `EResult ISteamNetworkingSockets_FlushMessagesOnConnection(HSteamNetConnection hConn)`
- `int ISteamNetworkingSockets_ReceiveMessagesOnConnection(HSteamNetConnection hConn, SteamNetworkingMessage_t ** ppOutMessages, int nMaxMessages)`
- `bool ISteamNetworkingSockets_GetConnectionInfo(HSteamNetConnection hConn, SteamNetConnectionInfo_t * pInfo)`
- `EResult ISteamNetworkingSockets_GetConnectionRealTimeStatus(HSteamNetConnection hConn, SteamNetConnectionRealTimeStatus_t * pStatus, int nLanes, SteamNetConnectionRealTimeLaneStatus_t * pLanes)`
- `int ISteamNetworkingSockets_GetDetailedConnectionStatus(HSteamNetConnection hConn, char * pszBuf, int cbBuf)`
- `bool ISteamNetworkingSockets_GetListenSocketAddress(HSteamListenSocket hSocket, SteamNetworkingIPAddr * address)`
- `bool ISteamNetworkingSockets_CreateSocketPair(HSteamNetConnection * pOutConnection1, HSteamNetConnection * pOutConnection2, bool bUseNetworkLoopback, const SteamNetworkingIdentity * pPeerIdentity1, const SteamNetworkingIdentity * pPeerIdentity2)`
- `EResult ISteamNetworkingSockets_ConfigureConnectionLanes(HSteamNetConnection hConn, int nNumLanes, const int * pLanePriorities, const uint16 * pLaneWeights)`
- `bool ISteamNetworkingSockets_GetIdentity(SteamNetworkingIdentity * pIdentity)`
- `ESteamNetworkingAvailability ISteamNetworkingSockets_InitAuthentication()`
- `ESteamNetworkingAvailability ISteamNetworkingSockets_GetAuthenticationStatus(SteamNetAuthenticationStatus_t * pDetails)`
- `HSteamNetPollGroup ISteamNetworkingSockets_CreatePollGroup()`
- `bool ISteamNetworkingSockets_DestroyPollGroup(HSteamNetPollGroup hPollGroup)`
- `bool ISteamNetworkingSockets_SetConnectionPollGroup(HSteamNetConnection hConn, HSteamNetPollGroup hPollGroup)`
- `int ISteamNetworkingSockets_ReceiveMessagesOnPollGroup(HSteamNetPollGroup hPollGroup, SteamNetworkingMessage_t ** ppOutMessages, int nMaxMessages)`
- `bool ISteamNetworkingSockets_ReceivedRelayAuthTicket(const void * pvTicket, int cbTicket, SteamDatagramRelayAuthTicket * pOutParsedTicket)`
- `int ISteamNetworkingSockets_FindRelayAuthTicketForServer(const SteamNetworkingIdentity & identityGameServer, int nRemoteVirtualPort, SteamDatagramRelayAuthTicket * pOutParsedTicket)`
- `HSteamNetConnection ISteamNetworkingSockets_ConnectToHostedDedicatedServer(const SteamNetworkingIdentity & identityTarget, int nRemoteVirtualPort, int nOptions, const SteamNetworkingConfigValue_t * pOptions)`
- `uint16 ISteamNetworkingSockets_GetHostedDedicatedServerPort()`
- `SteamNetworkingPOPID ISteamNetworkingSockets_GetHostedDedicatedServerPOPID()`
- `EResult ISteamNetworkingSockets_GetHostedDedicatedServerAddress(SteamDatagramHostedAddress * pRouting)`
- `HSteamListenSocket ISteamNetworkingSockets_CreateHostedDedicatedServerListenSocket(int nLocalVirtualPort, int nOptions, const SteamNetworkingConfigValue_t * pOptions)`
- `EResult ISteamNetworkingSockets_GetGameCoordinatorServerLogin(SteamDatagramGameCoordinatorServerLogin * pLoginInfo, int * pcbSignedBlob, void * pBlob)`
- `HSteamNetConnection ISteamNetworkingSockets_ConnectP2PCustomSignaling(ISteamNetworkingConnectionSignaling * pSignaling, const SteamNetworkingIdentity * pPeerIdentity, int nRemoteVirtualPort, int nOptions, const SteamNetworkingConfigValue_t * pOptions)`
- `bool ISteamNetworkingSockets_ReceivedP2PCustomSignal(const void * pMsg, int cbMsg, ISteamNetworkingSignalingRecvContext * pContext)`
- `bool ISteamNetworkingSockets_GetCertificateRequest(int * pcbBlob, void * pBlob, SteamNetworkingErrMsg & errMsg)`
- `bool ISteamNetworkingSockets_SetCertificate(const void * pCertificate, int cbCertificate, SteamNetworkingErrMsg & errMsg)`
- `void ISteamNetworkingSockets_ResetIdentity(const SteamNetworkingIdentity * pIdentity)`
- `void ISteamNetworkingSockets_RunCallbacks()`
- `bool ISteamNetworkingSockets_BeginAsyncRequestFakeIP(int nNumPorts)`
- `void ISteamNetworkingSockets_GetFakeIP(int idxFirstPort, SteamNetworkingFakeIPResult_t * pInfo)`
- `HSteamListenSocket ISteamNetworkingSockets_CreateListenSocketP2PFakeIP(int idxFakePort, int nOptions, const SteamNetworkingConfigValue_t * pOptions)`
- `EResult ISteamNetworkingSockets_GetRemoteFakeIPForConnection(HSteamNetConnection hConn, SteamNetworkingIPAddr * pOutAddr)`
- `ISteamNetworkingFakeUDPPort * ISteamNetworkingSockets_CreateFakeUDPPort(int idxFakeServerPort)`

## [ISteamNetworkingUtils](https://partner.steamgames.com/doc/api/ISteamNetworkingUtils)

- `SteamNetworkingMessage_t * ISteamNetworkingUtils_AllocateMessage(int cbAllocateBuffer)`
- `void ISteamNetworkingUtils_InitRelayNetworkAccess()`
- `ESteamNetworkingAvailability ISteamNetworkingUtils_GetRelayNetworkStatus(SteamRelayNetworkStatus_t * pDetails)`
- `float ISteamNetworkingUtils_GetLocalPingLocation(SteamNetworkPingLocation_t & result)`
- `int ISteamNetworkingUtils_EstimatePingTimeBetweenTwoLocations(const SteamNetworkPingLocation_t & location1, const SteamNetworkPingLocation_t & location2)`
- `int ISteamNetworkingUtils_EstimatePingTimeFromLocalHost(const SteamNetworkPingLocation_t & remoteLocation)`
- `void ISteamNetworkingUtils_ConvertPingLocationToString(const SteamNetworkPingLocation_t & location, char * pszBuf, int cchBufSize)`
- `bool ISteamNetworkingUtils_ParsePingLocationString(const char * pszString, SteamNetworkPingLocation_t & result)`
- `bool ISteamNetworkingUtils_CheckPingDataUpToDate(float flMaxAgeSeconds)`
- `int ISteamNetworkingUtils_GetPingToDataCenter(SteamNetworkingPOPID popID, SteamNetworkingPOPID * pViaRelayPoP)`
- `int ISteamNetworkingUtils_GetDirectPingToPOP(SteamNetworkingPOPID popID)`
- `int ISteamNetworkingUtils_GetPOPCount()`
- `int ISteamNetworkingUtils_GetPOPList(SteamNetworkingPOPID * list, int nListSz)`
- `SteamNetworkingMicroseconds ISteamNetworkingUtils_GetLocalTimestamp()`
- `void ISteamNetworkingUtils_SetDebugOutputFunction(ESteamNetworkingSocketsDebugOutputType eDetailLevel, FSteamNetworkingSocketsDebugOutput pfnFunc)`
- `bool ISteamNetworkingUtils_IsFakeIPv4(uint32 nIPv4)`
- `ESteamNetworkingFakeIPType ISteamNetworkingUtils_GetIPv4FakeIPType(uint32 nIPv4)`
- `EResult ISteamNetworkingUtils_GetRealIdentityForFakeIP(const SteamNetworkingIPAddr & fakeIP, SteamNetworkingIdentity * pOutRealIdentity)`
- `bool ISteamNetworkingUtils_SetGlobalConfigValueInt32(ESteamNetworkingConfigValue eValue, int32 val)`
- `bool ISteamNetworkingUtils_SetGlobalConfigValueFloat(ESteamNetworkingConfigValue eValue, float val)`
- `bool ISteamNetworkingUtils_SetGlobalConfigValueString(ESteamNetworkingConfigValue eValue, const char * val)`
- `bool ISteamNetworkingUtils_SetGlobalConfigValuePtr(ESteamNetworkingConfigValue eValue, void * val)`
- `bool ISteamNetworkingUtils_SetConnectionConfigValueInt32(HSteamNetConnection hConn, ESteamNetworkingConfigValue eValue, int32 val)`
- `bool ISteamNetworkingUtils_SetConnectionConfigValueFloat(HSteamNetConnection hConn, ESteamNetworkingConfigValue eValue, float val)`
- `bool ISteamNetworkingUtils_SetConnectionConfigValueString(HSteamNetConnection hConn, ESteamNetworkingConfigValue eValue, const char * val)`
- `bool ISteamNetworkingUtils_SetGlobalCallback_SteamNetConnectionStatusChanged(FnSteamNetConnectionStatusChanged fnCallback)`
- `bool ISteamNetworkingUtils_SetGlobalCallback_SteamNetAuthenticationStatusChanged(FnSteamNetAuthenticationStatusChanged fnCallback)`
- `bool ISteamNetworkingUtils_SetGlobalCallback_SteamRelayNetworkStatusChanged(FnSteamRelayNetworkStatusChanged fnCallback)`
- `bool ISteamNetworkingUtils_SetGlobalCallback_FakeIPResult(FnSteamNetworkingFakeIPResult fnCallback)`
- `bool ISteamNetworkingUtils_SetGlobalCallback_MessagesSessionRequest(FnSteamNetworkingMessagesSessionRequest fnCallback)`
- `bool ISteamNetworkingUtils_SetGlobalCallback_MessagesSessionFailed(FnSteamNetworkingMessagesSessionFailed fnCallback)`
- `bool ISteamNetworkingUtils_SetConfigValue(ESteamNetworkingConfigValue eValue, ESteamNetworkingConfigScope eScopeType, intptr_t scopeObj, ESteamNetworkingConfigDataType eDataType, const void * pArg)`
- `bool ISteamNetworkingUtils_SetConfigValueStruct(const SteamNetworkingConfigValue_t & opt, ESteamNetworkingConfigScope eScopeType, intptr_t scopeObj)`
- `ESteamNetworkingGetConfigValueResult ISteamNetworkingUtils_GetConfigValue(ESteamNetworkingConfigValue eValue, ESteamNetworkingConfigScope eScopeType, intptr_t scopeObj, ESteamNetworkingConfigDataType * pOutDataType, void * pResult, size_t * cbResult)`
- `const char * ISteamNetworkingUtils_GetConfigValueInfo(ESteamNetworkingConfigValue eValue, ESteamNetworkingConfigDataType * pOutDataType, ESteamNetworkingConfigScope * pOutScope)`
- `ESteamNetworkingConfigValue ISteamNetworkingUtils_IterateGenericEditableConfigValues(ESteamNetworkingConfigValue eCurrent, bool bEnumerateDevVars)`
- `void ISteamNetworkingUtils_SteamNetworkingIPAddr_ToString(const SteamNetworkingIPAddr & addr, char * buf, uint32 cbBuf, bool bWithPort)`
- `bool ISteamNetworkingUtils_SteamNetworkingIPAddr_ParseString(SteamNetworkingIPAddr * pAddr, const char * pszStr)`
- `ESteamNetworkingFakeIPType ISteamNetworkingUtils_SteamNetworkingIPAddr_GetFakeIPType(const SteamNetworkingIPAddr & addr)`
- `void ISteamNetworkingUtils_SteamNetworkingIdentity_ToString(const SteamNetworkingIdentity & identity, char * buf, uint32 cbBuf)`
- `bool ISteamNetworkingUtils_SteamNetworkingIdentity_ParseString(SteamNetworkingIdentity * pIdentity, const char * pszStr)`

## [ISteamGameServer](https://partner.steamgames.com/doc/api/ISteamGameServer)

- `void ISteamGameServer_SetProduct(const char * pszProduct)`
- `void ISteamGameServer_SetGameDescription(const char * pszGameDescription)`
- `void ISteamGameServer_SetModDir(const char * pszModDir)`
- `void ISteamGameServer_SetDedicatedServer(bool bDedicated)`
- `void ISteamGameServer_LogOn(const char * pszToken)`
- `void ISteamGameServer_LogOnAnonymous()`
- `void ISteamGameServer_LogOff()`
- `bool ISteamGameServer_BLoggedOn()`
- `bool ISteamGameServer_BSecure()`
- `uint64_steamid ISteamGameServer_GetSteamID()`
- `bool ISteamGameServer_WasRestartRequested()`
- `void ISteamGameServer_SetMaxPlayerCount(int cPlayersMax)`
- `void ISteamGameServer_SetBotPlayerCount(int cBotplayers)`
- `void ISteamGameServer_SetServerName(const char * pszServerName)`
- `void ISteamGameServer_SetMapName(const char * pszMapName)`
- `void ISteamGameServer_SetPasswordProtected(bool bPasswordProtected)`
- `void ISteamGameServer_SetSpectatorPort(uint16 unSpectatorPort)`
- `void ISteamGameServer_SetSpectatorServerName(const char * pszSpectatorServerName)`
- `void ISteamGameServer_ClearAllKeyValues()`
- `void ISteamGameServer_SetKeyValue(const char * pKey, const char * pValue)`
- `void ISteamGameServer_SetGameTags(const char * pchGameTags)`
- `void ISteamGameServer_SetGameData(const char * pchGameData)`
- `void ISteamGameServer_SetRegion(const char * pszRegion)`
- `void ISteamGameServer_SetAdvertiseServerActive(bool bActive)`
- `HAuthTicket ISteamGameServer_GetAuthSessionTicket(void * pTicket, int cbMaxTicket, uint32 * pcbTicket, const SteamNetworkingIdentity * pSnid)`
- `EBeginAuthSessionResult ISteamGameServer_BeginAuthSession(const void * pAuthTicket, int cbAuthTicket, uint64_steamid steamID)`
- `void ISteamGameServer_EndAuthSession(uint64_steamid steamID)`
- `void ISteamGameServer_CancelAuthTicket(HAuthTicket hAuthTicket)`
- `EUserHasLicenseForAppResult ISteamGameServer_UserHasLicenseForApp(uint64_steamid steamID, AppId_t appID)`
- `bool ISteamGameServer_RequestUserGroupStatus(uint64_steamid steamIDUser, uint64_steamid steamIDGroup)`
- `void ISteamGameServer_GetGameplayStats()`
- `SteamAPICall_t ISteamGameServer_GetServerReputation()` → `GSReputation_t`
- `void ISteamGameServer_GetPublicIP(SteamIPAddress_t * outValue)`
- `bool ISteamGameServer_HandleIncomingPacket(const void * pData, int cbData, uint32 srcIP, uint16 srcPort)`
- `int ISteamGameServer_GetNextOutgoingPacket(void * pOut, int cbMaxOut, uint32 * pNetAdr, uint16 * pPort)`
- `SteamAPICall_t ISteamGameServer_AssociateWithClan(uint64_steamid steamIDClan)` → `AssociateWithClanResult_t`
- `SteamAPICall_t ISteamGameServer_ComputeNewPlayerCompatibility(uint64_steamid steamIDNewPlayer)` → `ComputeNewPlayerCompatibilityResult_t`
- `bool ISteamGameServer_SendUserConnectAndAuthenticate_DEPRECATED(uint32 unIPClient, const void * pvAuthBlob, uint32 cubAuthBlobSize, CSteamID * pSteamIDUser)`
- `uint64_steamid ISteamGameServer_CreateUnauthenticatedUserConnection()`
- `void ISteamGameServer_SendUserDisconnect_DEPRECATED(uint64_steamid steamIDUser)`
- `bool ISteamGameServer_BUpdateUserData(uint64_steamid steamIDUser, const char * pchPlayerName, uint32 uScore)`

## [ISteamGameServerStats](https://partner.steamgames.com/doc/api/ISteamGameServerStats)

- `SteamAPICall_t ISteamGameServerStats_RequestUserStats(uint64_steamid steamIDUser)` → `GSStatsReceived_t`
- `bool ISteamGameServerStats_GetUserStatInt32(uint64_steamid steamIDUser, const char * pchName, int32 * pData)`
- `bool ISteamGameServerStats_GetUserStatFloat(uint64_steamid steamIDUser, const char * pchName, float * pData)`
- `bool ISteamGameServerStats_GetUserAchievement(uint64_steamid steamIDUser, const char * pchName, bool * pbAchieved)`
- `bool ISteamGameServerStats_SetUserStatInt32(uint64_steamid steamIDUser, const char * pchName, int32 nData)`
- `bool ISteamGameServerStats_SetUserStatFloat(uint64_steamid steamIDUser, const char * pchName, float fData)`
- `bool ISteamGameServerStats_UpdateUserAvgRateStat(uint64_steamid steamIDUser, const char * pchName, float flCountThisSession, double dSessionLength)`
- `bool ISteamGameServerStats_SetUserAchievement(uint64_steamid steamIDUser, const char * pchName)`
- `bool ISteamGameServerStats_ClearUserAchievement(uint64_steamid steamIDUser, const char * pchName)`
- `SteamAPICall_t ISteamGameServerStats_StoreUserStats(uint64_steamid steamIDUser)` → `GSStatsStored_t`

## [ISteamNetworkingFakeUDPPort](https://partner.steamgames.com/doc/api/ISteamNetworkingFakeUDPPort)

- `void ISteamNetworkingFakeUDPPort_DestroyFakeUDPPort(ISteamNetworkingFakeUDPPort* self)`
- `EResult ISteamNetworkingFakeUDPPort_SendMessageToFakeIP(ISteamNetworkingFakeUDPPort* self, const SteamNetworkingIPAddr & remoteAddress, const void * pData, uint32 cbData, int nSendFlags)`
- `int ISteamNetworkingFakeUDPPort_ReceiveMessages(ISteamNetworkingFakeUDPPort* self, SteamNetworkingMessage_t ** ppOutMessages, int nMaxMessages)`
- `void ISteamNetworkingFakeUDPPort_ScheduleCleanup(ISteamNetworkingFakeUDPPort* self, const SteamNetworkingIPAddr & remoteAddress)`

## SteamIPAddress_t

- `bool SteamIPAddress_t_IsSet(SteamIPAddress_t* self)`

## MatchMakingKeyValuePair_t

- `void MatchMakingKeyValuePair_t_Construct(MatchMakingKeyValuePair_t* self)`

## servernetadr_t

- `void servernetadr_t_Construct(servernetadr_t* self)`
- `void servernetadr_t_Init(servernetadr_t* self, unsigned int ip, uint16 usQueryPort, uint16 usConnectionPort)`
- `uint16 servernetadr_t_GetQueryPort(servernetadr_t* self)`
- `void servernetadr_t_SetQueryPort(servernetadr_t* self, uint16 usPort)`
- `uint16 servernetadr_t_GetConnectionPort(servernetadr_t* self)`
- `void servernetadr_t_SetConnectionPort(servernetadr_t* self, uint16 usPort)`
- `uint32 servernetadr_t_GetIP(servernetadr_t* self)`
- `void servernetadr_t_SetIP(servernetadr_t* self, uint32 unIP)`
- `const char * servernetadr_t_GetConnectionAddressString(servernetadr_t* self)`
- `const char * servernetadr_t_GetQueryAddressString(servernetadr_t* self)`
- `bool servernetadr_t_IsLessThan(servernetadr_t* self, const servernetadr_t & netadr)`
- `void servernetadr_t_Assign(servernetadr_t* self, const servernetadr_t & that)`
- `bool servernetadr_t_IsEqualTo(servernetadr_t* self, const servernetadr_t & rhs)`

## gameserveritem_t

- `void gameserveritem_t_Construct(gameserveritem_t* self)`
- `const char * gameserveritem_t_GetName(gameserveritem_t* self)`
- `void gameserveritem_t_SetName(gameserveritem_t* self, const char * pName)`
- `bool gameserveritem_t_IsEqualTo(gameserveritem_t* self, const gameserveritem_t & rhs)`

## SteamNetworkingIPAddr

- `void SteamNetworkingIPAddr_Clear(SteamNetworkingIPAddr* self)`
- `bool SteamNetworkingIPAddr_IsIPv6AllZeros(SteamNetworkingIPAddr* self)`
- `void SteamNetworkingIPAddr_SetIPv6(SteamNetworkingIPAddr* self, const uint8 * ipv6, uint16 nPort)`
- `void SteamNetworkingIPAddr_SetIPv4(SteamNetworkingIPAddr* self, uint32 nIP, uint16 nPort)`
- `bool SteamNetworkingIPAddr_IsIPv4(SteamNetworkingIPAddr* self)`
- `uint32 SteamNetworkingIPAddr_GetIPv4(SteamNetworkingIPAddr* self)`
- `void SteamNetworkingIPAddr_SetIPv6LocalHost(SteamNetworkingIPAddr* self, uint16 nPort)`
- `bool SteamNetworkingIPAddr_IsLocalHost(SteamNetworkingIPAddr* self)`
- `void SteamNetworkingIPAddr_ToString(SteamNetworkingIPAddr* self, char * buf, uint32 cbBuf, bool bWithPort)`
- `bool SteamNetworkingIPAddr_ParseString(SteamNetworkingIPAddr* self, const char * pszStr)`
- `bool SteamNetworkingIPAddr_IsEqualTo(SteamNetworkingIPAddr* self, const SteamNetworkingIPAddr & x)`
- `ESteamNetworkingFakeIPType SteamNetworkingIPAddr_GetFakeIPType(SteamNetworkingIPAddr* self)`
- `bool SteamNetworkingIPAddr_IsFakeIP(SteamNetworkingIPAddr* self)`

## SteamNetworkingIdentity

- `void SteamNetworkingIdentity_Clear(SteamNetworkingIdentity* self)`
- `bool SteamNetworkingIdentity_IsInvalid(SteamNetworkingIdentity* self)`
- `void SteamNetworkingIdentity_SetSteamID(SteamNetworkingIdentity* self, uint64_steamid steamID)`
- `uint64_steamid SteamNetworkingIdentity_GetSteamID(SteamNetworkingIdentity* self)`
- `void SteamNetworkingIdentity_SetSteamID64(SteamNetworkingIdentity* self, uint64 steamID)`
- `uint64 SteamNetworkingIdentity_GetSteamID64(SteamNetworkingIdentity* self)`
- `bool SteamNetworkingIdentity_SetXboxPairwiseID(SteamNetworkingIdentity* self, const char * pszString)`
- `const char * SteamNetworkingIdentity_GetXboxPairwiseID(SteamNetworkingIdentity* self)`
- `void SteamNetworkingIdentity_SetPSNID(SteamNetworkingIdentity* self, uint64 id)`
- `uint64 SteamNetworkingIdentity_GetPSNID(SteamNetworkingIdentity* self)`
- `void SteamNetworkingIdentity_SetIPAddr(SteamNetworkingIdentity* self, const SteamNetworkingIPAddr & addr)`
- `const SteamNetworkingIPAddr * SteamNetworkingIdentity_GetIPAddr(SteamNetworkingIdentity* self)`
- `void SteamNetworkingIdentity_SetIPv4Addr(SteamNetworkingIdentity* self, uint32 nIPv4, uint16 nPort)`
- `uint32 SteamNetworkingIdentity_GetIPv4(SteamNetworkingIdentity* self)`
- `ESteamNetworkingFakeIPType SteamNetworkingIdentity_GetFakeIPType(SteamNetworkingIdentity* self)`
- `bool SteamNetworkingIdentity_IsFakeIP(SteamNetworkingIdentity* self)`
- `void SteamNetworkingIdentity_SetLocalHost(SteamNetworkingIdentity* self)`
- `bool SteamNetworkingIdentity_IsLocalHost(SteamNetworkingIdentity* self)`
- `bool SteamNetworkingIdentity_SetGenericString(SteamNetworkingIdentity* self, const char * pszString)`
- `const char * SteamNetworkingIdentity_GetGenericString(SteamNetworkingIdentity* self)`
- `bool SteamNetworkingIdentity_SetGenericBytes(SteamNetworkingIdentity* self, const void * data, uint32 cbLen)`
- `const uint8 * SteamNetworkingIdentity_GetGenericBytes(SteamNetworkingIdentity* self, int & cbLen)`
- `bool SteamNetworkingIdentity_IsEqualTo(SteamNetworkingIdentity* self, const SteamNetworkingIdentity & x)`
- `void SteamNetworkingIdentity_ToString(SteamNetworkingIdentity* self, char * buf, uint32 cbBuf)`
- `bool SteamNetworkingIdentity_ParseString(SteamNetworkingIdentity* self, const char * pszStr)`

## SteamNetworkingMessage_t

- `void SteamNetworkingMessage_t_Release(SteamNetworkingMessage_t* self)`

## SteamNetworkingConfigValue_t

- `void SteamNetworkingConfigValue_t_SetInt32(SteamNetworkingConfigValue_t* self, ESteamNetworkingConfigValue eVal, int32_t data)`
- `void SteamNetworkingConfigValue_t_SetInt64(SteamNetworkingConfigValue_t* self, ESteamNetworkingConfigValue eVal, int64_t data)`
- `void SteamNetworkingConfigValue_t_SetFloat(SteamNetworkingConfigValue_t* self, ESteamNetworkingConfigValue eVal, float data)`
- `void SteamNetworkingConfigValue_t_SetPtr(SteamNetworkingConfigValue_t* self, ESteamNetworkingConfigValue eVal, void * data)`
- `void SteamNetworkingConfigValue_t_SetString(SteamNetworkingConfigValue_t* self, ESteamNetworkingConfigValue eVal, const char * data)`

## SteamDatagramHostedAddress

- `void SteamDatagramHostedAddress_Clear(SteamDatagramHostedAddress* self)`
- `SteamNetworkingPOPID SteamDatagramHostedAddress_GetPopID(SteamDatagramHostedAddress* self)`
- `void SteamDatagramHostedAddress_SetDevAddress(SteamDatagramHostedAddress* self, uint32 nIP, uint16 nPort, SteamNetworkingPOPID popid)`
