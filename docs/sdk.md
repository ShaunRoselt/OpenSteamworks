# SDK method index

Generated from SDK 1.65. Use the [Steam entry point](steam.md) in new code. Each line also shows the raw native signature. C exports use `osw_`.
Each pointer uses the storage and lifetime rules in the linked Valve interface. A trailing `outValue` is caller-allocated storage for a structure returned by value.


## [ISteamClient](https://partner.steamgames.com/doc/api/ISteamClient)

- `Steam.Session.Client.CreateSteamPipe` — `HSteamPipe ISteamClient_CreateSteamPipe()`
- `Steam.Session.Client.BReleaseSteamPipe` — `bool ISteamClient_BReleaseSteamPipe(HSteamPipe hSteamPipe)`
- `Steam.Session.Client.ConnectToGlobalUser` — `HSteamUser ISteamClient_ConnectToGlobalUser(HSteamPipe hSteamPipe)`
- `Steam.Session.Client.CreateLocalUser` — `HSteamUser ISteamClient_CreateLocalUser(HSteamPipe * phSteamPipe, EAccountType eAccountType)`
- `Steam.Session.Client.ReleaseUser` — `void ISteamClient_ReleaseUser(HSteamPipe hSteamPipe, HSteamUser hUser)`
- `Steam.Session.Client.GetISteamUser` — `ISteamUser * ISteamClient_GetISteamUser(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `Steam.Session.Client.GetISteamGameServer` — `ISteamGameServer * ISteamClient_GetISteamGameServer(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `Steam.Session.Client.SetLocalIPBinding` — `void ISteamClient_SetLocalIPBinding(const SteamIPAddress_t & unIP, uint16 usPort)`
- `Steam.Session.Client.GetISteamFriends` — `ISteamFriends * ISteamClient_GetISteamFriends(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `Steam.Session.Client.GetISteamUtils` — `ISteamUtils * ISteamClient_GetISteamUtils(HSteamPipe hSteamPipe, const char * pchVersion)`
- `Steam.Session.Client.GetISteamMatchmaking` — `ISteamMatchmaking * ISteamClient_GetISteamMatchmaking(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `Steam.Session.Client.GetISteamMatchmakingServers` — `ISteamMatchmakingServers * ISteamClient_GetISteamMatchmakingServers(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `Steam.Session.Client.GetISteamGenericInterface` — `void * ISteamClient_GetISteamGenericInterface(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `Steam.Session.Client.GetISteamUserStats` — `ISteamUserStats * ISteamClient_GetISteamUserStats(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `Steam.Session.Client.GetISteamGameServerStats` — `ISteamGameServerStats * ISteamClient_GetISteamGameServerStats(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `Steam.Session.Client.GetISteamApps` — `ISteamApps * ISteamClient_GetISteamApps(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `Steam.Session.Client.GetISteamNetworking` — `ISteamNetworking * ISteamClient_GetISteamNetworking(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `Steam.Session.Client.GetISteamRemoteStorage` — `ISteamRemoteStorage * ISteamClient_GetISteamRemoteStorage(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `Steam.Session.Client.GetISteamScreenshots` — `ISteamScreenshots * ISteamClient_GetISteamScreenshots(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `Steam.Session.Client.GetIPCCallCount` — `uint32 ISteamClient_GetIPCCallCount()`
- `Steam.Session.Client.SetWarningMessageHook` — `void ISteamClient_SetWarningMessageHook(SteamAPIWarningMessageHook_t pFunction)`
- `Steam.Session.Client.BShutdownIfAllPipesClosed` — `bool ISteamClient_BShutdownIfAllPipesClosed()`
- `Steam.Session.Client.GetISteamHTTP` — `ISteamHTTP * ISteamClient_GetISteamHTTP(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `Steam.Session.Client.GetISteamController` — `ISteamController * ISteamClient_GetISteamController(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `Steam.Session.Client.GetISteamUGC` — `ISteamUGC * ISteamClient_GetISteamUGC(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `Steam.Session.Client.GetISteamMusic` — `ISteamMusic * ISteamClient_GetISteamMusic(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `Steam.Session.Client.GetISteamHTMLSurface` — `ISteamHTMLSurface * ISteamClient_GetISteamHTMLSurface(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `Steam.Session.Client.GetISteamInventory` — `ISteamInventory * ISteamClient_GetISteamInventory(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `Steam.Session.Client.GetISteamVideo` — `ISteamVideo * ISteamClient_GetISteamVideo(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `Steam.Session.Client.GetISteamParentalSettings` — `ISteamParentalSettings * ISteamClient_GetISteamParentalSettings(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `Steam.Session.Client.GetISteamInput` — `ISteamInput * ISteamClient_GetISteamInput(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `Steam.Session.Client.GetISteamParties` — `ISteamParties * ISteamClient_GetISteamParties(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char * pchVersion)`
- `Steam.Session.Client.GetISteamRemotePlay` — `ISteamRemotePlay * ISteamClient_GetISteamRemotePlay(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char * pchVersion)`

## [ISteamUser](https://partner.steamgames.com/doc/api/ISteamUser)

- `Steam.Session.User.GetHSteamUser` — `HSteamUser ISteamUser_GetHSteamUser()`
- `Steam.Session.User.BLoggedOn` — `bool ISteamUser_BLoggedOn()`
- `Steam.Session.User.GetSteamID` — `uint64_steamid ISteamUser_GetSteamID()`
- `Steam.Session.User.InitiateGameConnection_DEPRECATED` — `int ISteamUser_InitiateGameConnection_DEPRECATED(void * pAuthBlob, int cbMaxAuthBlob, uint64_steamid steamIDGameServer, uint32 unIPServer, uint16 usPortServer, bool bSecure)`
- `Steam.Session.User.TerminateGameConnection_DEPRECATED` — `void ISteamUser_TerminateGameConnection_DEPRECATED(uint32 unIPServer, uint16 usPortServer)`
- `Steam.Session.User.TrackAppUsageEvent` — `void ISteamUser_TrackAppUsageEvent(uint64_gameid gameID, int eAppUsageEvent, const char * pchExtraInfo)`
- `Steam.Session.User.GetUserDataFolder` — `bool ISteamUser_GetUserDataFolder(char * pchBuffer, int cubBuffer)`
- `Steam.Session.User.StartVoiceRecording` — `void ISteamUser_StartVoiceRecording()`
- `Steam.Session.User.StopVoiceRecording` — `void ISteamUser_StopVoiceRecording()`
- `Steam.Session.User.GetAvailableVoice` — `EVoiceResult ISteamUser_GetAvailableVoice(uint32 * pcbCompressed, uint32 * pcbUncompressed_Deprecated, uint32 nUncompressedVoiceDesiredSampleRate_Deprecated)`
- `Steam.Session.User.GetVoice` — `EVoiceResult ISteamUser_GetVoice(bool bWantCompressed, void * pDestBuffer, uint32 cbDestBufferSize, uint32 * nBytesWritten, bool bWantUncompressed_Deprecated, void * pUncompressedDestBuffer_Deprecated, uint32 cbUncompressedDestBufferSize_Deprecated, uint32 * nUncompressBytesWritten_Deprecated, uint32 nUncompressedVoiceDesiredSampleRate_Deprecated)`
- `Steam.Session.User.DecompressVoice` — `EVoiceResult ISteamUser_DecompressVoice(const void * pCompressed, uint32 cbCompressed, void * pDestBuffer, uint32 cbDestBufferSize, uint32 * nBytesWritten, uint32 nDesiredSampleRate)`
- `Steam.Session.User.GetVoiceOptimalSampleRate` — `uint32 ISteamUser_GetVoiceOptimalSampleRate()`
- `Steam.Session.User.GetAuthSessionTicket` — `HAuthTicket ISteamUser_GetAuthSessionTicket(void * pTicket, int cbMaxTicket, uint32 * pcbTicket, const SteamNetworkingIdentity * pSteamNetworkingIdentity)`
- `Steam.Session.User.GetAuthTicketForWebApi` — `HAuthTicket ISteamUser_GetAuthTicketForWebApi(const char * pchIdentity)`
- `Steam.Session.User.BeginAuthSession` — `EBeginAuthSessionResult ISteamUser_BeginAuthSession(const void * pAuthTicket, int cbAuthTicket, uint64_steamid steamID)`
- `Steam.Session.User.EndAuthSession` — `void ISteamUser_EndAuthSession(uint64_steamid steamID)`
- `Steam.Session.User.CancelAuthTicket` — `void ISteamUser_CancelAuthTicket(HAuthTicket hAuthTicket)`
- `Steam.Session.User.UserHasLicenseForApp` — `EUserHasLicenseForAppResult ISteamUser_UserHasLicenseForApp(uint64_steamid steamID, AppId_t appID)`
- `Steam.Session.User.BIsBehindNAT` — `bool ISteamUser_BIsBehindNAT()`
- `Steam.Session.User.AdvertiseGame` — `void ISteamUser_AdvertiseGame(uint64_steamid steamIDGameServer, uint32 unIPServer, uint16 usPortServer)`
- `Steam.Session.User.RequestEncryptedAppTicket` — `SteamAPICall_t ISteamUser_RequestEncryptedAppTicket(void * pDataToInclude, int cbDataToInclude)` → `EncryptedAppTicketResponse_t`
- `Steam.Session.User.GetEncryptedAppTicket` — `bool ISteamUser_GetEncryptedAppTicket(void * pTicket, int cbMaxTicket, uint32 * pcbTicket)`
- `Steam.Session.User.GetGameBadgeLevel` — `int ISteamUser_GetGameBadgeLevel(int nSeries, bool bFoil)`
- `Steam.Session.User.GetPlayerSteamLevel` — `int ISteamUser_GetPlayerSteamLevel()`
- `Steam.Session.User.RequestStoreAuthURL` — `SteamAPICall_t ISteamUser_RequestStoreAuthURL(const char * pchRedirectURL)` → `StoreAuthURLResponse_t`
- `Steam.Session.User.BIsPhoneVerified` — `bool ISteamUser_BIsPhoneVerified()`
- `Steam.Session.User.BIsTwoFactorEnabled` — `bool ISteamUser_BIsTwoFactorEnabled()`
- `Steam.Session.User.BIsPhoneIdentifying` — `bool ISteamUser_BIsPhoneIdentifying()`
- `Steam.Session.User.BIsPhoneRequiringVerification` — `bool ISteamUser_BIsPhoneRequiringVerification()`
- `Steam.Session.User.GetMarketEligibility` — `SteamAPICall_t ISteamUser_GetMarketEligibility()` → `MarketEligibilityResponse_t`
- `Steam.Session.User.GetDurationControl` — `SteamAPICall_t ISteamUser_GetDurationControl()` → `DurationControl_t`
- `Steam.Session.User.BSetDurationControlOnlineState` — `bool ISteamUser_BSetDurationControlOnlineState(EDurationControlOnlineState eNewState)`

## [ISteamFriends](https://partner.steamgames.com/doc/api/ISteamFriends)

- `Steam.Session.Friends.GetPersonaName` — `const char * ISteamFriends_GetPersonaName()`
- `Steam.Session.Friends.GetPersonaState` — `EPersonaState ISteamFriends_GetPersonaState()`
- `Steam.Session.Friends.GetFriendCount` — `int ISteamFriends_GetFriendCount(int iFriendFlags)`
- `Steam.Session.Friends.GetFriendByIndex` — `uint64_steamid ISteamFriends_GetFriendByIndex(int iFriend, int iFriendFlags)`
- `Steam.Session.Friends.GetFriendRelationship` — `EFriendRelationship ISteamFriends_GetFriendRelationship(uint64_steamid steamIDFriend)`
- `Steam.Session.Friends.GetFriendPersonaState` — `EPersonaState ISteamFriends_GetFriendPersonaState(uint64_steamid steamIDFriend)`
- `Steam.Session.Friends.GetFriendPersonaName` — `const char * ISteamFriends_GetFriendPersonaName(uint64_steamid steamIDFriend)`
- `Steam.Session.Friends.GetFriendGamePlayed` — `bool ISteamFriends_GetFriendGamePlayed(uint64_steamid steamIDFriend, FriendGameInfo_t * pFriendGameInfo)`
- `Steam.Session.Friends.GetFriendPersonaNameHistory` — `const char * ISteamFriends_GetFriendPersonaNameHistory(uint64_steamid steamIDFriend, int iPersonaName)`
- `Steam.Session.Friends.GetFriendSteamLevel` — `int ISteamFriends_GetFriendSteamLevel(uint64_steamid steamIDFriend)`
- `Steam.Session.Friends.GetPlayerNickname` — `const char * ISteamFriends_GetPlayerNickname(uint64_steamid steamIDPlayer)`
- `Steam.Session.Friends.GetFriendsGroupCount` — `int ISteamFriends_GetFriendsGroupCount()`
- `Steam.Session.Friends.GetFriendsGroupIDByIndex` — `FriendsGroupID_t ISteamFriends_GetFriendsGroupIDByIndex(int iFG)`
- `Steam.Session.Friends.GetFriendsGroupName` — `const char * ISteamFriends_GetFriendsGroupName(FriendsGroupID_t friendsGroupID)`
- `Steam.Session.Friends.GetFriendsGroupMembersCount` — `int ISteamFriends_GetFriendsGroupMembersCount(FriendsGroupID_t friendsGroupID)`
- `Steam.Session.Friends.GetFriendsGroupMembersList` — `void ISteamFriends_GetFriendsGroupMembersList(FriendsGroupID_t friendsGroupID, CSteamID * pOutSteamIDMembers, int nMembersCount)`
- `Steam.Session.Friends.HasFriend` — `bool ISteamFriends_HasFriend(uint64_steamid steamIDFriend, int iFriendFlags)`
- `Steam.Session.Friends.GetClanCount` — `int ISteamFriends_GetClanCount()`
- `Steam.Session.Friends.GetClanByIndex` — `uint64_steamid ISteamFriends_GetClanByIndex(int iClan)`
- `Steam.Session.Friends.GetClanName` — `const char * ISteamFriends_GetClanName(uint64_steamid steamIDClan)`
- `Steam.Session.Friends.GetClanTag` — `const char * ISteamFriends_GetClanTag(uint64_steamid steamIDClan)`
- `Steam.Session.Friends.GetClanActivityCounts` — `bool ISteamFriends_GetClanActivityCounts(uint64_steamid steamIDClan, int * pnOnline, int * pnInGame, int * pnChatting)`
- `Steam.Session.Friends.DownloadClanActivityCounts` — `SteamAPICall_t ISteamFriends_DownloadClanActivityCounts(CSteamID * psteamIDClans, int cClansToRequest)` → `DownloadClanActivityCountsResult_t`
- `Steam.Session.Friends.GetFriendCountFromSource` — `int ISteamFriends_GetFriendCountFromSource(uint64_steamid steamIDSource)`
- `Steam.Session.Friends.GetFriendFromSourceByIndex` — `uint64_steamid ISteamFriends_GetFriendFromSourceByIndex(uint64_steamid steamIDSource, int iFriend)`
- `Steam.Session.Friends.IsUserInSource` — `bool ISteamFriends_IsUserInSource(uint64_steamid steamIDUser, uint64_steamid steamIDSource)`
- `Steam.Session.Friends.SetInGameVoiceSpeaking` — `void ISteamFriends_SetInGameVoiceSpeaking(uint64_steamid steamIDUser, bool bSpeaking)`
- `Steam.Session.Overlay.Open` — `void ISteamFriends_ActivateGameOverlay(const char * pchDialog)`
- `Steam.Session.Friends.ActivateGameOverlayToUser` — `void ISteamFriends_ActivateGameOverlayToUser(const char * pchDialog, uint64_steamid steamID)`
- `Steam.Session.Friends.ActivateGameOverlayToWebPage` — `void ISteamFriends_ActivateGameOverlayToWebPage(const char * pchURL, EActivateGameOverlayToWebPageMode eMode)`
- `Steam.Session.Friends.ActivateGameOverlayToStore` — `void ISteamFriends_ActivateGameOverlayToStore(AppId_t nAppID, EOverlayToStoreFlag eFlag)`
- `Steam.Session.Friends.SetPlayedWith` — `void ISteamFriends_SetPlayedWith(uint64_steamid steamIDUserPlayedWith)`
- `Steam.Session.Friends.ActivateGameOverlayInviteDialog` — `void ISteamFriends_ActivateGameOverlayInviteDialog(uint64_steamid steamIDLobby)`
- `Steam.Session.Friends.GetSmallFriendAvatar` — `int ISteamFriends_GetSmallFriendAvatar(uint64_steamid steamIDFriend)`
- `Steam.Session.Friends.GetMediumFriendAvatar` — `int ISteamFriends_GetMediumFriendAvatar(uint64_steamid steamIDFriend)`
- `Steam.Session.Friends.GetLargeFriendAvatar` — `int ISteamFriends_GetLargeFriendAvatar(uint64_steamid steamIDFriend)`
- `Steam.Session.Friends.RequestUserInformation` — `bool ISteamFriends_RequestUserInformation(uint64_steamid steamIDUser, bool bRequireNameOnly)`
- `Steam.Session.Friends.RequestClanOfficerList` — `SteamAPICall_t ISteamFriends_RequestClanOfficerList(uint64_steamid steamIDClan)` → `ClanOfficerListResponse_t`
- `Steam.Session.Friends.GetClanOwner` — `uint64_steamid ISteamFriends_GetClanOwner(uint64_steamid steamIDClan)`
- `Steam.Session.Friends.GetClanOfficerCount` — `int ISteamFriends_GetClanOfficerCount(uint64_steamid steamIDClan)`
- `Steam.Session.Friends.GetClanOfficerByIndex` — `uint64_steamid ISteamFriends_GetClanOfficerByIndex(uint64_steamid steamIDClan, int iOfficer)`
- `Steam.Session.Friends.SetRichPresence` — `bool ISteamFriends_SetRichPresence(const char * pchKey, const char * pchValue)`
- `Steam.Session.Friends.ClearRichPresence` — `void ISteamFriends_ClearRichPresence()`
- `Steam.Session.Friends.GetFriendRichPresence` — `const char * ISteamFriends_GetFriendRichPresence(uint64_steamid steamIDFriend, const char * pchKey)`
- `Steam.Session.Friends.GetFriendRichPresenceKeyCount` — `int ISteamFriends_GetFriendRichPresenceKeyCount(uint64_steamid steamIDFriend)`
- `Steam.Session.Friends.GetFriendRichPresenceKeyByIndex` — `const char * ISteamFriends_GetFriendRichPresenceKeyByIndex(uint64_steamid steamIDFriend, int iKey)`
- `Steam.Session.Friends.RequestFriendRichPresence` — `void ISteamFriends_RequestFriendRichPresence(uint64_steamid steamIDFriend)`
- `Steam.Session.Friends.InviteUserToGame` — `bool ISteamFriends_InviteUserToGame(uint64_steamid steamIDFriend, const char * pchConnectString)`
- `Steam.Session.Friends.GetCoplayFriendCount` — `int ISteamFriends_GetCoplayFriendCount()`
- `Steam.Session.Friends.GetCoplayFriend` — `uint64_steamid ISteamFriends_GetCoplayFriend(int iCoplayFriend)`
- `Steam.Session.Friends.GetFriendCoplayTime` — `int ISteamFriends_GetFriendCoplayTime(uint64_steamid steamIDFriend)`
- `Steam.Session.Friends.GetFriendCoplayGame` — `AppId_t ISteamFriends_GetFriendCoplayGame(uint64_steamid steamIDFriend)`
- `Steam.Session.Friends.JoinClanChatRoom` — `SteamAPICall_t ISteamFriends_JoinClanChatRoom(uint64_steamid steamIDClan)` → `JoinClanChatRoomCompletionResult_t`
- `Steam.Session.Friends.LeaveClanChatRoom` — `bool ISteamFriends_LeaveClanChatRoom(uint64_steamid steamIDClan)`
- `Steam.Session.Friends.GetClanChatMemberCount` — `int ISteamFriends_GetClanChatMemberCount(uint64_steamid steamIDClan)`
- `Steam.Session.Friends.GetChatMemberByIndex` — `uint64_steamid ISteamFriends_GetChatMemberByIndex(uint64_steamid steamIDClan, int iUser)`
- `Steam.Session.Friends.SendClanChatMessage` — `bool ISteamFriends_SendClanChatMessage(uint64_steamid steamIDClanChat, const char * pchText)`
- `Steam.Session.Friends.GetClanChatMessage` — `int ISteamFriends_GetClanChatMessage(uint64_steamid steamIDClanChat, int iMessage, void * prgchText, int cchTextMax, EChatEntryType * peChatEntryType, CSteamID * psteamidChatter)`
- `Steam.Session.Friends.IsClanChatAdmin` — `bool ISteamFriends_IsClanChatAdmin(uint64_steamid steamIDClanChat, uint64_steamid steamIDUser)`
- `Steam.Session.Friends.IsClanChatWindowOpenInSteam` — `bool ISteamFriends_IsClanChatWindowOpenInSteam(uint64_steamid steamIDClanChat)`
- `Steam.Session.Friends.OpenClanChatWindowInSteam` — `bool ISteamFriends_OpenClanChatWindowInSteam(uint64_steamid steamIDClanChat)`
- `Steam.Session.Friends.CloseClanChatWindowInSteam` — `bool ISteamFriends_CloseClanChatWindowInSteam(uint64_steamid steamIDClanChat)`
- `Steam.Session.Friends.SetListenForFriendsMessages` — `bool ISteamFriends_SetListenForFriendsMessages(bool bInterceptEnabled)`
- `Steam.Session.Friends.ReplyToFriendMessage` — `bool ISteamFriends_ReplyToFriendMessage(uint64_steamid steamIDFriend, const char * pchMsgToSend)`
- `Steam.Session.Friends.GetFriendMessage` — `int ISteamFriends_GetFriendMessage(uint64_steamid steamIDFriend, int iMessageID, void * pvData, int cubData, EChatEntryType * peChatEntryType)`
- `Steam.Session.Friends.GetFollowerCount` — `SteamAPICall_t ISteamFriends_GetFollowerCount(uint64_steamid steamID)` → `FriendsGetFollowerCount_t`
- `Steam.Session.Friends.IsFollowing` — `SteamAPICall_t ISteamFriends_IsFollowing(uint64_steamid steamID)` → `FriendsIsFollowing_t`
- `Steam.Session.Friends.EnumerateFollowingList` — `SteamAPICall_t ISteamFriends_EnumerateFollowingList(uint32 unStartIndex)` → `FriendsEnumerateFollowingList_t`
- `Steam.Session.Friends.IsClanPublic` — `bool ISteamFriends_IsClanPublic(uint64_steamid steamIDClan)`
- `Steam.Session.Friends.IsClanOfficialGameGroup` — `bool ISteamFriends_IsClanOfficialGameGroup(uint64_steamid steamIDClan)`
- `Steam.Session.Friends.GetNumChatsWithUnreadPriorityMessages` — `int ISteamFriends_GetNumChatsWithUnreadPriorityMessages()`
- `Steam.Session.Friends.ActivateGameOverlayRemotePlayTogetherInviteDialog` — `void ISteamFriends_ActivateGameOverlayRemotePlayTogetherInviteDialog(uint64_steamid steamIDLobby)`
- `Steam.Session.Friends.RegisterProtocolInOverlayBrowser` — `bool ISteamFriends_RegisterProtocolInOverlayBrowser(const char * pchProtocol)`
- `Steam.Session.Friends.ActivateGameOverlayInviteDialogConnectString` — `void ISteamFriends_ActivateGameOverlayInviteDialogConnectString(const char * pchConnectString)`
- `Steam.Session.Friends.RequestEquippedProfileItems` — `SteamAPICall_t ISteamFriends_RequestEquippedProfileItems(uint64_steamid steamID)` → `EquippedProfileItems_t`
- `Steam.Session.Friends.BHasEquippedProfileItem` — `bool ISteamFriends_BHasEquippedProfileItem(uint64_steamid steamID, ECommunityProfileItemType itemType)`
- `Steam.Session.Friends.GetProfileItemPropertyString` — `const char * ISteamFriends_GetProfileItemPropertyString(uint64_steamid steamID, ECommunityProfileItemType itemType, ECommunityProfileItemProperty prop)`
- `Steam.Session.Friends.GetProfileItemPropertyUint` — `uint32 ISteamFriends_GetProfileItemPropertyUint(uint64_steamid steamID, ECommunityProfileItemType itemType, ECommunityProfileItemProperty prop)`

## [ISteamUtils](https://partner.steamgames.com/doc/api/ISteamUtils)

- `Steam.Session.Utils.GetSecondsSinceAppActive` — `uint32 ISteamUtils_GetSecondsSinceAppActive()`
- `Steam.Session.Utils.GetSecondsSinceComputerActive` — `uint32 ISteamUtils_GetSecondsSinceComputerActive()`
- `Steam.Session.Utils.GetConnectedUniverse` — `EUniverse ISteamUtils_GetConnectedUniverse()`
- `Steam.Session.Utils.GetServerRealTime` — `uint32 ISteamUtils_GetServerRealTime()`
- `Steam.Session.Utils.GetIPCountry` — `const char * ISteamUtils_GetIPCountry()`
- `Steam.Session.Utils.GetImageSize` — `bool ISteamUtils_GetImageSize(int iImage, uint32 * pnWidth, uint32 * pnHeight)`
- `Steam.Session.Utils.GetImageRGBA` — `bool ISteamUtils_GetImageRGBA(int iImage, uint8 * pubDest, int nDestBufferSize)`
- `Steam.Session.Utils.GetCurrentBatteryPower` — `uint8 ISteamUtils_GetCurrentBatteryPower()`
- `Steam.Session.Utils.GetAppID` — `uint32 ISteamUtils_GetAppID()`
- `Steam.Session.Utils.SetOverlayNotificationPosition` — `void ISteamUtils_SetOverlayNotificationPosition(ENotificationPosition eNotificationPosition)`
- `Steam.Session.Utils.IsAPICallCompleted` — `bool ISteamUtils_IsAPICallCompleted(SteamAPICall_t hSteamAPICall, bool * pbFailed)`
- `Steam.Session.Utils.GetAPICallFailureReason` — `ESteamAPICallFailure ISteamUtils_GetAPICallFailureReason(SteamAPICall_t hSteamAPICall)`
- `Steam.Session.Utils.GetAPICallResult` — `bool ISteamUtils_GetAPICallResult(SteamAPICall_t hSteamAPICall, void * pCallback, int cubCallback, int iCallbackExpected, bool * pbFailed)`
- `Steam.Session.Utils.GetIPCCallCount` — `uint32 ISteamUtils_GetIPCCallCount()`
- `Steam.Session.Utils.SetWarningMessageHook` — `void ISteamUtils_SetWarningMessageHook(SteamAPIWarningMessageHook_t pFunction)`
- `Steam.Session.Utils.IsOverlayEnabled` — `bool ISteamUtils_IsOverlayEnabled()`
- `Steam.Session.Utils.BOverlayNeedsPresent` — `bool ISteamUtils_BOverlayNeedsPresent()`
- `Steam.Session.Utils.CheckFileSignature` — `SteamAPICall_t ISteamUtils_CheckFileSignature(const char * szFileName)` → `CheckFileSignature_t`
- `Steam.Session.Utils.ShowGamepadTextInput` — `bool ISteamUtils_ShowGamepadTextInput(EGamepadTextInputMode eInputMode, EGamepadTextInputLineMode eLineInputMode, const char * pchDescription, uint32 unCharMax, const char * pchExistingText)`
- `Steam.Session.Utils.GetEnteredGamepadTextLength` — `uint32 ISteamUtils_GetEnteredGamepadTextLength()`
- `Steam.Session.Utils.GetEnteredGamepadTextInput` — `bool ISteamUtils_GetEnteredGamepadTextInput(char * pchText, uint32 cchText)`
- `Steam.Session.Utils.GetSteamUILanguage` — `const char * ISteamUtils_GetSteamUILanguage()`
- `Steam.Session.Utils.IsSteamRunningInVR` — `bool ISteamUtils_IsSteamRunningInVR()`
- `Steam.Session.Utils.SetOverlayNotificationInset` — `void ISteamUtils_SetOverlayNotificationInset(int nHorizontalInset, int nVerticalInset)`
- `Steam.Session.Utils.IsSteamInBigPictureMode` — `bool ISteamUtils_IsSteamInBigPictureMode()`
- `Steam.Session.Utils.StartVRDashboard` — `void ISteamUtils_StartVRDashboard()`
- `Steam.Session.Utils.IsVRHeadsetStreamingEnabled` — `bool ISteamUtils_IsVRHeadsetStreamingEnabled()`
- `Steam.Session.Utils.SetVRHeadsetStreamingEnabled` — `void ISteamUtils_SetVRHeadsetStreamingEnabled(bool bEnabled)`
- `Steam.Session.Utils.IsSteamChinaLauncher` — `bool ISteamUtils_IsSteamChinaLauncher()`
- `Steam.Session.Utils.InitFilterText` — `bool ISteamUtils_InitFilterText(uint32 unFilterOptions)`
- `Steam.Session.Utils.FilterText` — `int ISteamUtils_FilterText(ETextFilteringContext eContext, uint64_steamid sourceSteamID, const char * pchInputMessage, char * pchOutFilteredText, uint32 nByteSizeOutFilteredText)`
- `Steam.Session.Utils.GetIPv6ConnectivityState` — `ESteamIPv6ConnectivityState ISteamUtils_GetIPv6ConnectivityState(ESteamIPv6ConnectivityProtocol eProtocol)`
- `Steam.Session.Utils.ShowFloatingGamepadTextInput` — `bool ISteamUtils_ShowFloatingGamepadTextInput(EFloatingGamepadTextInputMode eKeyboardMode, int nTextFieldXPosition, int nTextFieldYPosition, int nTextFieldWidth, int nTextFieldHeight)`
- `Steam.Session.Utils.SetGameLauncherMode` — `void ISteamUtils_SetGameLauncherMode(bool bLauncherMode)`
- `Steam.Session.Utils.DismissFloatingGamepadTextInput` — `bool ISteamUtils_DismissFloatingGamepadTextInput()`
- `Steam.Session.Utils.DismissGamepadTextInput` — `bool ISteamUtils_DismissGamepadTextInput()`
- `Steam.Session.Utils.IsRunningOnSteamHardware` — `ESteamHardwareType ISteamUtils_IsRunningOnSteamHardware()`
- `Steam.Session.Utils.GetSteamHardwareDefaultConfig` — `ESteamHardwareDefaultConfig ISteamUtils_GetSteamHardwareDefaultConfig()`
- `Steam.Session.Utils.IsRunningUnderProton` — `bool ISteamUtils_IsRunningUnderProton()`

## [ISteamMatchmaking](https://partner.steamgames.com/doc/api/ISteamMatchmaking)

- `Steam.Session.Matchmaking.GetFavoriteGameCount` — `int ISteamMatchmaking_GetFavoriteGameCount()`
- `Steam.Session.Matchmaking.GetFavoriteGame` — `bool ISteamMatchmaking_GetFavoriteGame(int iGame, AppId_t * pnAppID, uint32 * pnIP, uint16 * pnConnPort, uint16 * pnQueryPort, uint32 * punFlags, uint32 * pRTime32LastPlayedOnServer)`
- `Steam.Session.Matchmaking.AddFavoriteGame` — `int ISteamMatchmaking_AddFavoriteGame(AppId_t nAppID, uint32 nIP, uint16 nConnPort, uint16 nQueryPort, uint32 unFlags, uint32 rTime32LastPlayedOnServer)`
- `Steam.Session.Matchmaking.RemoveFavoriteGame` — `bool ISteamMatchmaking_RemoveFavoriteGame(AppId_t nAppID, uint32 nIP, uint16 nConnPort, uint16 nQueryPort, uint32 unFlags)`
- `Steam.Session.Matchmaking.RequestLobbyList` — `SteamAPICall_t ISteamMatchmaking_RequestLobbyList()` → `LobbyMatchList_t`
- `Steam.Session.Matchmaking.AddRequestLobbyListStringFilter` — `void ISteamMatchmaking_AddRequestLobbyListStringFilter(const char * pchKeyToMatch, const char * pchValueToMatch, ELobbyComparison eComparisonType)`
- `Steam.Session.Matchmaking.AddRequestLobbyListNumericalFilter` — `void ISteamMatchmaking_AddRequestLobbyListNumericalFilter(const char * pchKeyToMatch, int nValueToMatch, ELobbyComparison eComparisonType)`
- `Steam.Session.Matchmaking.AddRequestLobbyListNearValueFilter` — `void ISteamMatchmaking_AddRequestLobbyListNearValueFilter(const char * pchKeyToMatch, int nValueToBeCloseTo)`
- `Steam.Session.Matchmaking.AddRequestLobbyListFilterSlotsAvailable` — `void ISteamMatchmaking_AddRequestLobbyListFilterSlotsAvailable(int nSlotsAvailable)`
- `Steam.Session.Matchmaking.AddRequestLobbyListDistanceFilter` — `void ISteamMatchmaking_AddRequestLobbyListDistanceFilter(ELobbyDistanceFilter eLobbyDistanceFilter)`
- `Steam.Session.Matchmaking.AddRequestLobbyListResultCountFilter` — `void ISteamMatchmaking_AddRequestLobbyListResultCountFilter(int cMaxResults)`
- `Steam.Session.Matchmaking.AddRequestLobbyListCompatibleMembersFilter` — `void ISteamMatchmaking_AddRequestLobbyListCompatibleMembersFilter(uint64_steamid steamIDLobby)`
- `Steam.Session.Matchmaking.GetLobbyByIndex` — `uint64_steamid ISteamMatchmaking_GetLobbyByIndex(int iLobby)`
- `Steam.Session.Matchmaking.CreateLobby` — `SteamAPICall_t ISteamMatchmaking_CreateLobby(ELobbyType eLobbyType, int cMaxMembers)` → `LobbyCreated_t`
- `Steam.Session.Matchmaking.JoinLobby` — `SteamAPICall_t ISteamMatchmaking_JoinLobby(uint64_steamid steamIDLobby)` → `LobbyEnter_t`
- `Steam.Session.Matchmaking.LeaveLobby` — `void ISteamMatchmaking_LeaveLobby(uint64_steamid steamIDLobby)`
- `Steam.Session.Matchmaking.InviteUserToLobby` — `bool ISteamMatchmaking_InviteUserToLobby(uint64_steamid steamIDLobby, uint64_steamid steamIDInvitee)`
- `Steam.Session.Matchmaking.GetNumLobbyMembers` — `int ISteamMatchmaking_GetNumLobbyMembers(uint64_steamid steamIDLobby)`
- `Steam.Session.Matchmaking.GetLobbyMemberByIndex` — `uint64_steamid ISteamMatchmaking_GetLobbyMemberByIndex(uint64_steamid steamIDLobby, int iMember)`
- `Steam.Session.Matchmaking.GetLobbyData` — `const char * ISteamMatchmaking_GetLobbyData(uint64_steamid steamIDLobby, const char * pchKey)`
- `Steam.Session.Matchmaking.SetLobbyData` — `bool ISteamMatchmaking_SetLobbyData(uint64_steamid steamIDLobby, const char * pchKey, const char * pchValue)`
- `Steam.Session.Matchmaking.GetLobbyDataCount` — `int ISteamMatchmaking_GetLobbyDataCount(uint64_steamid steamIDLobby)`
- `Steam.Session.Matchmaking.GetLobbyDataByIndex` — `bool ISteamMatchmaking_GetLobbyDataByIndex(uint64_steamid steamIDLobby, int iLobbyData, char * pchKey, int cchKeyBufferSize, char * pchValue, int cchValueBufferSize)`
- `Steam.Session.Matchmaking.DeleteLobbyData` — `bool ISteamMatchmaking_DeleteLobbyData(uint64_steamid steamIDLobby, const char * pchKey)`
- `Steam.Session.Matchmaking.GetLobbyMemberData` — `const char * ISteamMatchmaking_GetLobbyMemberData(uint64_steamid steamIDLobby, uint64_steamid steamIDUser, const char * pchKey)`
- `Steam.Session.Matchmaking.SetLobbyMemberData` — `void ISteamMatchmaking_SetLobbyMemberData(uint64_steamid steamIDLobby, const char * pchKey, const char * pchValue)`
- `Steam.Session.Matchmaking.SendLobbyChatMsg` — `bool ISteamMatchmaking_SendLobbyChatMsg(uint64_steamid steamIDLobby, const void * pvMsgBody, int cubMsgBody)`
- `Steam.Session.Matchmaking.GetLobbyChatEntry` — `int ISteamMatchmaking_GetLobbyChatEntry(uint64_steamid steamIDLobby, int iChatID, CSteamID * pSteamIDUser, void * pvData, int cubData, EChatEntryType * peChatEntryType)`
- `Steam.Session.Matchmaking.RequestLobbyData` — `bool ISteamMatchmaking_RequestLobbyData(uint64_steamid steamIDLobby)`
- `Steam.Session.Matchmaking.SetLobbyGameServer` — `void ISteamMatchmaking_SetLobbyGameServer(uint64_steamid steamIDLobby, uint32 unGameServerIP, uint16 unGameServerPort, uint64_steamid steamIDGameServer)`
- `Steam.Session.Matchmaking.GetLobbyGameServer` — `bool ISteamMatchmaking_GetLobbyGameServer(uint64_steamid steamIDLobby, uint32 * punGameServerIP, uint16 * punGameServerPort, CSteamID * psteamIDGameServer)`
- `Steam.Session.Matchmaking.SetLobbyMemberLimit` — `bool ISteamMatchmaking_SetLobbyMemberLimit(uint64_steamid steamIDLobby, int cMaxMembers)`
- `Steam.Session.Matchmaking.GetLobbyMemberLimit` — `int ISteamMatchmaking_GetLobbyMemberLimit(uint64_steamid steamIDLobby)`
- `Steam.Session.Matchmaking.SetLobbyType` — `bool ISteamMatchmaking_SetLobbyType(uint64_steamid steamIDLobby, ELobbyType eLobbyType)`
- `Steam.Session.Matchmaking.SetLobbyJoinable` — `bool ISteamMatchmaking_SetLobbyJoinable(uint64_steamid steamIDLobby, bool bLobbyJoinable)`
- `Steam.Session.Matchmaking.GetLobbyOwner` — `uint64_steamid ISteamMatchmaking_GetLobbyOwner(uint64_steamid steamIDLobby)`
- `Steam.Session.Matchmaking.SetLobbyOwner` — `bool ISteamMatchmaking_SetLobbyOwner(uint64_steamid steamIDLobby, uint64_steamid steamIDNewOwner)`
- `Steam.Session.Matchmaking.SetLinkedLobby` — `bool ISteamMatchmaking_SetLinkedLobby(uint64_steamid steamIDLobby, uint64_steamid steamIDLobbyDependent)`

## [ISteamMatchmakingServerListResponse](https://partner.steamgames.com/doc/api/ISteamMatchmakingServerListResponse)

- `Steam.Session.MatchmakingServerListResponse.ServerResponded` — `void ISteamMatchmakingServerListResponse_ServerResponded(ISteamMatchmakingServerListResponse* self, HServerListRequest hRequest, int iServer)`
- `Steam.Session.MatchmakingServerListResponse.ServerFailedToRespond` — `void ISteamMatchmakingServerListResponse_ServerFailedToRespond(ISteamMatchmakingServerListResponse* self, HServerListRequest hRequest, int iServer)`
- `Steam.Session.MatchmakingServerListResponse.RefreshComplete` — `void ISteamMatchmakingServerListResponse_RefreshComplete(ISteamMatchmakingServerListResponse* self, HServerListRequest hRequest, EMatchMakingServerResponse response)`

## [ISteamMatchmakingPingResponse](https://partner.steamgames.com/doc/api/ISteamMatchmakingPingResponse)

- `Steam.Session.MatchmakingPingResponse.ServerResponded` — `void ISteamMatchmakingPingResponse_ServerResponded(ISteamMatchmakingPingResponse* self, gameserveritem_t & server)`
- `Steam.Session.MatchmakingPingResponse.ServerFailedToRespond` — `void ISteamMatchmakingPingResponse_ServerFailedToRespond(ISteamMatchmakingPingResponse* self)`

## [ISteamMatchmakingPlayersResponse](https://partner.steamgames.com/doc/api/ISteamMatchmakingPlayersResponse)

- `Steam.Session.MatchmakingPlayersResponse.AddPlayerToList` — `void ISteamMatchmakingPlayersResponse_AddPlayerToList(ISteamMatchmakingPlayersResponse* self, const char * pchName, int nScore, float flTimePlayed)`
- `Steam.Session.MatchmakingPlayersResponse.PlayersFailedToRespond` — `void ISteamMatchmakingPlayersResponse_PlayersFailedToRespond(ISteamMatchmakingPlayersResponse* self)`
- `Steam.Session.MatchmakingPlayersResponse.PlayersRefreshComplete` — `void ISteamMatchmakingPlayersResponse_PlayersRefreshComplete(ISteamMatchmakingPlayersResponse* self)`

## [ISteamMatchmakingRulesResponse](https://partner.steamgames.com/doc/api/ISteamMatchmakingRulesResponse)

- `Steam.Session.MatchmakingRulesResponse.RulesResponded` — `void ISteamMatchmakingRulesResponse_RulesResponded(ISteamMatchmakingRulesResponse* self, const char * pchRule, const char * pchValue)`
- `Steam.Session.MatchmakingRulesResponse.RulesFailedToRespond` — `void ISteamMatchmakingRulesResponse_RulesFailedToRespond(ISteamMatchmakingRulesResponse* self)`
- `Steam.Session.MatchmakingRulesResponse.RulesRefreshComplete` — `void ISteamMatchmakingRulesResponse_RulesRefreshComplete(ISteamMatchmakingRulesResponse* self)`

## [ISteamMatchmakingServerFriendsResponse](https://partner.steamgames.com/doc/api/ISteamMatchmakingServerFriendsResponse)

- `Steam.Session.MatchmakingServerFriendsResponse.AddFriendToList` — `void ISteamMatchmakingServerFriendsResponse_AddFriendToList(ISteamMatchmakingServerFriendsResponse* self, uint64_steamid steamID, const char * pchName, bool bCurrentlyConnected)`
- `Steam.Session.MatchmakingServerFriendsResponse.FriendsFailedToRespond` — `void ISteamMatchmakingServerFriendsResponse_FriendsFailedToRespond(ISteamMatchmakingServerFriendsResponse* self)`
- `Steam.Session.MatchmakingServerFriendsResponse.FriendsRefreshComplete` — `void ISteamMatchmakingServerFriendsResponse_FriendsRefreshComplete(ISteamMatchmakingServerFriendsResponse* self)`

## [ISteamMatchmakingServers](https://partner.steamgames.com/doc/api/ISteamMatchmakingServers)

- `Steam.Session.MatchmakingServers.RequestInternetServerList` — `HServerListRequest ISteamMatchmakingServers_RequestInternetServerList(AppId_t iApp, MatchMakingKeyValuePair_t ** ppchFilters, uint32 nFilters, ISteamMatchmakingServerListResponse * pRequestServersResponse)`
- `Steam.Session.MatchmakingServers.RequestLANServerList` — `HServerListRequest ISteamMatchmakingServers_RequestLANServerList(AppId_t iApp, ISteamMatchmakingServerListResponse * pRequestServersResponse)`
- `Steam.Session.MatchmakingServers.RequestFriendsServerList` — `HServerListRequest ISteamMatchmakingServers_RequestFriendsServerList(AppId_t iApp, MatchMakingKeyValuePair_t ** ppchFilters, uint32 nFilters, ISteamMatchmakingServerListResponse * pRequestServersResponse)`
- `Steam.Session.MatchmakingServers.RequestFavoritesServerList` — `HServerListRequest ISteamMatchmakingServers_RequestFavoritesServerList(AppId_t iApp, MatchMakingKeyValuePair_t ** ppchFilters, uint32 nFilters, ISteamMatchmakingServerListResponse * pRequestServersResponse)`
- `Steam.Session.MatchmakingServers.RequestHistoryServerList` — `HServerListRequest ISteamMatchmakingServers_RequestHistoryServerList(AppId_t iApp, MatchMakingKeyValuePair_t ** ppchFilters, uint32 nFilters, ISteamMatchmakingServerListResponse * pRequestServersResponse)`
- `Steam.Session.MatchmakingServers.RequestSpectatorServerList` — `HServerListRequest ISteamMatchmakingServers_RequestSpectatorServerList(AppId_t iApp, MatchMakingKeyValuePair_t ** ppchFilters, uint32 nFilters, ISteamMatchmakingServerListResponse * pRequestServersResponse)`
- `Steam.Session.MatchmakingServers.ReleaseRequest` — `void ISteamMatchmakingServers_ReleaseRequest(HServerListRequest hServerListRequest)`
- `Steam.Session.MatchmakingServers.GetServerDetails` — `gameserveritem_t * ISteamMatchmakingServers_GetServerDetails(HServerListRequest hRequest, int iServer)`
- `Steam.Session.MatchmakingServers.CancelQuery` — `void ISteamMatchmakingServers_CancelQuery(HServerListRequest hRequest)`
- `Steam.Session.MatchmakingServers.RefreshQuery` — `void ISteamMatchmakingServers_RefreshQuery(HServerListRequest hRequest)`
- `Steam.Session.MatchmakingServers.IsRefreshing` — `bool ISteamMatchmakingServers_IsRefreshing(HServerListRequest hRequest)`
- `Steam.Session.MatchmakingServers.GetServerCount` — `int ISteamMatchmakingServers_GetServerCount(HServerListRequest hRequest)`
- `Steam.Session.MatchmakingServers.RefreshServer` — `void ISteamMatchmakingServers_RefreshServer(HServerListRequest hRequest, int iServer)`
- `Steam.Session.MatchmakingServers.PingServer` — `HServerQuery ISteamMatchmakingServers_PingServer(uint32 unIP, uint16 usPort, ISteamMatchmakingPingResponse * pRequestServersResponse)`
- `Steam.Session.MatchmakingServers.PlayerDetails` — `HServerQuery ISteamMatchmakingServers_PlayerDetails(uint32 unIP, uint16 usPort, ISteamMatchmakingPlayersResponse * pRequestServersResponse)`
- `Steam.Session.MatchmakingServers.ServerRules` — `HServerQuery ISteamMatchmakingServers_ServerRules(uint32 unIP, uint16 usPort, ISteamMatchmakingRulesResponse * pRequestServersResponse)`
- `Steam.Session.MatchmakingServers.ServerFriends` — `HServerQuery ISteamMatchmakingServers_ServerFriends(uint32 unIP, uint16 usPort, ISteamMatchmakingServerFriendsResponse * pRequestServersResponse)`
- `Steam.Session.MatchmakingServers.CancelServerQuery` — `void ISteamMatchmakingServers_CancelServerQuery(HServerQuery hServerQuery)`

## [ISteamParties](https://partner.steamgames.com/doc/api/ISteamParties)

- `Steam.Session.Parties.GetNumActiveBeacons` — `uint32 ISteamParties_GetNumActiveBeacons()`
- `Steam.Session.Parties.GetBeaconByIndex` — `PartyBeaconID_t ISteamParties_GetBeaconByIndex(uint32 unIndex)`
- `Steam.Session.Parties.GetBeaconDetails` — `bool ISteamParties_GetBeaconDetails(PartyBeaconID_t ulBeaconID, CSteamID * pSteamIDBeaconOwner, SteamPartyBeaconLocation_t * pLocation, char * pchMetadata, int cchMetadata)`
- `Steam.Session.Parties.JoinParty` — `SteamAPICall_t ISteamParties_JoinParty(PartyBeaconID_t ulBeaconID)` → `JoinPartyCallback_t`
- `Steam.Session.Parties.GetNumAvailableBeaconLocations` — `bool ISteamParties_GetNumAvailableBeaconLocations(uint32 * puNumLocations)`
- `Steam.Session.Parties.GetAvailableBeaconLocations` — `bool ISteamParties_GetAvailableBeaconLocations(SteamPartyBeaconLocation_t * pLocationList, uint32 uMaxNumLocations)`
- `Steam.Session.Parties.CreateBeacon` — `SteamAPICall_t ISteamParties_CreateBeacon(uint32 unOpenSlots, SteamPartyBeaconLocation_t * pBeaconLocation, const char * pchConnectString, const char * pchMetadata)` → `CreateBeaconCallback_t`
- `Steam.Session.Parties.OnReservationCompleted` — `void ISteamParties_OnReservationCompleted(PartyBeaconID_t ulBeacon, uint64_steamid steamIDUser)`
- `Steam.Session.Parties.CancelReservation` — `void ISteamParties_CancelReservation(PartyBeaconID_t ulBeacon, uint64_steamid steamIDUser)`
- `Steam.Session.Parties.ChangeNumOpenSlots` — `SteamAPICall_t ISteamParties_ChangeNumOpenSlots(PartyBeaconID_t ulBeacon, uint32 unOpenSlots)` → `ChangeNumOpenSlotsCallback_t`
- `Steam.Session.Parties.DestroyBeacon` — `bool ISteamParties_DestroyBeacon(PartyBeaconID_t ulBeacon)`
- `Steam.Session.Parties.GetBeaconLocationData` — `bool ISteamParties_GetBeaconLocationData(SteamPartyBeaconLocation_t BeaconLocation, ESteamPartyBeaconLocationData eData, char * pchDataStringOut, int cchDataStringOut)`

## [ISteamRemoteStorage](https://partner.steamgames.com/doc/api/ISteamRemoteStorage)

- `Steam.Session.Cloud.WriteFile` — `bool ISteamRemoteStorage_FileWrite(const char * pchFile, const void * pvData, int32 cubData)`
- `Steam.Session.Cloud.ReadFile` — `int32 ISteamRemoteStorage_FileRead(const char * pchFile, void * pvData, int32 cubDataToRead)`
- `Steam.Session.Cloud.FileWriteAsync` — `SteamAPICall_t ISteamRemoteStorage_FileWriteAsync(const char * pchFile, const void * pvData, uint32 cubData)` → `RemoteStorageFileWriteAsyncComplete_t`
- `Steam.Session.Cloud.FileReadAsync` — `SteamAPICall_t ISteamRemoteStorage_FileReadAsync(const char * pchFile, uint32 nOffset, uint32 cubToRead)` → `RemoteStorageFileReadAsyncComplete_t`
- `Steam.Session.Cloud.FileReadAsyncComplete` — `bool ISteamRemoteStorage_FileReadAsyncComplete(SteamAPICall_t hReadCall, void * pvBuffer, uint32 cubToRead)`
- `Steam.Session.Cloud.FileForget` — `bool ISteamRemoteStorage_FileForget(const char * pchFile)`
- `Steam.Session.Cloud.FileDelete` — `bool ISteamRemoteStorage_FileDelete(const char * pchFile)`
- `Steam.Session.Cloud.FileShare` — `SteamAPICall_t ISteamRemoteStorage_FileShare(const char * pchFile)` → `RemoteStorageFileShareResult_t`
- `Steam.Session.Cloud.SetSyncPlatforms` — `bool ISteamRemoteStorage_SetSyncPlatforms(const char * pchFile, ERemoteStoragePlatform eRemoteStoragePlatform)`
- `Steam.Session.Cloud.FileWriteStreamOpen` — `UGCFileWriteStreamHandle_t ISteamRemoteStorage_FileWriteStreamOpen(const char * pchFile)`
- `Steam.Session.Cloud.FileWriteStreamWriteChunk` — `bool ISteamRemoteStorage_FileWriteStreamWriteChunk(UGCFileWriteStreamHandle_t writeHandle, const void * pvData, int32 cubData)`
- `Steam.Session.Cloud.FileWriteStreamClose` — `bool ISteamRemoteStorage_FileWriteStreamClose(UGCFileWriteStreamHandle_t writeHandle)`
- `Steam.Session.Cloud.FileWriteStreamCancel` — `bool ISteamRemoteStorage_FileWriteStreamCancel(UGCFileWriteStreamHandle_t writeHandle)`
- `Steam.Session.Cloud.FileExists` — `bool ISteamRemoteStorage_FileExists(const char * pchFile)`
- `Steam.Session.Cloud.FilePersisted` — `bool ISteamRemoteStorage_FilePersisted(const char * pchFile)`
- `Steam.Session.Cloud.GetFileSize` — `int32 ISteamRemoteStorage_GetFileSize(const char * pchFile)`
- `Steam.Session.Cloud.GetFileTimestamp` — `int64 ISteamRemoteStorage_GetFileTimestamp(const char * pchFile)`
- `Steam.Session.Cloud.GetSyncPlatforms` — `ERemoteStoragePlatform ISteamRemoteStorage_GetSyncPlatforms(const char * pchFile)`
- `Steam.Session.Cloud.GetFileCount` — `int32 ISteamRemoteStorage_GetFileCount()`
- `Steam.Session.Cloud.GetFileNameAndSize` — `const char * ISteamRemoteStorage_GetFileNameAndSize(int iFile, int32 * pnFileSizeInBytes)`
- `Steam.Session.Cloud.GetQuota` — `bool ISteamRemoteStorage_GetQuota(uint64 * pnTotalBytes, uint64 * puAvailableBytes)`
- `Steam.Session.Cloud.IsCloudEnabledForAccount` — `bool ISteamRemoteStorage_IsCloudEnabledForAccount()`
- `Steam.Session.Cloud.IsCloudEnabledForApp` — `bool ISteamRemoteStorage_IsCloudEnabledForApp()`
- `Steam.Session.Cloud.SetCloudEnabledForApp` — `void ISteamRemoteStorage_SetCloudEnabledForApp(bool bEnabled)`
- `Steam.Session.Cloud.UGCDownload` — `SteamAPICall_t ISteamRemoteStorage_UGCDownload(UGCHandle_t hContent, uint32 unPriority)` → `RemoteStorageDownloadUGCResult_t`
- `Steam.Session.Cloud.GetUGCDownloadProgress` — `bool ISteamRemoteStorage_GetUGCDownloadProgress(UGCHandle_t hContent, int32 * pnBytesDownloaded, int32 * pnBytesExpected)`
- `Steam.Session.Cloud.GetUGCDetails` — `bool ISteamRemoteStorage_GetUGCDetails(UGCHandle_t hContent, AppId_t * pnAppID, char ** ppchName, int32 * pnFileSizeInBytes, CSteamID * pSteamIDOwner)`
- `Steam.Session.Cloud.UGCRead` — `int32 ISteamRemoteStorage_UGCRead(UGCHandle_t hContent, void * pvData, int32 cubDataToRead, uint32 cOffset, EUGCReadAction eAction)`
- `Steam.Session.Cloud.GetCachedUGCCount` — `int32 ISteamRemoteStorage_GetCachedUGCCount()`
- `Steam.Session.Cloud.GetCachedUGCHandle` — `UGCHandle_t ISteamRemoteStorage_GetCachedUGCHandle(int32 iCachedContent)`
- `Steam.Session.Cloud.PublishWorkshopFile` — `SteamAPICall_t ISteamRemoteStorage_PublishWorkshopFile(const char * pchFile, const char * pchPreviewFile, AppId_t nConsumerAppId, const char * pchTitle, const char * pchDescription, ERemoteStoragePublishedFileVisibility eVisibility, SteamParamStringArray_t * pTags, EWorkshopFileType eWorkshopFileType)` → `RemoteStoragePublishFileProgress_t`
- `Steam.Session.Cloud.CreatePublishedFileUpdateRequest` — `PublishedFileUpdateHandle_t ISteamRemoteStorage_CreatePublishedFileUpdateRequest(PublishedFileId_t unPublishedFileId)`
- `Steam.Session.Cloud.UpdatePublishedFileFile` — `bool ISteamRemoteStorage_UpdatePublishedFileFile(PublishedFileUpdateHandle_t updateHandle, const char * pchFile)`
- `Steam.Session.Cloud.UpdatePublishedFilePreviewFile` — `bool ISteamRemoteStorage_UpdatePublishedFilePreviewFile(PublishedFileUpdateHandle_t updateHandle, const char * pchPreviewFile)`
- `Steam.Session.Cloud.UpdatePublishedFileTitle` — `bool ISteamRemoteStorage_UpdatePublishedFileTitle(PublishedFileUpdateHandle_t updateHandle, const char * pchTitle)`
- `Steam.Session.Cloud.UpdatePublishedFileDescription` — `bool ISteamRemoteStorage_UpdatePublishedFileDescription(PublishedFileUpdateHandle_t updateHandle, const char * pchDescription)`
- `Steam.Session.Cloud.UpdatePublishedFileVisibility` — `bool ISteamRemoteStorage_UpdatePublishedFileVisibility(PublishedFileUpdateHandle_t updateHandle, ERemoteStoragePublishedFileVisibility eVisibility)`
- `Steam.Session.Cloud.UpdatePublishedFileTags` — `bool ISteamRemoteStorage_UpdatePublishedFileTags(PublishedFileUpdateHandle_t updateHandle, SteamParamStringArray_t * pTags)`
- `Steam.Session.Cloud.CommitPublishedFileUpdate` — `SteamAPICall_t ISteamRemoteStorage_CommitPublishedFileUpdate(PublishedFileUpdateHandle_t updateHandle)` → `RemoteStorageUpdatePublishedFileResult_t`
- `Steam.Session.Cloud.GetPublishedFileDetails` — `SteamAPICall_t ISteamRemoteStorage_GetPublishedFileDetails(PublishedFileId_t unPublishedFileId, uint32 unMaxSecondsOld)` → `RemoteStorageGetPublishedFileDetailsResult_t`
- `Steam.Session.Cloud.DeletePublishedFile` — `SteamAPICall_t ISteamRemoteStorage_DeletePublishedFile(PublishedFileId_t unPublishedFileId)` → `RemoteStorageDeletePublishedFileResult_t`
- `Steam.Session.Cloud.EnumerateUserPublishedFiles` — `SteamAPICall_t ISteamRemoteStorage_EnumerateUserPublishedFiles(uint32 unStartIndex)` → `RemoteStorageEnumerateUserPublishedFilesResult_t`
- `Steam.Session.Cloud.SubscribePublishedFile` — `SteamAPICall_t ISteamRemoteStorage_SubscribePublishedFile(PublishedFileId_t unPublishedFileId)` → `RemoteStorageSubscribePublishedFileResult_t`
- `Steam.Session.Cloud.EnumerateUserSubscribedFiles` — `SteamAPICall_t ISteamRemoteStorage_EnumerateUserSubscribedFiles(uint32 unStartIndex)` → `RemoteStorageEnumerateUserSubscribedFilesResult_t`
- `Steam.Session.Cloud.UnsubscribePublishedFile` — `SteamAPICall_t ISteamRemoteStorage_UnsubscribePublishedFile(PublishedFileId_t unPublishedFileId)` → `RemoteStorageUnsubscribePublishedFileResult_t`
- `Steam.Session.Cloud.UpdatePublishedFileSetChangeDescription` — `bool ISteamRemoteStorage_UpdatePublishedFileSetChangeDescription(PublishedFileUpdateHandle_t updateHandle, const char * pchChangeDescription)`
- `Steam.Session.Cloud.GetPublishedItemVoteDetails` — `SteamAPICall_t ISteamRemoteStorage_GetPublishedItemVoteDetails(PublishedFileId_t unPublishedFileId)` → `RemoteStorageGetPublishedItemVoteDetailsResult_t`
- `Steam.Session.Cloud.UpdateUserPublishedItemVote` — `SteamAPICall_t ISteamRemoteStorage_UpdateUserPublishedItemVote(PublishedFileId_t unPublishedFileId, bool bVoteUp)` → `RemoteStorageUpdateUserPublishedItemVoteResult_t`
- `Steam.Session.Cloud.GetUserPublishedItemVoteDetails` — `SteamAPICall_t ISteamRemoteStorage_GetUserPublishedItemVoteDetails(PublishedFileId_t unPublishedFileId)` → `RemoteStorageGetPublishedItemVoteDetailsResult_t`
- `Steam.Session.Cloud.EnumerateUserSharedWorkshopFiles` — `SteamAPICall_t ISteamRemoteStorage_EnumerateUserSharedWorkshopFiles(uint64_steamid steamId, uint32 unStartIndex, SteamParamStringArray_t * pRequiredTags, SteamParamStringArray_t * pExcludedTags)` → `RemoteStorageEnumerateUserPublishedFilesResult_t`
- `Steam.Session.Cloud.PublishVideo` — `SteamAPICall_t ISteamRemoteStorage_PublishVideo(EWorkshopVideoProvider eVideoProvider, const char * pchVideoAccount, const char * pchVideoIdentifier, const char * pchPreviewFile, AppId_t nConsumerAppId, const char * pchTitle, const char * pchDescription, ERemoteStoragePublishedFileVisibility eVisibility, SteamParamStringArray_t * pTags)` → `RemoteStoragePublishFileProgress_t`
- `Steam.Session.Cloud.SetUserPublishedFileAction` — `SteamAPICall_t ISteamRemoteStorage_SetUserPublishedFileAction(PublishedFileId_t unPublishedFileId, EWorkshopFileAction eAction)` → `RemoteStorageSetUserPublishedFileActionResult_t`
- `Steam.Session.Cloud.EnumeratePublishedFilesByUserAction` — `SteamAPICall_t ISteamRemoteStorage_EnumeratePublishedFilesByUserAction(EWorkshopFileAction eAction, uint32 unStartIndex)` → `RemoteStorageEnumeratePublishedFilesByUserActionResult_t`
- `Steam.Session.Cloud.EnumeratePublishedWorkshopFiles` — `SteamAPICall_t ISteamRemoteStorage_EnumeratePublishedWorkshopFiles(EWorkshopEnumerationType eEnumerationType, uint32 unStartIndex, uint32 unCount, uint32 unDays, SteamParamStringArray_t * pTags, SteamParamStringArray_t * pUserTags)` → `RemoteStorageEnumerateWorkshopFilesResult_t`
- `Steam.Session.Cloud.UGCDownloadToLocation` — `SteamAPICall_t ISteamRemoteStorage_UGCDownloadToLocation(UGCHandle_t hContent, const char * pchLocation, uint32 unPriority)` → `RemoteStorageDownloadUGCResult_t`
- `Steam.Session.Cloud.GetLocalFileChangeCount` — `int32 ISteamRemoteStorage_GetLocalFileChangeCount()`
- `Steam.Session.Cloud.GetLocalFileChange` — `const char * ISteamRemoteStorage_GetLocalFileChange(int iFile, ERemoteStorageLocalFileChange * pEChangeType, ERemoteStorageFilePathType * pEFilePathType)`
- `Steam.Session.Cloud.BeginFileWriteBatch` — `bool ISteamRemoteStorage_BeginFileWriteBatch()`
- `Steam.Session.Cloud.EndFileWriteBatch` — `bool ISteamRemoteStorage_EndFileWriteBatch()`

## [ISteamUserStats](https://partner.steamgames.com/doc/api/ISteamUserStats)

- `Steam.Session.Stats.GetStatInt32` — `bool ISteamUserStats_GetStatInt32(const char * pchName, int32 * pData)`
- `Steam.Session.Stats.GetStatFloat` — `bool ISteamUserStats_GetStatFloat(const char * pchName, float * pData)`
- `Steam.Session.Stats.SetStatInt32` — `bool ISteamUserStats_SetStatInt32(const char * pchName, int32 nData)`
- `Steam.Session.Stats.SetStatFloat` — `bool ISteamUserStats_SetStatFloat(const char * pchName, float fData)`
- `Steam.Session.Stats.UpdateAvgRateStat` — `bool ISteamUserStats_UpdateAvgRateStat(const char * pchName, float flCountThisSession, double dSessionLength)`
- `Steam.Session.Stats.GetAchievement` — `bool ISteamUserStats_GetAchievement(const char * pchName, bool * pbAchieved)`
- `Steam.Session.Achievements.Unlock` — `bool ISteamUserStats_SetAchievement(const char * pchName)`
- `Steam.Session.Achievements.Clear` — `bool ISteamUserStats_ClearAchievement(const char * pchName)`
- `Steam.Session.Stats.GetAchievementAndUnlockTime` — `bool ISteamUserStats_GetAchievementAndUnlockTime(const char * pchName, bool * pbAchieved, uint32 * punUnlockTime)`
- `Steam.Session.Stats.StoreStats` — `bool ISteamUserStats_StoreStats()`
- `Steam.Session.Stats.GetAchievementIcon` — `int ISteamUserStats_GetAchievementIcon(const char * pchName)`
- `Steam.Session.Stats.GetAchievementDisplayAttribute` — `const char * ISteamUserStats_GetAchievementDisplayAttribute(const char * pchName, const char * pchKey)`
- `Steam.Session.Stats.IndicateAchievementProgress` — `bool ISteamUserStats_IndicateAchievementProgress(const char * pchName, uint32 nCurProgress, uint32 nMaxProgress)`
- `Steam.Session.Achievements.GetCount` — `uint32 ISteamUserStats_GetNumAchievements()`
- `Steam.Session.Stats.GetAchievementName` — `const char * ISteamUserStats_GetAchievementName(uint32 iAchievement)`
- `Steam.Session.Stats.RequestUserStats` — `SteamAPICall_t ISteamUserStats_RequestUserStats(uint64_steamid steamIDUser)` → `UserStatsReceived_t`
- `Steam.Session.Stats.GetUserStatInt32` — `bool ISteamUserStats_GetUserStatInt32(uint64_steamid steamIDUser, const char * pchName, int32 * pData)`
- `Steam.Session.Stats.GetUserStatFloat` — `bool ISteamUserStats_GetUserStatFloat(uint64_steamid steamIDUser, const char * pchName, float * pData)`
- `Steam.Session.Stats.GetUserAchievement` — `bool ISteamUserStats_GetUserAchievement(uint64_steamid steamIDUser, const char * pchName, bool * pbAchieved)`
- `Steam.Session.Stats.GetUserAchievementAndUnlockTime` — `bool ISteamUserStats_GetUserAchievementAndUnlockTime(uint64_steamid steamIDUser, const char * pchName, bool * pbAchieved, uint32 * punUnlockTime)`
- `Steam.Session.Stats.ResetAllStats` — `bool ISteamUserStats_ResetAllStats(bool bAchievementsToo)`
- `Steam.Session.Stats.FindOrCreateLeaderboard` — `SteamAPICall_t ISteamUserStats_FindOrCreateLeaderboard(const char * pchLeaderboardName, ELeaderboardSortMethod eLeaderboardSortMethod, ELeaderboardDisplayType eLeaderboardDisplayType)` → `LeaderboardFindResult_t`
- `Steam.Session.Leaderboards.Find` — `SteamAPICall_t ISteamUserStats_FindLeaderboard(const char * pchLeaderboardName)` → `LeaderboardFindResult_t`
- `Steam.Session.Stats.GetLeaderboardName` — `const char * ISteamUserStats_GetLeaderboardName(SteamLeaderboard_t hSteamLeaderboard)`
- `Steam.Session.Leaderboards.GetEntryCount` — `int ISteamUserStats_GetLeaderboardEntryCount(SteamLeaderboard_t hSteamLeaderboard)`
- `Steam.Session.Stats.GetLeaderboardSortMethod` — `ELeaderboardSortMethod ISteamUserStats_GetLeaderboardSortMethod(SteamLeaderboard_t hSteamLeaderboard)`
- `Steam.Session.Stats.GetLeaderboardDisplayType` — `ELeaderboardDisplayType ISteamUserStats_GetLeaderboardDisplayType(SteamLeaderboard_t hSteamLeaderboard)`
- `Steam.Session.Stats.DownloadLeaderboardEntries` — `SteamAPICall_t ISteamUserStats_DownloadLeaderboardEntries(SteamLeaderboard_t hSteamLeaderboard, ELeaderboardDataRequest eLeaderboardDataRequest, int nRangeStart, int nRangeEnd)` → `LeaderboardScoresDownloaded_t`
- `Steam.Session.Stats.DownloadLeaderboardEntriesForUsers` — `SteamAPICall_t ISteamUserStats_DownloadLeaderboardEntriesForUsers(SteamLeaderboard_t hSteamLeaderboard, CSteamID * prgUsers, int cUsers)` → `LeaderboardScoresDownloaded_t`
- `Steam.Session.Stats.GetDownloadedLeaderboardEntry` — `bool ISteamUserStats_GetDownloadedLeaderboardEntry(SteamLeaderboardEntries_t hSteamLeaderboardEntries, int index, LeaderboardEntry_t * pLeaderboardEntry, int32 * pDetails, int cDetailsMax)`
- `Steam.Session.Stats.UploadLeaderboardScore` — `SteamAPICall_t ISteamUserStats_UploadLeaderboardScore(SteamLeaderboard_t hSteamLeaderboard, ELeaderboardUploadScoreMethod eLeaderboardUploadScoreMethod, int32 nScore, const int32 * pScoreDetails, int cScoreDetailsCount)` → `LeaderboardScoreUploaded_t`
- `Steam.Session.Stats.AttachLeaderboardUGC` — `SteamAPICall_t ISteamUserStats_AttachLeaderboardUGC(SteamLeaderboard_t hSteamLeaderboard, UGCHandle_t hUGC)` → `LeaderboardUGCSet_t`
- `Steam.Session.Stats.GetCurrentPlayers` — `SteamAPICall_t ISteamUserStats_GetNumberOfCurrentPlayers()` → `NumberOfCurrentPlayers_t`
- `Steam.Session.Stats.RequestGlobalAchievementPercentages` — `SteamAPICall_t ISteamUserStats_RequestGlobalAchievementPercentages()` → `GlobalAchievementPercentagesReady_t`
- `Steam.Session.Stats.GetMostAchievedAchievementInfo` — `int ISteamUserStats_GetMostAchievedAchievementInfo(char * pchName, uint32 unNameBufLen, float * pflPercent, bool * pbAchieved)`
- `Steam.Session.Stats.GetNextMostAchievedAchievementInfo` — `int ISteamUserStats_GetNextMostAchievedAchievementInfo(int iIteratorPrevious, char * pchName, uint32 unNameBufLen, float * pflPercent, bool * pbAchieved)`
- `Steam.Session.Stats.GetAchievementAchievedPercent` — `bool ISteamUserStats_GetAchievementAchievedPercent(const char * pchName, float * pflPercent)`
- `Steam.Session.Stats.RequestGlobalStats` — `SteamAPICall_t ISteamUserStats_RequestGlobalStats(int nHistoryDays)` → `GlobalStatsReceived_t`
- `Steam.Session.Stats.GetGlobalStatInt64` — `bool ISteamUserStats_GetGlobalStatInt64(const char * pchStatName, int64 * pData)`
- `Steam.Session.Stats.GetGlobalStatDouble` — `bool ISteamUserStats_GetGlobalStatDouble(const char * pchStatName, double * pData)`
- `Steam.Session.Stats.GetGlobalStatHistoryInt64` — `int32 ISteamUserStats_GetGlobalStatHistoryInt64(const char * pchStatName, int64 * pData, uint32 cubData)`
- `Steam.Session.Stats.GetGlobalStatHistoryDouble` — `int32 ISteamUserStats_GetGlobalStatHistoryDouble(const char * pchStatName, double * pData, uint32 cubData)`
- `Steam.Session.Stats.GetAchievementProgressLimitsInt32` — `bool ISteamUserStats_GetAchievementProgressLimitsInt32(const char * pchName, int32 * pnMinProgress, int32 * pnMaxProgress)`
- `Steam.Session.Stats.GetAchievementProgressLimitsFloat` — `bool ISteamUserStats_GetAchievementProgressLimitsFloat(const char * pchName, float * pfMinProgress, float * pfMaxProgress)`

## [ISteamApps](https://partner.steamgames.com/doc/api/ISteamApps)

- `Steam.Session.Apps.BIsSubscribed` — `bool ISteamApps_BIsSubscribed()`
- `Steam.Session.Apps.BIsLowViolence` — `bool ISteamApps_BIsLowViolence()`
- `Steam.Session.Apps.BIsCybercafe` — `bool ISteamApps_BIsCybercafe()`
- `Steam.Session.Apps.BIsVACBanned` — `bool ISteamApps_BIsVACBanned()`
- `Steam.Session.Apps.GetCurrentGameLanguage` — `const char * ISteamApps_GetCurrentGameLanguage()`
- `Steam.Session.Apps.GetAvailableGameLanguages` — `const char * ISteamApps_GetAvailableGameLanguages()`
- `Steam.Session.Apps.BIsSubscribedApp` — `bool ISteamApps_BIsSubscribedApp(AppId_t appID)`
- `Steam.Session.Apps.IsDLCInstalled` — `bool ISteamApps_BIsDlcInstalled(AppId_t appID)`
- `Steam.Session.Apps.GetEarliestPurchaseUnixTime` — `uint32 ISteamApps_GetEarliestPurchaseUnixTime(AppId_t nAppID)`
- `Steam.Session.Apps.BIsSubscribedFromFreeWeekend` — `bool ISteamApps_BIsSubscribedFromFreeWeekend()`
- `Steam.Session.Apps.GetDLCCount` — `int ISteamApps_GetDLCCount()`
- `Steam.Session.Apps.BGetDLCDataByIndex` — `bool ISteamApps_BGetDLCDataByIndex(int iDLC, AppId_t * pAppID, bool * pbAvailable, char * pchName, int cchNameBufferSize)`
- `Steam.Session.Apps.InstallDLC` — `void ISteamApps_InstallDLC(AppId_t nAppID)`
- `Steam.Session.Apps.UninstallDLC` — `void ISteamApps_UninstallDLC(AppId_t nAppID)`
- `Steam.Session.Apps.RequestAppProofOfPurchaseKey` — `void ISteamApps_RequestAppProofOfPurchaseKey(AppId_t nAppID)`
- `Steam.Session.Apps.GetCurrentBetaName` — `bool ISteamApps_GetCurrentBetaName(char * pchName, int cchNameBufferSize)`
- `Steam.Session.Apps.MarkContentCorrupt` — `bool ISteamApps_MarkContentCorrupt(bool bMissingFilesOnly)`
- `Steam.Session.Apps.GetInstalledDepots` — `uint32 ISteamApps_GetInstalledDepots(AppId_t appID, DepotId_t * pvecDepots, uint32 cMaxDepots)`
- `Steam.Session.Apps.GetAppInstallDir` — `uint32 ISteamApps_GetAppInstallDir(AppId_t appID, char * pchFolder, uint32 cchFolderBufferSize)`
- `Steam.Session.Apps.BIsAppInstalled` — `bool ISteamApps_BIsAppInstalled(AppId_t appID)`
- `Steam.Session.Apps.GetAppOwner` — `uint64_steamid ISteamApps_GetAppOwner()`
- `Steam.Session.Apps.GetLaunchQueryParam` — `const char * ISteamApps_GetLaunchQueryParam(const char * pchKey)`
- `Steam.Session.Apps.GetDlcDownloadProgress` — `bool ISteamApps_GetDlcDownloadProgress(AppId_t nAppID, uint64 * punBytesDownloaded, uint64 * punBytesTotal)`
- `Steam.Session.Apps.GetAppBuildId` — `int ISteamApps_GetAppBuildId()`
- `Steam.Session.Apps.RequestAllProofOfPurchaseKeys` — `void ISteamApps_RequestAllProofOfPurchaseKeys()`
- `Steam.Session.Apps.GetFileDetails` — `SteamAPICall_t ISteamApps_GetFileDetails(const char * pszFileName)` → `FileDetailsResult_t`
- `Steam.Session.Apps.GetLaunchCommandLine` — `int ISteamApps_GetLaunchCommandLine(char * pszCommandLine, int cubCommandLine)`
- `Steam.Session.Apps.BIsSubscribedFromFamilySharing` — `bool ISteamApps_BIsSubscribedFromFamilySharing()`
- `Steam.Session.Apps.BIsTimedTrial` — `bool ISteamApps_BIsTimedTrial(uint32 * punSecondsAllowed, uint32 * punSecondsPlayed)`
- `Steam.Session.Apps.SetDlcContext` — `bool ISteamApps_SetDlcContext(AppId_t nAppID)`
- `Steam.Session.Apps.GetNumBetas` — `int ISteamApps_GetNumBetas(int * pnAvailable, int * pnPrivate)`
- `Steam.Session.Apps.GetBetaInfo` — `bool ISteamApps_GetBetaInfo(int iBetaIndex, uint32 * punFlags, uint32 * punBuildID, char * pchBetaName, int cchBetaName, char * pchDescription, int cchDescription, uint32 * punLastUpdated)`
- `Steam.Session.Apps.SetActiveBeta` — `bool ISteamApps_SetActiveBeta(const char * pchBetaName)`
- `Steam.Session.Apps.SetGamePerformanceSetting` — `void ISteamApps_SetGamePerformanceSetting(EGamePerformanceSetting setting)`
- `Steam.Session.Apps.SetGameRenderResolution` — `void ISteamApps_SetGameRenderResolution(uint32 unWidth, uint32 unHeight)`

## [ISteamNetworking](https://partner.steamgames.com/doc/api/ISteamNetworking)

- `Steam.Session.Networking.SendP2PPacket` — `bool ISteamNetworking_SendP2PPacket(uint64_steamid steamIDRemote, const void * pubData, uint32 cubData, EP2PSend eP2PSendType, int nChannel)`
- `Steam.Session.Networking.IsP2PPacketAvailable` — `bool ISteamNetworking_IsP2PPacketAvailable(uint32 * pcubMsgSize, int nChannel)`
- `Steam.Session.Networking.ReadP2PPacket` — `bool ISteamNetworking_ReadP2PPacket(void * pubDest, uint32 cubDest, uint32 * pcubMsgSize, CSteamID * psteamIDRemote, int nChannel)`
- `Steam.Session.Networking.AcceptP2PSessionWithUser` — `bool ISteamNetworking_AcceptP2PSessionWithUser(uint64_steamid steamIDRemote)`
- `Steam.Session.Networking.CloseP2PSessionWithUser` — `bool ISteamNetworking_CloseP2PSessionWithUser(uint64_steamid steamIDRemote)`
- `Steam.Session.Networking.CloseP2PChannelWithUser` — `bool ISteamNetworking_CloseP2PChannelWithUser(uint64_steamid steamIDRemote, int nChannel)`
- `Steam.Session.Networking.GetP2PSessionState` — `bool ISteamNetworking_GetP2PSessionState(uint64_steamid steamIDRemote, P2PSessionState_t * pConnectionState)`
- `Steam.Session.Networking.AllowP2PPacketRelay` — `bool ISteamNetworking_AllowP2PPacketRelay(bool bAllow)`
- `Steam.Session.Networking.CreateListenSocket` — `SNetListenSocket_t ISteamNetworking_CreateListenSocket(int nVirtualP2PPort, SteamIPAddress_t nIP, uint16 nPort, bool bAllowUseOfPacketRelay)`
- `Steam.Session.Networking.CreateP2PConnectionSocket` — `SNetSocket_t ISteamNetworking_CreateP2PConnectionSocket(uint64_steamid steamIDTarget, int nVirtualPort, int nTimeoutSec, bool bAllowUseOfPacketRelay)`
- `Steam.Session.Networking.CreateConnectionSocket` — `SNetSocket_t ISteamNetworking_CreateConnectionSocket(SteamIPAddress_t nIP, uint16 nPort, int nTimeoutSec)`
- `Steam.Session.Networking.DestroySocket` — `bool ISteamNetworking_DestroySocket(SNetSocket_t hSocket, bool bNotifyRemoteEnd)`
- `Steam.Session.Networking.DestroyListenSocket` — `bool ISteamNetworking_DestroyListenSocket(SNetListenSocket_t hSocket, bool bNotifyRemoteEnd)`
- `Steam.Session.Networking.SendDataOnSocket` — `bool ISteamNetworking_SendDataOnSocket(SNetSocket_t hSocket, void * pubData, uint32 cubData, bool bReliable)`
- `Steam.Session.Networking.IsDataAvailableOnSocket` — `bool ISteamNetworking_IsDataAvailableOnSocket(SNetSocket_t hSocket, uint32 * pcubMsgSize)`
- `Steam.Session.Networking.RetrieveDataFromSocket` — `bool ISteamNetworking_RetrieveDataFromSocket(SNetSocket_t hSocket, void * pubDest, uint32 cubDest, uint32 * pcubMsgSize)`
- `Steam.Session.Networking.IsDataAvailable` — `bool ISteamNetworking_IsDataAvailable(SNetListenSocket_t hListenSocket, uint32 * pcubMsgSize, SNetSocket_t * phSocket)`
- `Steam.Session.Networking.RetrieveData` — `bool ISteamNetworking_RetrieveData(SNetListenSocket_t hListenSocket, void * pubDest, uint32 cubDest, uint32 * pcubMsgSize, SNetSocket_t * phSocket)`
- `Steam.Session.Networking.GetSocketInfo` — `bool ISteamNetworking_GetSocketInfo(SNetSocket_t hSocket, CSteamID * pSteamIDRemote, int * peSocketStatus, SteamIPAddress_t * punIPRemote, uint16 * punPortRemote)`
- `Steam.Session.Networking.GetListenSocketInfo` — `bool ISteamNetworking_GetListenSocketInfo(SNetListenSocket_t hListenSocket, SteamIPAddress_t * pnIP, uint16 * pnPort)`
- `Steam.Session.Networking.GetSocketConnectionType` — `ESNetSocketConnectionType ISteamNetworking_GetSocketConnectionType(SNetSocket_t hSocket)`
- `Steam.Session.Networking.GetMaxPacketSize` — `int ISteamNetworking_GetMaxPacketSize(SNetSocket_t hSocket)`

## [ISteamScreenshots](https://partner.steamgames.com/doc/api/ISteamScreenshots)

- `Steam.Session.Screenshots.WriteScreenshot` — `ScreenshotHandle ISteamScreenshots_WriteScreenshot(void * pubRGB, uint32 cubRGB, int nWidth, int nHeight)`
- `Steam.Session.Screenshots.AddScreenshotToLibrary` — `ScreenshotHandle ISteamScreenshots_AddScreenshotToLibrary(const char * pchFilename, const char * pchThumbnailFilename, int nWidth, int nHeight)`
- `Steam.Session.Screenshots.TriggerScreenshot` — `void ISteamScreenshots_TriggerScreenshot()`
- `Steam.Session.Screenshots.HookScreenshots` — `void ISteamScreenshots_HookScreenshots(bool bHook)`
- `Steam.Session.Screenshots.SetLocation` — `bool ISteamScreenshots_SetLocation(ScreenshotHandle hScreenshot, const char * pchLocation)`
- `Steam.Session.Screenshots.TagUser` — `bool ISteamScreenshots_TagUser(ScreenshotHandle hScreenshot, uint64_steamid steamID)`
- `Steam.Session.Screenshots.TagPublishedFile` — `bool ISteamScreenshots_TagPublishedFile(ScreenshotHandle hScreenshot, PublishedFileId_t unPublishedFileID)`
- `Steam.Session.Screenshots.IsScreenshotsHooked` — `bool ISteamScreenshots_IsScreenshotsHooked()`
- `Steam.Session.Screenshots.AddVRScreenshotToLibrary` — `ScreenshotHandle ISteamScreenshots_AddVRScreenshotToLibrary(EVRScreenshotType eType, const char * pchFilename, const char * pchVRFilename)`

## [ISteamMusic](https://partner.steamgames.com/doc/api/ISteamMusic)

- `Steam.Session.Music.BIsEnabled` — `bool ISteamMusic_BIsEnabled()`
- `Steam.Session.Music.BIsPlaying` — `bool ISteamMusic_BIsPlaying()`
- `Steam.Session.Music.GetPlaybackStatus` — `AudioPlayback_Status ISteamMusic_GetPlaybackStatus()`
- `Steam.Session.Music.Play` — `void ISteamMusic_Play()`
- `Steam.Session.Music.Pause` — `void ISteamMusic_Pause()`
- `Steam.Session.Music.PlayPrevious` — `void ISteamMusic_PlayPrevious()`
- `Steam.Session.Music.PlayNext` — `void ISteamMusic_PlayNext()`
- `Steam.Session.Music.SetVolume` — `void ISteamMusic_SetVolume(float flVolume)`
- `Steam.Session.Music.GetVolume` — `float ISteamMusic_GetVolume()`

## [ISteamHTTP](https://partner.steamgames.com/doc/api/ISteamHTTP)

- `Steam.Session.HTTP.CreateHTTPRequest` — `HTTPRequestHandle ISteamHTTP_CreateHTTPRequest(EHTTPMethod eHTTPRequestMethod, const char * pchAbsoluteURL)`
- `Steam.Session.HTTP.SetHTTPRequestContextValue` — `bool ISteamHTTP_SetHTTPRequestContextValue(HTTPRequestHandle hRequest, uint64 ulContextValue)`
- `Steam.Session.HTTP.SetHTTPRequestNetworkActivityTimeout` — `bool ISteamHTTP_SetHTTPRequestNetworkActivityTimeout(HTTPRequestHandle hRequest, uint32 unTimeoutSeconds)`
- `Steam.Session.HTTP.SetHTTPRequestHeaderValue` — `bool ISteamHTTP_SetHTTPRequestHeaderValue(HTTPRequestHandle hRequest, const char * pchHeaderName, const char * pchHeaderValue)`
- `Steam.Session.HTTP.SetHTTPRequestGetOrPostParameter` — `bool ISteamHTTP_SetHTTPRequestGetOrPostParameter(HTTPRequestHandle hRequest, const char * pchParamName, const char * pchParamValue)`
- `Steam.Session.HTTP.SendHTTPRequest` — `bool ISteamHTTP_SendHTTPRequest(HTTPRequestHandle hRequest, SteamAPICall_t * pCallHandle)`
- `Steam.Session.HTTP.SendHTTPRequestAndStreamResponse` — `bool ISteamHTTP_SendHTTPRequestAndStreamResponse(HTTPRequestHandle hRequest, SteamAPICall_t * pCallHandle)`
- `Steam.Session.HTTP.DeferHTTPRequest` — `bool ISteamHTTP_DeferHTTPRequest(HTTPRequestHandle hRequest)`
- `Steam.Session.HTTP.PrioritizeHTTPRequest` — `bool ISteamHTTP_PrioritizeHTTPRequest(HTTPRequestHandle hRequest)`
- `Steam.Session.HTTP.GetHTTPResponseHeaderSize` — `bool ISteamHTTP_GetHTTPResponseHeaderSize(HTTPRequestHandle hRequest, const char * pchHeaderName, uint32 * unResponseHeaderSize)`
- `Steam.Session.HTTP.GetHTTPResponseHeaderValue` — `bool ISteamHTTP_GetHTTPResponseHeaderValue(HTTPRequestHandle hRequest, const char * pchHeaderName, uint8 * pHeaderValueBuffer, uint32 unBufferSize)`
- `Steam.Session.HTTP.GetHTTPResponseBodySize` — `bool ISteamHTTP_GetHTTPResponseBodySize(HTTPRequestHandle hRequest, uint32 * unBodySize)`
- `Steam.Session.HTTP.GetHTTPResponseBodyData` — `bool ISteamHTTP_GetHTTPResponseBodyData(HTTPRequestHandle hRequest, uint8 * pBodyDataBuffer, uint32 unBufferSize)`
- `Steam.Session.HTTP.GetHTTPStreamingResponseBodyData` — `bool ISteamHTTP_GetHTTPStreamingResponseBodyData(HTTPRequestHandle hRequest, uint32 cOffset, uint8 * pBodyDataBuffer, uint32 unBufferSize)`
- `Steam.Session.HTTP.ReleaseHTTPRequest` — `bool ISteamHTTP_ReleaseHTTPRequest(HTTPRequestHandle hRequest)`
- `Steam.Session.HTTP.GetHTTPDownloadProgressPct` — `bool ISteamHTTP_GetHTTPDownloadProgressPct(HTTPRequestHandle hRequest, float * pflPercentOut)`
- `Steam.Session.HTTP.SetHTTPRequestRawPostBody` — `bool ISteamHTTP_SetHTTPRequestRawPostBody(HTTPRequestHandle hRequest, const char * pchContentType, uint8 * pubBody, uint32 unBodyLen)`
- `Steam.Session.HTTP.CreateCookieContainer` — `HTTPCookieContainerHandle ISteamHTTP_CreateCookieContainer(bool bAllowResponsesToModify)`
- `Steam.Session.HTTP.ReleaseCookieContainer` — `bool ISteamHTTP_ReleaseCookieContainer(HTTPCookieContainerHandle hCookieContainer)`
- `Steam.Session.HTTP.SetCookie` — `bool ISteamHTTP_SetCookie(HTTPCookieContainerHandle hCookieContainer, const char * pchHost, const char * pchUrl, const char * pchCookie)`
- `Steam.Session.HTTP.SetHTTPRequestCookieContainer` — `bool ISteamHTTP_SetHTTPRequestCookieContainer(HTTPRequestHandle hRequest, HTTPCookieContainerHandle hCookieContainer)`
- `Steam.Session.HTTP.SetHTTPRequestUserAgentInfo` — `bool ISteamHTTP_SetHTTPRequestUserAgentInfo(HTTPRequestHandle hRequest, const char * pchUserAgentInfo)`
- `Steam.Session.HTTP.SetHTTPRequestRequiresVerifiedCertificate` — `bool ISteamHTTP_SetHTTPRequestRequiresVerifiedCertificate(HTTPRequestHandle hRequest, bool bRequireVerifiedCertificate)`
- `Steam.Session.HTTP.SetHTTPRequestAbsoluteTimeoutMS` — `bool ISteamHTTP_SetHTTPRequestAbsoluteTimeoutMS(HTTPRequestHandle hRequest, uint32 unMilliseconds)`
- `Steam.Session.HTTP.GetHTTPRequestWasTimedOut` — `bool ISteamHTTP_GetHTTPRequestWasTimedOut(HTTPRequestHandle hRequest, bool * pbWasTimedOut)`

## [ISteamInput](https://partner.steamgames.com/doc/api/ISteamInput)

- `Steam.Session.Input.Init` — `bool ISteamInput_Init(bool bExplicitlyCallRunFrame)`
- `Steam.Session.Input.Shutdown` — `bool ISteamInput_Shutdown()`
- `Steam.Session.Input.SetInputActionManifestFilePath` — `bool ISteamInput_SetInputActionManifestFilePath(const char * pchInputActionManifestAbsolutePath)`
- `Steam.Session.Input.RunFrame` — `void ISteamInput_RunFrame(bool bReservedValue)`
- `Steam.Session.Input.BWaitForData` — `bool ISteamInput_BWaitForData(bool bWaitForever, uint32 unTimeout)`
- `Steam.Session.Input.BNewDataAvailable` — `bool ISteamInput_BNewDataAvailable()`
- `Steam.Session.Input.GetConnectedControllers` — `int ISteamInput_GetConnectedControllers(InputHandle_t * handlesOut)`
- `Steam.Session.Input.EnableDeviceCallbacks` — `void ISteamInput_EnableDeviceCallbacks()`
- `Steam.Session.Input.EnableActionEventCallbacks` — `void ISteamInput_EnableActionEventCallbacks(SteamInputActionEventCallbackPointer pCallback)`
- `Steam.Session.Input.GetActionSetHandle` — `InputActionSetHandle_t ISteamInput_GetActionSetHandle(const char * pszActionSetName)`
- `Steam.Session.Input.ActivateActionSet` — `void ISteamInput_ActivateActionSet(InputHandle_t inputHandle, InputActionSetHandle_t actionSetHandle)`
- `Steam.Session.Input.GetCurrentActionSet` — `InputActionSetHandle_t ISteamInput_GetCurrentActionSet(InputHandle_t inputHandle)`
- `Steam.Session.Input.ActivateActionSetLayer` — `void ISteamInput_ActivateActionSetLayer(InputHandle_t inputHandle, InputActionSetHandle_t actionSetLayerHandle)`
- `Steam.Session.Input.DeactivateActionSetLayer` — `void ISteamInput_DeactivateActionSetLayer(InputHandle_t inputHandle, InputActionSetHandle_t actionSetLayerHandle)`
- `Steam.Session.Input.DeactivateAllActionSetLayers` — `void ISteamInput_DeactivateAllActionSetLayers(InputHandle_t inputHandle)`
- `Steam.Session.Input.GetActiveActionSetLayers` — `int ISteamInput_GetActiveActionSetLayers(InputHandle_t inputHandle, InputActionSetHandle_t * handlesOut)`
- `Steam.Session.Input.GetDigitalActionHandle` — `InputDigitalActionHandle_t ISteamInput_GetDigitalActionHandle(const char * pszActionName)`
- `Steam.Session.Input.GetDigitalActionData` — `void ISteamInput_GetDigitalActionData(InputHandle_t inputHandle, InputDigitalActionHandle_t digitalActionHandle, InputDigitalActionData_t * outValue)`
- `Steam.Session.Input.GetDigitalActionOrigins` — `int ISteamInput_GetDigitalActionOrigins(InputHandle_t inputHandle, InputActionSetHandle_t actionSetHandle, InputDigitalActionHandle_t digitalActionHandle, EInputActionOrigin * originsOut)`
- `Steam.Session.Input.GetStringForDigitalActionName` — `const char * ISteamInput_GetStringForDigitalActionName(InputDigitalActionHandle_t eActionHandle)`
- `Steam.Session.Input.GetAnalogActionHandle` — `InputAnalogActionHandle_t ISteamInput_GetAnalogActionHandle(const char * pszActionName)`
- `Steam.Session.Input.GetAnalogActionData` — `void ISteamInput_GetAnalogActionData(InputHandle_t inputHandle, InputAnalogActionHandle_t analogActionHandle, InputAnalogActionData_t * outValue)`
- `Steam.Session.Input.GetAnalogActionOrigins` — `int ISteamInput_GetAnalogActionOrigins(InputHandle_t inputHandle, InputActionSetHandle_t actionSetHandle, InputAnalogActionHandle_t analogActionHandle, EInputActionOrigin * originsOut)`
- `Steam.Session.Input.GetGlyphPNGForActionOrigin` — `const char * ISteamInput_GetGlyphPNGForActionOrigin(EInputActionOrigin eOrigin, ESteamInputGlyphSize eSize, uint32 unFlags)`
- `Steam.Session.Input.GetGlyphSVGForActionOrigin` — `const char * ISteamInput_GetGlyphSVGForActionOrigin(EInputActionOrigin eOrigin, uint32 unFlags)`
- `Steam.Session.Input.GetGlyphForActionOrigin_Legacy` — `const char * ISteamInput_GetGlyphForActionOrigin_Legacy(EInputActionOrigin eOrigin)`
- `Steam.Session.Input.GetStringForActionOrigin` — `const char * ISteamInput_GetStringForActionOrigin(EInputActionOrigin eOrigin)`
- `Steam.Session.Input.GetStringForAnalogActionName` — `const char * ISteamInput_GetStringForAnalogActionName(InputAnalogActionHandle_t eActionHandle)`
- `Steam.Session.Input.StopAnalogActionMomentum` — `void ISteamInput_StopAnalogActionMomentum(InputHandle_t inputHandle, InputAnalogActionHandle_t eAction)`
- `Steam.Session.Input.GetMotionData` — `void ISteamInput_GetMotionData(InputHandle_t inputHandle, InputMotionData_t * outValue)`
- `Steam.Session.Input.TriggerVibration` — `void ISteamInput_TriggerVibration(InputHandle_t inputHandle, unsigned short usLeftSpeed, unsigned short usRightSpeed)`
- `Steam.Session.Input.TriggerVibrationExtended` — `void ISteamInput_TriggerVibrationExtended(InputHandle_t inputHandle, unsigned short usLeftSpeed, unsigned short usRightSpeed, unsigned short usLeftTriggerSpeed, unsigned short usRightTriggerSpeed)`
- `Steam.Session.Input.TriggerSimpleHapticEvent` — `void ISteamInput_TriggerSimpleHapticEvent(InputHandle_t inputHandle, EControllerHapticLocation eHapticLocation, uint8 nIntensity, char nGainDB, uint8 nOtherIntensity, char nOtherGainDB)`
- `Steam.Session.Input.SetLEDColor` — `void ISteamInput_SetLEDColor(InputHandle_t inputHandle, uint8 nColorR, uint8 nColorG, uint8 nColorB, unsigned int nFlags)`
- `Steam.Session.Input.Legacy_TriggerHapticPulse` — `void ISteamInput_Legacy_TriggerHapticPulse(InputHandle_t inputHandle, ESteamControllerPad eTargetPad, unsigned short usDurationMicroSec)`
- `Steam.Session.Input.Legacy_TriggerRepeatedHapticPulse` — `void ISteamInput_Legacy_TriggerRepeatedHapticPulse(InputHandle_t inputHandle, ESteamControllerPad eTargetPad, unsigned short usDurationMicroSec, unsigned short usOffMicroSec, unsigned short unRepeat, unsigned int nFlags)`
- `Steam.Session.Input.ShowBindingPanel` — `bool ISteamInput_ShowBindingPanel(InputHandle_t inputHandle)`
- `Steam.Session.Input.GetInputTypeForHandle` — `ESteamInputType ISteamInput_GetInputTypeForHandle(InputHandle_t inputHandle)`
- `Steam.Session.Input.GetControllerForGamepadIndex` — `InputHandle_t ISteamInput_GetControllerForGamepadIndex(int nIndex)`
- `Steam.Session.Input.GetGamepadIndexForController` — `int ISteamInput_GetGamepadIndexForController(InputHandle_t ulinputHandle)`
- `Steam.Session.Input.GetStringForXboxOrigin` — `const char * ISteamInput_GetStringForXboxOrigin(EXboxOrigin eOrigin)`
- `Steam.Session.Input.GetGlyphForXboxOrigin` — `const char * ISteamInput_GetGlyphForXboxOrigin(EXboxOrigin eOrigin)`
- `Steam.Session.Input.GetActionOriginFromXboxOrigin` — `EInputActionOrigin ISteamInput_GetActionOriginFromXboxOrigin(InputHandle_t inputHandle, EXboxOrigin eOrigin)`
- `Steam.Session.Input.TranslateActionOrigin` — `EInputActionOrigin ISteamInput_TranslateActionOrigin(ESteamInputType eDestinationInputType, EInputActionOrigin eSourceOrigin)`
- `Steam.Session.Input.GetDeviceBindingRevision` — `bool ISteamInput_GetDeviceBindingRevision(InputHandle_t inputHandle, int * pMajor, int * pMinor)`
- `Steam.Session.Input.GetRemotePlaySessionID` — `uint32 ISteamInput_GetRemotePlaySessionID(InputHandle_t inputHandle)`
- `Steam.Session.Input.GetSessionInputConfigurationSettings` — `uint16 ISteamInput_GetSessionInputConfigurationSettings()`
- `Steam.Session.Input.SetDualSenseTriggerEffect` — `void ISteamInput_SetDualSenseTriggerEffect(InputHandle_t inputHandle, const ScePadTriggerEffectParam * pParam)`

## [ISteamController](https://partner.steamgames.com/doc/api/ISteamController)

- `Steam.Session.Controller.Init` — `bool ISteamController_Init()`
- `Steam.Session.Controller.Shutdown` — `bool ISteamController_Shutdown()`
- `Steam.Session.Controller.RunFrame` — `void ISteamController_RunFrame()`
- `Steam.Session.Controller.GetConnectedControllers` — `int ISteamController_GetConnectedControllers(ControllerHandle_t * handlesOut)`
- `Steam.Session.Controller.GetActionSetHandle` — `ControllerActionSetHandle_t ISteamController_GetActionSetHandle(const char * pszActionSetName)`
- `Steam.Session.Controller.ActivateActionSet` — `void ISteamController_ActivateActionSet(ControllerHandle_t controllerHandle, ControllerActionSetHandle_t actionSetHandle)`
- `Steam.Session.Controller.GetCurrentActionSet` — `ControllerActionSetHandle_t ISteamController_GetCurrentActionSet(ControllerHandle_t controllerHandle)`
- `Steam.Session.Controller.ActivateActionSetLayer` — `void ISteamController_ActivateActionSetLayer(ControllerHandle_t controllerHandle, ControllerActionSetHandle_t actionSetLayerHandle)`
- `Steam.Session.Controller.DeactivateActionSetLayer` — `void ISteamController_DeactivateActionSetLayer(ControllerHandle_t controllerHandle, ControllerActionSetHandle_t actionSetLayerHandle)`
- `Steam.Session.Controller.DeactivateAllActionSetLayers` — `void ISteamController_DeactivateAllActionSetLayers(ControllerHandle_t controllerHandle)`
- `Steam.Session.Controller.GetActiveActionSetLayers` — `int ISteamController_GetActiveActionSetLayers(ControllerHandle_t controllerHandle, ControllerActionSetHandle_t * handlesOut)`
- `Steam.Session.Controller.GetDigitalActionHandle` — `ControllerDigitalActionHandle_t ISteamController_GetDigitalActionHandle(const char * pszActionName)`
- `Steam.Session.Controller.GetDigitalActionData` — `void ISteamController_GetDigitalActionData(ControllerHandle_t controllerHandle, ControllerDigitalActionHandle_t digitalActionHandle, InputDigitalActionData_t * outValue)`
- `Steam.Session.Controller.GetDigitalActionOrigins` — `int ISteamController_GetDigitalActionOrigins(ControllerHandle_t controllerHandle, ControllerActionSetHandle_t actionSetHandle, ControllerDigitalActionHandle_t digitalActionHandle, EControllerActionOrigin * originsOut)`
- `Steam.Session.Controller.GetAnalogActionHandle` — `ControllerAnalogActionHandle_t ISteamController_GetAnalogActionHandle(const char * pszActionName)`
- `Steam.Session.Controller.GetAnalogActionData` — `void ISteamController_GetAnalogActionData(ControllerHandle_t controllerHandle, ControllerAnalogActionHandle_t analogActionHandle, InputAnalogActionData_t * outValue)`
- `Steam.Session.Controller.GetAnalogActionOrigins` — `int ISteamController_GetAnalogActionOrigins(ControllerHandle_t controllerHandle, ControllerActionSetHandle_t actionSetHandle, ControllerAnalogActionHandle_t analogActionHandle, EControllerActionOrigin * originsOut)`
- `Steam.Session.Controller.GetGlyphForActionOrigin` — `const char * ISteamController_GetGlyphForActionOrigin(EControllerActionOrigin eOrigin)`
- `Steam.Session.Controller.GetStringForActionOrigin` — `const char * ISteamController_GetStringForActionOrigin(EControllerActionOrigin eOrigin)`
- `Steam.Session.Controller.StopAnalogActionMomentum` — `void ISteamController_StopAnalogActionMomentum(ControllerHandle_t controllerHandle, ControllerAnalogActionHandle_t eAction)`
- `Steam.Session.Controller.GetMotionData` — `void ISteamController_GetMotionData(ControllerHandle_t controllerHandle, InputMotionData_t * outValue)`
- `Steam.Session.Controller.TriggerHapticPulse` — `void ISteamController_TriggerHapticPulse(ControllerHandle_t controllerHandle, ESteamControllerPad eTargetPad, unsigned short usDurationMicroSec)`
- `Steam.Session.Controller.TriggerRepeatedHapticPulse` — `void ISteamController_TriggerRepeatedHapticPulse(ControllerHandle_t controllerHandle, ESteamControllerPad eTargetPad, unsigned short usDurationMicroSec, unsigned short usOffMicroSec, unsigned short unRepeat, unsigned int nFlags)`
- `Steam.Session.Controller.TriggerVibration` — `void ISteamController_TriggerVibration(ControllerHandle_t controllerHandle, unsigned short usLeftSpeed, unsigned short usRightSpeed)`
- `Steam.Session.Controller.SetLEDColor` — `void ISteamController_SetLEDColor(ControllerHandle_t controllerHandle, uint8 nColorR, uint8 nColorG, uint8 nColorB, unsigned int nFlags)`
- `Steam.Session.Controller.ShowBindingPanel` — `bool ISteamController_ShowBindingPanel(ControllerHandle_t controllerHandle)`
- `Steam.Session.Controller.GetInputTypeForHandle` — `ESteamInputType ISteamController_GetInputTypeForHandle(ControllerHandle_t controllerHandle)`
- `Steam.Session.Controller.GetControllerForGamepadIndex` — `ControllerHandle_t ISteamController_GetControllerForGamepadIndex(int nIndex)`
- `Steam.Session.Controller.GetGamepadIndexForController` — `int ISteamController_GetGamepadIndexForController(ControllerHandle_t ulControllerHandle)`
- `Steam.Session.Controller.GetStringForXboxOrigin` — `const char * ISteamController_GetStringForXboxOrigin(EXboxOrigin eOrigin)`
- `Steam.Session.Controller.GetGlyphForXboxOrigin` — `const char * ISteamController_GetGlyphForXboxOrigin(EXboxOrigin eOrigin)`
- `Steam.Session.Controller.GetActionOriginFromXboxOrigin` — `EControllerActionOrigin ISteamController_GetActionOriginFromXboxOrigin(ControllerHandle_t controllerHandle, EXboxOrigin eOrigin)`
- `Steam.Session.Controller.TranslateActionOrigin` — `EControllerActionOrigin ISteamController_TranslateActionOrigin(ESteamInputType eDestinationInputType, EControllerActionOrigin eSourceOrigin)`
- `Steam.Session.Controller.GetControllerBindingRevision` — `bool ISteamController_GetControllerBindingRevision(ControllerHandle_t controllerHandle, int * pMajor, int * pMinor)`

## [ISteamUGC](https://partner.steamgames.com/doc/api/ISteamUGC)

- `Steam.Session.Workshop.CreateQueryUserUGCRequest` — `UGCQueryHandle_t ISteamUGC_CreateQueryUserUGCRequest(AccountID_t unAccountID, EUserUGCList eListType, EUGCMatchingUGCType eMatchingUGCType, EUserUGCListSortOrder eSortOrder, AppId_t nCreatorAppID, AppId_t nConsumerAppID, uint32 unPage)`
- `Steam.Session.Workshop.CreateQueryAllUGCRequestPage` — `UGCQueryHandle_t ISteamUGC_CreateQueryAllUGCRequestPage(EUGCQuery eQueryType, EUGCMatchingUGCType eMatchingeMatchingUGCTypeFileType, AppId_t nCreatorAppID, AppId_t nConsumerAppID, uint32 unPage)`
- `Steam.Session.Workshop.CreateQueryAllUGCRequestCursor` — `UGCQueryHandle_t ISteamUGC_CreateQueryAllUGCRequestCursor(EUGCQuery eQueryType, EUGCMatchingUGCType eMatchingeMatchingUGCTypeFileType, AppId_t nCreatorAppID, AppId_t nConsumerAppID, const char * pchCursor)`
- `Steam.Session.Workshop.CreateQueryUGCDetailsRequest` — `UGCQueryHandle_t ISteamUGC_CreateQueryUGCDetailsRequest(PublishedFileId_t * pvecPublishedFileID, uint32 unNumPublishedFileIDs)`
- `Steam.Session.Workshop.SendQueryUGCRequest` — `SteamAPICall_t ISteamUGC_SendQueryUGCRequest(UGCQueryHandle_t handle)` → `SteamUGCQueryCompleted_t`
- `Steam.Session.Workshop.GetQueryUGCResult` — `bool ISteamUGC_GetQueryUGCResult(UGCQueryHandle_t handle, uint32 index, SteamUGCDetails_t * pDetails)`
- `Steam.Session.Workshop.GetQueryUGCNumTags` — `uint32 ISteamUGC_GetQueryUGCNumTags(UGCQueryHandle_t handle, uint32 index)`
- `Steam.Session.Workshop.GetQueryUGCTag` — `bool ISteamUGC_GetQueryUGCTag(UGCQueryHandle_t handle, uint32 index, uint32 indexTag, char * pchValue, uint32 cchValueSize)`
- `Steam.Session.Workshop.GetQueryUGCTagDisplayName` — `bool ISteamUGC_GetQueryUGCTagDisplayName(UGCQueryHandle_t handle, uint32 index, uint32 indexTag, char * pchValue, uint32 cchValueSize)`
- `Steam.Session.Workshop.GetQueryUGCPreviewURL` — `bool ISteamUGC_GetQueryUGCPreviewURL(UGCQueryHandle_t handle, uint32 index, char * pchURL, uint32 cchURLSize)`
- `Steam.Session.Workshop.GetQueryUGCMetadata` — `bool ISteamUGC_GetQueryUGCMetadata(UGCQueryHandle_t handle, uint32 index, char * pchMetadata, uint32 cchMetadatasize)`
- `Steam.Session.Workshop.GetQueryUGCChildren` — `bool ISteamUGC_GetQueryUGCChildren(UGCQueryHandle_t handle, uint32 index, PublishedFileId_t * pvecPublishedFileID, uint32 cMaxEntries)`
- `Steam.Session.Workshop.GetQueryUGCStatistic` — `bool ISteamUGC_GetQueryUGCStatistic(UGCQueryHandle_t handle, uint32 index, EItemStatistic eStatType, uint64 * pStatValue)`
- `Steam.Session.Workshop.GetQueryUGCNumAdditionalPreviews` — `uint32 ISteamUGC_GetQueryUGCNumAdditionalPreviews(UGCQueryHandle_t handle, uint32 index)`
- `Steam.Session.Workshop.GetQueryUGCAdditionalPreview` — `bool ISteamUGC_GetQueryUGCAdditionalPreview(UGCQueryHandle_t handle, uint32 index, uint32 previewIndex, char * pchURLOrVideoID, uint32 cchURLSize, char * pchOriginalFileName, uint32 cchOriginalFileNameSize, EItemPreviewType * pPreviewType)`
- `Steam.Session.Workshop.GetQueryUGCNumKeyValueTags` — `uint32 ISteamUGC_GetQueryUGCNumKeyValueTags(UGCQueryHandle_t handle, uint32 index)`
- `Steam.Session.Workshop.GetQueryUGCKeyValueTag` — `bool ISteamUGC_GetQueryUGCKeyValueTag(UGCQueryHandle_t handle, uint32 index, uint32 keyValueTagIndex, char * pchKey, uint32 cchKeySize, char * pchValue, uint32 cchValueSize)`
- `Steam.Session.Workshop.GetQueryFirstUGCKeyValueTag` — `bool ISteamUGC_GetQueryFirstUGCKeyValueTag(UGCQueryHandle_t handle, uint32 index, const char * pchKey, char * pchValue, uint32 cchValueSize)`
- `Steam.Session.Workshop.GetNumSupportedGameVersions` — `uint32 ISteamUGC_GetNumSupportedGameVersions(UGCQueryHandle_t handle, uint32 index)`
- `Steam.Session.Workshop.GetSupportedGameVersionData` — `bool ISteamUGC_GetSupportedGameVersionData(UGCQueryHandle_t handle, uint32 index, uint32 versionIndex, char * pchGameBranchMin, char * pchGameBranchMax, uint32 cchGameBranchSize)`
- `Steam.Session.Workshop.GetQueryUGCContentDescriptors` — `uint32 ISteamUGC_GetQueryUGCContentDescriptors(UGCQueryHandle_t handle, uint32 index, EUGCContentDescriptorID * pvecDescriptors, uint32 cMaxEntries)`
- `Steam.Session.Workshop.ReleaseQueryUGCRequest` — `bool ISteamUGC_ReleaseQueryUGCRequest(UGCQueryHandle_t handle)`
- `Steam.Session.Workshop.AddRequiredTag` — `bool ISteamUGC_AddRequiredTag(UGCQueryHandle_t handle, const char * pTagName)`
- `Steam.Session.Workshop.AddRequiredTagGroup` — `bool ISteamUGC_AddRequiredTagGroup(UGCQueryHandle_t handle, const SteamParamStringArray_t * pTagGroups)`
- `Steam.Session.Workshop.AddExcludedTag` — `bool ISteamUGC_AddExcludedTag(UGCQueryHandle_t handle, const char * pTagName)`
- `Steam.Session.Workshop.SetReturnOnlyIDs` — `bool ISteamUGC_SetReturnOnlyIDs(UGCQueryHandle_t handle, bool bReturnOnlyIDs)`
- `Steam.Session.Workshop.SetReturnKeyValueTags` — `bool ISteamUGC_SetReturnKeyValueTags(UGCQueryHandle_t handle, bool bReturnKeyValueTags)`
- `Steam.Session.Workshop.SetReturnLongDescription` — `bool ISteamUGC_SetReturnLongDescription(UGCQueryHandle_t handle, bool bReturnLongDescription)`
- `Steam.Session.Workshop.SetReturnMetadata` — `bool ISteamUGC_SetReturnMetadata(UGCQueryHandle_t handle, bool bReturnMetadata)`
- `Steam.Session.Workshop.SetReturnChildren` — `bool ISteamUGC_SetReturnChildren(UGCQueryHandle_t handle, bool bReturnChildren)`
- `Steam.Session.Workshop.SetReturnAdditionalPreviews` — `bool ISteamUGC_SetReturnAdditionalPreviews(UGCQueryHandle_t handle, bool bReturnAdditionalPreviews)`
- `Steam.Session.Workshop.SetReturnTotalOnly` — `bool ISteamUGC_SetReturnTotalOnly(UGCQueryHandle_t handle, bool bReturnTotalOnly)`
- `Steam.Session.Workshop.SetReturnPlaytimeStats` — `bool ISteamUGC_SetReturnPlaytimeStats(UGCQueryHandle_t handle, uint32 unDays)`
- `Steam.Session.Workshop.SetLanguage` — `bool ISteamUGC_SetLanguage(UGCQueryHandle_t handle, const char * pchLanguage)`
- `Steam.Session.Workshop.SetAllowCachedResponse` — `bool ISteamUGC_SetAllowCachedResponse(UGCQueryHandle_t handle, uint32 unMaxAgeSeconds)`
- `Steam.Session.Workshop.SetAdminQuery` — `bool ISteamUGC_SetAdminQuery(UGCUpdateHandle_t handle, bool bAdminQuery)`
- `Steam.Session.Workshop.SetCloudFileNameFilter` — `bool ISteamUGC_SetCloudFileNameFilter(UGCQueryHandle_t handle, const char * pMatchCloudFileName)`
- `Steam.Session.Workshop.SetMatchAnyTag` — `bool ISteamUGC_SetMatchAnyTag(UGCQueryHandle_t handle, bool bMatchAnyTag)`
- `Steam.Session.Workshop.SetSearchText` — `bool ISteamUGC_SetSearchText(UGCQueryHandle_t handle, const char * pSearchText)`
- `Steam.Session.Workshop.SetRankedByTrendDays` — `bool ISteamUGC_SetRankedByTrendDays(UGCQueryHandle_t handle, uint32 unDays)`
- `Steam.Session.Workshop.SetTimeCreatedDateRange` — `bool ISteamUGC_SetTimeCreatedDateRange(UGCQueryHandle_t handle, RTime32 rtStart, RTime32 rtEnd)`
- `Steam.Session.Workshop.SetTimeUpdatedDateRange` — `bool ISteamUGC_SetTimeUpdatedDateRange(UGCQueryHandle_t handle, RTime32 rtStart, RTime32 rtEnd)`
- `Steam.Session.Workshop.AddRequiredKeyValueTag` — `bool ISteamUGC_AddRequiredKeyValueTag(UGCQueryHandle_t handle, const char * pKey, const char * pValue)`
- `Steam.Session.Workshop.RequestUGCDetails` — `SteamAPICall_t ISteamUGC_RequestUGCDetails(PublishedFileId_t nPublishedFileID, uint32 unMaxAgeSeconds)` → `SteamUGCRequestUGCDetailsResult_t`
- `Steam.Session.Workshop.CreateItem` — `SteamAPICall_t ISteamUGC_CreateItem(AppId_t nConsumerAppId, EWorkshopFileType eFileType)` → `CreateItemResult_t`
- `Steam.Session.Workshop.StartItemUpdate` — `UGCUpdateHandle_t ISteamUGC_StartItemUpdate(AppId_t nConsumerAppId, PublishedFileId_t nPublishedFileID)`
- `Steam.Session.Workshop.SetItemTitle` — `bool ISteamUGC_SetItemTitle(UGCUpdateHandle_t handle, const char * pchTitle)`
- `Steam.Session.Workshop.SetItemDescription` — `bool ISteamUGC_SetItemDescription(UGCUpdateHandle_t handle, const char * pchDescription)`
- `Steam.Session.Workshop.SetItemUpdateLanguage` — `bool ISteamUGC_SetItemUpdateLanguage(UGCUpdateHandle_t handle, const char * pchLanguage)`
- `Steam.Session.Workshop.SetItemMetadata` — `bool ISteamUGC_SetItemMetadata(UGCUpdateHandle_t handle, const char * pchMetaData)`
- `Steam.Session.Workshop.SetItemVisibility` — `bool ISteamUGC_SetItemVisibility(UGCUpdateHandle_t handle, ERemoteStoragePublishedFileVisibility eVisibility)`
- `Steam.Session.Workshop.SetItemTags` — `bool ISteamUGC_SetItemTags(UGCUpdateHandle_t updateHandle, const SteamParamStringArray_t * pTags, bool bAllowAdminTags)`
- `Steam.Session.Workshop.SetItemContent` — `bool ISteamUGC_SetItemContent(UGCUpdateHandle_t handle, const char * pszContentFolder)`
- `Steam.Session.Workshop.SetItemPreview` — `bool ISteamUGC_SetItemPreview(UGCUpdateHandle_t handle, const char * pszPreviewFile)`
- `Steam.Session.Workshop.SetAllowLegacyUpload` — `bool ISteamUGC_SetAllowLegacyUpload(UGCUpdateHandle_t handle, bool bAllowLegacyUpload)`
- `Steam.Session.Workshop.RemoveAllItemKeyValueTags` — `bool ISteamUGC_RemoveAllItemKeyValueTags(UGCUpdateHandle_t handle)`
- `Steam.Session.Workshop.RemoveItemKeyValueTags` — `bool ISteamUGC_RemoveItemKeyValueTags(UGCUpdateHandle_t handle, const char * pchKey)`
- `Steam.Session.Workshop.AddItemKeyValueTag` — `bool ISteamUGC_AddItemKeyValueTag(UGCUpdateHandle_t handle, const char * pchKey, const char * pchValue)`
- `Steam.Session.Workshop.AddItemPreviewFile` — `bool ISteamUGC_AddItemPreviewFile(UGCUpdateHandle_t handle, const char * pszPreviewFile, EItemPreviewType type)`
- `Steam.Session.Workshop.AddItemPreviewVideo` — `bool ISteamUGC_AddItemPreviewVideo(UGCUpdateHandle_t handle, const char * pszVideoID)`
- `Steam.Session.Workshop.UpdateItemPreviewFile` — `bool ISteamUGC_UpdateItemPreviewFile(UGCUpdateHandle_t handle, uint32 index, const char * pszPreviewFile)`
- `Steam.Session.Workshop.UpdateItemPreviewVideo` — `bool ISteamUGC_UpdateItemPreviewVideo(UGCUpdateHandle_t handle, uint32 index, const char * pszVideoID)`
- `Steam.Session.Workshop.RemoveItemPreview` — `bool ISteamUGC_RemoveItemPreview(UGCUpdateHandle_t handle, uint32 index)`
- `Steam.Session.Workshop.AddContentDescriptor` — `bool ISteamUGC_AddContentDescriptor(UGCUpdateHandle_t handle, EUGCContentDescriptorID descid)`
- `Steam.Session.Workshop.RemoveContentDescriptor` — `bool ISteamUGC_RemoveContentDescriptor(UGCUpdateHandle_t handle, EUGCContentDescriptorID descid)`
- `Steam.Session.Workshop.SetRequiredGameVersions` — `bool ISteamUGC_SetRequiredGameVersions(UGCUpdateHandle_t handle, const char * pszGameBranchMin, const char * pszGameBranchMax)`
- `Steam.Session.Workshop.SubmitItemUpdate` — `SteamAPICall_t ISteamUGC_SubmitItemUpdate(UGCUpdateHandle_t handle, const char * pchChangeNote)` → `SubmitItemUpdateResult_t`
- `Steam.Session.Workshop.GetItemUpdateProgress` — `EItemUpdateStatus ISteamUGC_GetItemUpdateProgress(UGCUpdateHandle_t handle, uint64 * punBytesProcessed, uint64 * punBytesTotal)`
- `Steam.Session.Workshop.SetUserItemVote` — `SteamAPICall_t ISteamUGC_SetUserItemVote(PublishedFileId_t nPublishedFileID, bool bVoteUp)` → `SetUserItemVoteResult_t`
- `Steam.Session.Workshop.GetUserItemVote` — `SteamAPICall_t ISteamUGC_GetUserItemVote(PublishedFileId_t nPublishedFileID)` → `GetUserItemVoteResult_t`
- `Steam.Session.Workshop.AddItemToFavorites` — `SteamAPICall_t ISteamUGC_AddItemToFavorites(AppId_t nAppId, PublishedFileId_t nPublishedFileID)` → `UserFavoriteItemsListChanged_t`
- `Steam.Session.Workshop.RemoveItemFromFavorites` — `SteamAPICall_t ISteamUGC_RemoveItemFromFavorites(AppId_t nAppId, PublishedFileId_t nPublishedFileID)` → `UserFavoriteItemsListChanged_t`
- `Steam.Session.Workshop.Subscribe` — `SteamAPICall_t ISteamUGC_SubscribeItem(PublishedFileId_t nPublishedFileID)` → `RemoteStorageSubscribePublishedFileResult_t`
- `Steam.Session.Workshop.Unsubscribe` — `SteamAPICall_t ISteamUGC_UnsubscribeItem(PublishedFileId_t nPublishedFileID)` → `RemoteStorageUnsubscribePublishedFileResult_t`
- `Steam.Session.Workshop.GetNumSubscribedItems` — `uint32 ISteamUGC_GetNumSubscribedItems(bool bIncludeLocallyDisabled)`
- `Steam.Session.Workshop.GetSubscribedItems` — `uint32 ISteamUGC_GetSubscribedItems(PublishedFileId_t * pvecPublishedFileID, uint32 cMaxEntries, bool bIncludeLocallyDisabled)`
- `Steam.Session.Workshop.GetItemState` — `uint32 ISteamUGC_GetItemState(PublishedFileId_t nPublishedFileID)`
- `Steam.Session.Workshop.GetItemInstallInfo` — `bool ISteamUGC_GetItemInstallInfo(PublishedFileId_t nPublishedFileID, uint64 * punSizeOnDisk, char * pchFolder, uint32 cchFolderSize, uint32 * punTimeStamp)`
- `Steam.Session.Workshop.GetItemDownloadInfo` — `bool ISteamUGC_GetItemDownloadInfo(PublishedFileId_t nPublishedFileID, uint64 * punBytesDownloaded, uint64 * punBytesTotal)`
- `Steam.Session.Workshop.DownloadItem` — `bool ISteamUGC_DownloadItem(PublishedFileId_t nPublishedFileID, bool bHighPriority)`
- `Steam.Session.Workshop.BInitWorkshopForGameServer` — `bool ISteamUGC_BInitWorkshopForGameServer(DepotId_t unWorkshopDepotID, const char * pszFolder)`
- `Steam.Session.Workshop.SuspendDownloads` — `void ISteamUGC_SuspendDownloads(bool bSuspend)`
- `Steam.Session.Workshop.StartPlaytimeTracking` — `SteamAPICall_t ISteamUGC_StartPlaytimeTracking(PublishedFileId_t * pvecPublishedFileID, uint32 unNumPublishedFileIDs)` → `StartPlaytimeTrackingResult_t`
- `Steam.Session.Workshop.StopPlaytimeTracking` — `SteamAPICall_t ISteamUGC_StopPlaytimeTracking(PublishedFileId_t * pvecPublishedFileID, uint32 unNumPublishedFileIDs)` → `StopPlaytimeTrackingResult_t`
- `Steam.Session.Workshop.StopPlaytimeTrackingForAllItems` — `SteamAPICall_t ISteamUGC_StopPlaytimeTrackingForAllItems()` → `StopPlaytimeTrackingResult_t`
- `Steam.Session.Workshop.AddDependency` — `SteamAPICall_t ISteamUGC_AddDependency(PublishedFileId_t nParentPublishedFileID, PublishedFileId_t nChildPublishedFileID)` → `AddUGCDependencyResult_t`
- `Steam.Session.Workshop.RemoveDependency` — `SteamAPICall_t ISteamUGC_RemoveDependency(PublishedFileId_t nParentPublishedFileID, PublishedFileId_t nChildPublishedFileID)` → `RemoveUGCDependencyResult_t`
- `Steam.Session.Workshop.AddAppDependency` — `SteamAPICall_t ISteamUGC_AddAppDependency(PublishedFileId_t nPublishedFileID, AppId_t nAppID)` → `AddAppDependencyResult_t`
- `Steam.Session.Workshop.RemoveAppDependency` — `SteamAPICall_t ISteamUGC_RemoveAppDependency(PublishedFileId_t nPublishedFileID, AppId_t nAppID)` → `RemoveAppDependencyResult_t`
- `Steam.Session.Workshop.GetAppDependencies` — `SteamAPICall_t ISteamUGC_GetAppDependencies(PublishedFileId_t nPublishedFileID)` → `GetAppDependenciesResult_t`
- `Steam.Session.Workshop.DeleteItem` — `SteamAPICall_t ISteamUGC_DeleteItem(PublishedFileId_t nPublishedFileID)` → `DeleteItemResult_t`
- `Steam.Session.Workshop.ShowWorkshopEULA` — `bool ISteamUGC_ShowWorkshopEULA()`
- `Steam.Session.Workshop.GetWorkshopEULAStatus` — `SteamAPICall_t ISteamUGC_GetWorkshopEULAStatus()` → `WorkshopEULAStatus_t`
- `Steam.Session.Workshop.GetUserContentDescriptorPreferences` — `uint32 ISteamUGC_GetUserContentDescriptorPreferences(EUGCContentDescriptorID * pvecDescriptors, uint32 cMaxEntries)`
- `Steam.Session.Workshop.SetItemsDisabledLocally` — `bool ISteamUGC_SetItemsDisabledLocally(PublishedFileId_t * pvecPublishedFileIDs, uint32 unNumPublishedFileIDs, bool bDisabledLocally)`
- `Steam.Session.Workshop.SetSubscriptionsLoadOrder` — `bool ISteamUGC_SetSubscriptionsLoadOrder(PublishedFileId_t * pvecPublishedFileIDs, uint32 unNumPublishedFileIDs)`
- `Steam.Session.Workshop.MarkDownloadedItemAsUnused` — `bool ISteamUGC_MarkDownloadedItemAsUnused(PublishedFileId_t nPublishedFileID)`
- `Steam.Session.Workshop.GetNumDownloadedItems` — `uint32 ISteamUGC_GetNumDownloadedItems()`
- `Steam.Session.Workshop.GetDownloadedItems` — `uint32 ISteamUGC_GetDownloadedItems(PublishedFileId_t * pvecPublishedFileIDs, uint32 cMaxEntries)`

## [ISteamHTMLSurface](https://partner.steamgames.com/doc/api/ISteamHTMLSurface)

- `Steam.Session.HTMLSurface.Init` — `bool ISteamHTMLSurface_Init()`
- `Steam.Session.HTMLSurface.Shutdown` — `bool ISteamHTMLSurface_Shutdown()`
- `Steam.Session.HTMLSurface.CreateBrowser` — `SteamAPICall_t ISteamHTMLSurface_CreateBrowser(const char * pchUserAgent, const char * pchUserCSS)` → `HTML_BrowserReady_t`
- `Steam.Session.HTMLSurface.RemoveBrowser` — `void ISteamHTMLSurface_RemoveBrowser(HHTMLBrowser unBrowserHandle)`
- `Steam.Session.HTMLSurface.LoadURL` — `void ISteamHTMLSurface_LoadURL(HHTMLBrowser unBrowserHandle, const char * pchURL, const char * pchPostData)`
- `Steam.Session.HTMLSurface.SetSize` — `void ISteamHTMLSurface_SetSize(HHTMLBrowser unBrowserHandle, uint32 unWidth, uint32 unHeight)`
- `Steam.Session.HTMLSurface.StopLoad` — `void ISteamHTMLSurface_StopLoad(HHTMLBrowser unBrowserHandle)`
- `Steam.Session.HTMLSurface.Reload` — `void ISteamHTMLSurface_Reload(HHTMLBrowser unBrowserHandle)`
- `Steam.Session.HTMLSurface.GoBack` — `void ISteamHTMLSurface_GoBack(HHTMLBrowser unBrowserHandle)`
- `Steam.Session.HTMLSurface.GoForward` — `void ISteamHTMLSurface_GoForward(HHTMLBrowser unBrowserHandle)`
- `Steam.Session.HTMLSurface.AddHeader` — `void ISteamHTMLSurface_AddHeader(HHTMLBrowser unBrowserHandle, const char * pchKey, const char * pchValue)`
- `Steam.Session.HTMLSurface.ExecuteJavascript` — `void ISteamHTMLSurface_ExecuteJavascript(HHTMLBrowser unBrowserHandle, const char * pchScript)`
- `Steam.Session.HTMLSurface.MouseUp` — `void ISteamHTMLSurface_MouseUp(HHTMLBrowser unBrowserHandle, ISteamHTMLSurface::EHTMLMouseButton eMouseButton)`
- `Steam.Session.HTMLSurface.MouseDown` — `void ISteamHTMLSurface_MouseDown(HHTMLBrowser unBrowserHandle, ISteamHTMLSurface::EHTMLMouseButton eMouseButton)`
- `Steam.Session.HTMLSurface.MouseDoubleClick` — `void ISteamHTMLSurface_MouseDoubleClick(HHTMLBrowser unBrowserHandle, ISteamHTMLSurface::EHTMLMouseButton eMouseButton)`
- `Steam.Session.HTMLSurface.MouseMove` — `void ISteamHTMLSurface_MouseMove(HHTMLBrowser unBrowserHandle, int x, int y)`
- `Steam.Session.HTMLSurface.MouseWheel` — `void ISteamHTMLSurface_MouseWheel(HHTMLBrowser unBrowserHandle, int32 nDelta)`
- `Steam.Session.HTMLSurface.KeyDown` — `void ISteamHTMLSurface_KeyDown(HHTMLBrowser unBrowserHandle, uint32 nNativeKeyCode, ISteamHTMLSurface::EHTMLKeyModifiers eHTMLKeyModifiers, bool bIsSystemKey)`
- `Steam.Session.HTMLSurface.KeyUp` — `void ISteamHTMLSurface_KeyUp(HHTMLBrowser unBrowserHandle, uint32 nNativeKeyCode, ISteamHTMLSurface::EHTMLKeyModifiers eHTMLKeyModifiers)`
- `Steam.Session.HTMLSurface.KeyChar` — `void ISteamHTMLSurface_KeyChar(HHTMLBrowser unBrowserHandle, uint32 cUnicodeChar, ISteamHTMLSurface::EHTMLKeyModifiers eHTMLKeyModifiers)`
- `Steam.Session.HTMLSurface.SetHorizontalScroll` — `void ISteamHTMLSurface_SetHorizontalScroll(HHTMLBrowser unBrowserHandle, uint32 nAbsolutePixelScroll)`
- `Steam.Session.HTMLSurface.SetVerticalScroll` — `void ISteamHTMLSurface_SetVerticalScroll(HHTMLBrowser unBrowserHandle, uint32 nAbsolutePixelScroll)`
- `Steam.Session.HTMLSurface.SetKeyFocus` — `void ISteamHTMLSurface_SetKeyFocus(HHTMLBrowser unBrowserHandle, bool bHasKeyFocus)`
- `Steam.Session.HTMLSurface.ViewSource` — `void ISteamHTMLSurface_ViewSource(HHTMLBrowser unBrowserHandle)`
- `Steam.Session.HTMLSurface.CopyToClipboard` — `void ISteamHTMLSurface_CopyToClipboard(HHTMLBrowser unBrowserHandle)`
- `Steam.Session.HTMLSurface.PasteFromClipboard` — `void ISteamHTMLSurface_PasteFromClipboard(HHTMLBrowser unBrowserHandle)`
- `Steam.Session.HTMLSurface.Find` — `void ISteamHTMLSurface_Find(HHTMLBrowser unBrowserHandle, const char * pchSearchStr, bool bCurrentlyInFind, bool bReverse)`
- `Steam.Session.HTMLSurface.StopFind` — `void ISteamHTMLSurface_StopFind(HHTMLBrowser unBrowserHandle)`
- `Steam.Session.HTMLSurface.GetLinkAtPosition` — `void ISteamHTMLSurface_GetLinkAtPosition(HHTMLBrowser unBrowserHandle, int x, int y)`
- `Steam.Session.HTMLSurface.SetCookie` — `void ISteamHTMLSurface_SetCookie(const char * pchHostname, const char * pchKey, const char * pchValue, const char * pchPath, RTime32 nExpires, bool bSecure, bool bHTTPOnly)`
- `Steam.Session.HTMLSurface.SetPageScaleFactor` — `void ISteamHTMLSurface_SetPageScaleFactor(HHTMLBrowser unBrowserHandle, float flZoom, int nPointX, int nPointY)`
- `Steam.Session.HTMLSurface.SetBackgroundMode` — `void ISteamHTMLSurface_SetBackgroundMode(HHTMLBrowser unBrowserHandle, bool bBackgroundMode)`
- `Steam.Session.HTMLSurface.SetDPIScalingFactor` — `void ISteamHTMLSurface_SetDPIScalingFactor(HHTMLBrowser unBrowserHandle, float flDPIScaling)`
- `Steam.Session.HTMLSurface.OpenDeveloperTools` — `void ISteamHTMLSurface_OpenDeveloperTools(HHTMLBrowser unBrowserHandle)`
- `Steam.Session.HTMLSurface.AllowStartRequest` — `void ISteamHTMLSurface_AllowStartRequest(HHTMLBrowser unBrowserHandle, bool bAllowed)`
- `Steam.Session.HTMLSurface.JSDialogResponse` — `void ISteamHTMLSurface_JSDialogResponse(HHTMLBrowser unBrowserHandle, bool bResult)`
- `Steam.Session.HTMLSurface.FileLoadDialogResponse` — `void ISteamHTMLSurface_FileLoadDialogResponse(HHTMLBrowser unBrowserHandle, const char ** pchSelectedFiles)`

## [ISteamInventory](https://partner.steamgames.com/doc/api/ISteamInventory)

- `Steam.Session.Inventory.GetResultStatus` — `EResult ISteamInventory_GetResultStatus(SteamInventoryResult_t resultHandle)`
- `Steam.Session.Inventory.GetResultItems` — `bool ISteamInventory_GetResultItems(SteamInventoryResult_t resultHandle, SteamItemDetails_t * pOutItemsArray, uint32 * punOutItemsArraySize)`
- `Steam.Session.Inventory.GetResultItemProperty` — `bool ISteamInventory_GetResultItemProperty(SteamInventoryResult_t resultHandle, uint32 unItemIndex, const char * pchPropertyName, char * pchValueBuffer, uint32 * punValueBufferSizeOut)`
- `Steam.Session.Inventory.GetResultTimestamp` — `uint32 ISteamInventory_GetResultTimestamp(SteamInventoryResult_t resultHandle)`
- `Steam.Session.Inventory.CheckResultSteamID` — `bool ISteamInventory_CheckResultSteamID(SteamInventoryResult_t resultHandle, uint64_steamid steamIDExpected)`
- `Steam.Session.Inventory.DestroyResult` — `void ISteamInventory_DestroyResult(SteamInventoryResult_t resultHandle)`
- `Steam.Session.Inventory.GetAllItems` — `bool ISteamInventory_GetAllItems(SteamInventoryResult_t * pResultHandle)`
- `Steam.Session.Inventory.GetItemsByID` — `bool ISteamInventory_GetItemsByID(SteamInventoryResult_t * pResultHandle, const SteamItemInstanceID_t * pInstanceIDs, uint32 unCountInstanceIDs)`
- `Steam.Session.Inventory.SerializeResult` — `bool ISteamInventory_SerializeResult(SteamInventoryResult_t resultHandle, void * pOutBuffer, uint32 * punOutBufferSize)`
- `Steam.Session.Inventory.DeserializeResult` — `bool ISteamInventory_DeserializeResult(SteamInventoryResult_t * pOutResultHandle, const void * pBuffer, uint32 unBufferSize, bool bRESERVED_MUST_BE_FALSE)`
- `Steam.Session.Inventory.GenerateItems` — `bool ISteamInventory_GenerateItems(SteamInventoryResult_t * pResultHandle, const SteamItemDef_t * pArrayItemDefs, const uint32 * punArrayQuantity, uint32 unArrayLength)`
- `Steam.Session.Inventory.GrantPromoItems` — `bool ISteamInventory_GrantPromoItems(SteamInventoryResult_t * pResultHandle)`
- `Steam.Session.Inventory.AddPromoItem` — `bool ISteamInventory_AddPromoItem(SteamInventoryResult_t * pResultHandle, SteamItemDef_t itemDef)`
- `Steam.Session.Inventory.AddPromoItems` — `bool ISteamInventory_AddPromoItems(SteamInventoryResult_t * pResultHandle, const SteamItemDef_t * pArrayItemDefs, uint32 unArrayLength)`
- `Steam.Session.Inventory.ConsumeItem` — `bool ISteamInventory_ConsumeItem(SteamInventoryResult_t * pResultHandle, SteamItemInstanceID_t itemConsume, uint32 unQuantity)`
- `Steam.Session.Inventory.ExchangeItems` — `bool ISteamInventory_ExchangeItems(SteamInventoryResult_t * pResultHandle, const SteamItemDef_t * pArrayGenerate, const uint32 * punArrayGenerateQuantity, uint32 unArrayGenerateLength, const SteamItemInstanceID_t * pArrayDestroy, const uint32 * punArrayDestroyQuantity, uint32 unArrayDestroyLength)`
- `Steam.Session.Inventory.TransferItemQuantity` — `bool ISteamInventory_TransferItemQuantity(SteamInventoryResult_t * pResultHandle, SteamItemInstanceID_t itemIdSource, uint32 unQuantity, SteamItemInstanceID_t itemIdDest)`
- `Steam.Session.Inventory.SendItemDropHeartbeat` — `void ISteamInventory_SendItemDropHeartbeat()`
- `Steam.Session.Inventory.TriggerItemDrop` — `bool ISteamInventory_TriggerItemDrop(SteamInventoryResult_t * pResultHandle, SteamItemDef_t dropListDefinition)`
- `Steam.Session.Inventory.TradeItems` — `bool ISteamInventory_TradeItems(SteamInventoryResult_t * pResultHandle, uint64_steamid steamIDTradePartner, const SteamItemInstanceID_t * pArrayGive, const uint32 * pArrayGiveQuantity, uint32 nArrayGiveLength, const SteamItemInstanceID_t * pArrayGet, const uint32 * pArrayGetQuantity, uint32 nArrayGetLength)`
- `Steam.Session.Inventory.LoadItemDefinitions` — `bool ISteamInventory_LoadItemDefinitions()`
- `Steam.Session.Inventory.GetItemDefinitionIDs` — `bool ISteamInventory_GetItemDefinitionIDs(SteamItemDef_t * pItemDefIDs, uint32 * punItemDefIDsArraySize)`
- `Steam.Session.Inventory.GetItemDefinitionProperty` — `bool ISteamInventory_GetItemDefinitionProperty(SteamItemDef_t iDefinition, const char * pchPropertyName, char * pchValueBuffer, uint32 * punValueBufferSizeOut)`
- `Steam.Session.Inventory.RequestEligiblePromoItemDefinitionsIDs` — `SteamAPICall_t ISteamInventory_RequestEligiblePromoItemDefinitionsIDs(uint64_steamid steamID)` → `SteamInventoryEligiblePromoItemDefIDs_t`
- `Steam.Session.Inventory.GetEligiblePromoItemDefinitionIDs` — `bool ISteamInventory_GetEligiblePromoItemDefinitionIDs(uint64_steamid steamID, SteamItemDef_t * pItemDefIDs, uint32 * punItemDefIDsArraySize)`
- `Steam.Session.Inventory.StartPurchase` — `SteamAPICall_t ISteamInventory_StartPurchase(const SteamItemDef_t * pArrayItemDefs, const uint32 * punArrayQuantity, uint32 unArrayLength)` → `SteamInventoryStartPurchaseResult_t`
- `Steam.Session.Inventory.RequestPrices` — `SteamAPICall_t ISteamInventory_RequestPrices()` → `SteamInventoryRequestPricesResult_t`
- `Steam.Session.Inventory.GetNumItemsWithPrices` — `uint32 ISteamInventory_GetNumItemsWithPrices()`
- `Steam.Session.Inventory.GetItemsWithPrices` — `bool ISteamInventory_GetItemsWithPrices(SteamItemDef_t * pArrayItemDefs, uint64 * pCurrentPrices, uint64 * pBasePrices, uint32 unArrayLength)`
- `Steam.Session.Inventory.GetItemPrice` — `bool ISteamInventory_GetItemPrice(SteamItemDef_t iDefinition, uint64 * pCurrentPrice, uint64 * pBasePrice)`
- `Steam.Session.Inventory.StartUpdateProperties` — `SteamInventoryUpdateHandle_t ISteamInventory_StartUpdateProperties()`
- `Steam.Session.Inventory.RemoveProperty` — `bool ISteamInventory_RemoveProperty(SteamInventoryUpdateHandle_t handle, SteamItemInstanceID_t nItemID, const char * pchPropertyName)`
- `Steam.Session.Inventory.SetPropertyString` — `bool ISteamInventory_SetPropertyString(SteamInventoryUpdateHandle_t handle, SteamItemInstanceID_t nItemID, const char * pchPropertyName, const char * pchPropertyValue)`
- `Steam.Session.Inventory.SetPropertyBool` — `bool ISteamInventory_SetPropertyBool(SteamInventoryUpdateHandle_t handle, SteamItemInstanceID_t nItemID, const char * pchPropertyName, bool bValue)`
- `Steam.Session.Inventory.SetPropertyInt64` — `bool ISteamInventory_SetPropertyInt64(SteamInventoryUpdateHandle_t handle, SteamItemInstanceID_t nItemID, const char * pchPropertyName, int64 nValue)`
- `Steam.Session.Inventory.SetPropertyFloat` — `bool ISteamInventory_SetPropertyFloat(SteamInventoryUpdateHandle_t handle, SteamItemInstanceID_t nItemID, const char * pchPropertyName, float flValue)`
- `Steam.Session.Inventory.SubmitUpdateProperties` — `bool ISteamInventory_SubmitUpdateProperties(SteamInventoryUpdateHandle_t handle, SteamInventoryResult_t * pResultHandle)`
- `Steam.Session.Inventory.InspectItem` — `bool ISteamInventory_InspectItem(SteamInventoryResult_t * pResultHandle, const char * pchItemToken)`

## [ISteamTimeline](https://partner.steamgames.com/doc/api/ISteamTimeline)

- `Steam.Session.Timeline.SetTimelineTooltip` — `void ISteamTimeline_SetTimelineTooltip(const char * pchDescription, float flTimeDelta)`
- `Steam.Session.Timeline.ClearTimelineTooltip` — `void ISteamTimeline_ClearTimelineTooltip(float flTimeDelta)`
- `Steam.Session.Timeline.SetTimelineGameMode` — `void ISteamTimeline_SetTimelineGameMode(ETimelineGameMode eMode)`
- `Steam.Session.Timeline.AddInstantaneousTimelineEvent` — `TimelineEventHandle_t ISteamTimeline_AddInstantaneousTimelineEvent(const char * pchTitle, const char * pchDescription, const char * pchIcon, uint32 unIconPriority, float flStartOffsetSeconds, ETimelineEventClipPriority ePossibleClip)`
- `Steam.Session.Timeline.AddRangeTimelineEvent` — `TimelineEventHandle_t ISteamTimeline_AddRangeTimelineEvent(const char * pchTitle, const char * pchDescription, const char * pchIcon, uint32 unIconPriority, float flStartOffsetSeconds, float flDuration, ETimelineEventClipPriority ePossibleClip)`
- `Steam.Session.Timeline.StartRangeTimelineEvent` — `TimelineEventHandle_t ISteamTimeline_StartRangeTimelineEvent(const char * pchTitle, const char * pchDescription, const char * pchIcon, uint32 unPriority, float flStartOffsetSeconds, ETimelineEventClipPriority ePossibleClip)`
- `Steam.Session.Timeline.UpdateRangeTimelineEvent` — `void ISteamTimeline_UpdateRangeTimelineEvent(TimelineEventHandle_t ulEvent, const char * pchTitle, const char * pchDescription, const char * pchIcon, uint32 unPriority, ETimelineEventClipPriority ePossibleClip)`
- `Steam.Session.Timeline.EndRangeTimelineEvent` — `void ISteamTimeline_EndRangeTimelineEvent(TimelineEventHandle_t ulEvent, float flEndOffsetSeconds)`
- `Steam.Session.Timeline.RemoveTimelineEvent` — `void ISteamTimeline_RemoveTimelineEvent(TimelineEventHandle_t ulEvent)`
- `Steam.Session.Timeline.DoesEventRecordingExist` — `SteamAPICall_t ISteamTimeline_DoesEventRecordingExist(TimelineEventHandle_t ulEvent)` → `SteamTimelineEventRecordingExists_t`
- `Steam.Session.Timeline.StartGamePhase` — `void ISteamTimeline_StartGamePhase()`
- `Steam.Session.Timeline.EndGamePhase` — `void ISteamTimeline_EndGamePhase()`
- `Steam.Session.Timeline.SetGamePhaseID` — `void ISteamTimeline_SetGamePhaseID(const char * pchPhaseID)`
- `Steam.Session.Timeline.DoesGamePhaseRecordingExist` — `SteamAPICall_t ISteamTimeline_DoesGamePhaseRecordingExist(const char * pchPhaseID)` → `SteamTimelineGamePhaseRecordingExists_t`
- `Steam.Session.Timeline.AddGamePhaseTag` — `void ISteamTimeline_AddGamePhaseTag(const char * pchTagName, const char * pchTagIcon, const char * pchTagGroup, uint32 unPriority)`
- `Steam.Session.Timeline.SetGamePhaseAttribute` — `void ISteamTimeline_SetGamePhaseAttribute(const char * pchAttributeGroup, const char * pchAttributeValue, uint32 unPriority)`
- `Steam.Session.Timeline.OpenOverlayToGamePhase` — `void ISteamTimeline_OpenOverlayToGamePhase(const char * pchPhaseID)`
- `Steam.Session.Timeline.OpenOverlayToTimelineEvent` — `void ISteamTimeline_OpenOverlayToTimelineEvent(const TimelineEventHandle_t ulEvent)`

## [ISteamVideo](https://partner.steamgames.com/doc/api/ISteamVideo)

- `Steam.Session.Video.GetVideoURL` — `void ISteamVideo_GetVideoURL(AppId_t unVideoAppID)`
- `Steam.Session.Video.IsBroadcasting` — `bool ISteamVideo_IsBroadcasting(int * pnNumViewers)`
- `Steam.Session.Video.GetOPFSettings` — `void ISteamVideo_GetOPFSettings(AppId_t unVideoAppID)`
- `Steam.Session.Video.GetOPFStringForApp` — `bool ISteamVideo_GetOPFStringForApp(AppId_t unVideoAppID, char * pchBuffer, int32 * pnBufferSize)`

## [ISteamParentalSettings](https://partner.steamgames.com/doc/api/ISteamParentalSettings)

- `Steam.Session.ParentalSettings.BIsParentalLockEnabled` — `bool ISteamParentalSettings_BIsParentalLockEnabled()`
- `Steam.Session.ParentalSettings.BIsParentalLockLocked` — `bool ISteamParentalSettings_BIsParentalLockLocked()`
- `Steam.Session.ParentalSettings.BIsAppBlocked` — `bool ISteamParentalSettings_BIsAppBlocked(AppId_t nAppID)`
- `Steam.Session.ParentalSettings.BIsAppInBlockList` — `bool ISteamParentalSettings_BIsAppInBlockList(AppId_t nAppID)`
- `Steam.Session.ParentalSettings.BIsFeatureBlocked` — `bool ISteamParentalSettings_BIsFeatureBlocked(EParentalFeature eFeature)`
- `Steam.Session.ParentalSettings.BIsFeatureInBlockList` — `bool ISteamParentalSettings_BIsFeatureInBlockList(EParentalFeature eFeature)`

## [ISteamRemotePlay](https://partner.steamgames.com/doc/api/ISteamRemotePlay)

- `Steam.Session.RemotePlay.GetSessionCount` — `uint32 ISteamRemotePlay_GetSessionCount()`
- `Steam.Session.RemotePlay.GetSessionID` — `RemotePlaySessionID_t ISteamRemotePlay_GetSessionID(int iSessionIndex)`
- `Steam.Session.RemotePlay.BSessionRemotePlayTogether` — `bool ISteamRemotePlay_BSessionRemotePlayTogether(RemotePlaySessionID_t unSessionID)`
- `Steam.Session.RemotePlay.GetSessionSteamID` — `uint64_steamid ISteamRemotePlay_GetSessionSteamID(RemotePlaySessionID_t unSessionID)`
- `Steam.Session.RemotePlay.GetSessionGuestID` — `uint32 ISteamRemotePlay_GetSessionGuestID(RemotePlaySessionID_t unSessionID)`
- `Steam.Session.RemotePlay.GetSmallSessionAvatar` — `int ISteamRemotePlay_GetSmallSessionAvatar(RemotePlaySessionID_t unSessionID)`
- `Steam.Session.RemotePlay.GetMediumSessionAvatar` — `int ISteamRemotePlay_GetMediumSessionAvatar(RemotePlaySessionID_t unSessionID)`
- `Steam.Session.RemotePlay.GetLargeSessionAvatar` — `int ISteamRemotePlay_GetLargeSessionAvatar(RemotePlaySessionID_t unSessionID)`
- `Steam.Session.RemotePlay.GetSessionClientName` — `const char * ISteamRemotePlay_GetSessionClientName(RemotePlaySessionID_t unSessionID)`
- `Steam.Session.RemotePlay.GetSessionClientFormFactor` — `ESteamDeviceFormFactor ISteamRemotePlay_GetSessionClientFormFactor(RemotePlaySessionID_t unSessionID)`
- `Steam.Session.RemotePlay.BGetSessionClientResolution` — `bool ISteamRemotePlay_BGetSessionClientResolution(RemotePlaySessionID_t unSessionID, int * pnResolutionX, int * pnResolutionY)`
- `Steam.Session.RemotePlay.ShowRemotePlayTogetherUI` — `bool ISteamRemotePlay_ShowRemotePlayTogetherUI()`
- `Steam.Session.RemotePlay.BSendRemotePlayTogetherInvite` — `bool ISteamRemotePlay_BSendRemotePlayTogetherInvite(uint64_steamid steamIDFriend)`
- `Steam.Session.RemotePlay.BEnableRemotePlayTogetherDirectInput` — `bool ISteamRemotePlay_BEnableRemotePlayTogetherDirectInput()`
- `Steam.Session.RemotePlay.DisableRemotePlayTogetherDirectInput` — `void ISteamRemotePlay_DisableRemotePlayTogetherDirectInput()`
- `Steam.Session.RemotePlay.GetInput` — `uint32 ISteamRemotePlay_GetInput(RemotePlayInput_t * pInput, uint32 unMaxEvents)`
- `Steam.Session.RemotePlay.SetMouseVisibility` — `void ISteamRemotePlay_SetMouseVisibility(RemotePlaySessionID_t unSessionID, bool bVisible)`
- `Steam.Session.RemotePlay.SetMousePosition` — `void ISteamRemotePlay_SetMousePosition(RemotePlaySessionID_t unSessionID, float flNormalizedX, float flNormalizedY)`
- `Steam.Session.RemotePlay.CreateMouseCursor` — `RemotePlayCursorID_t ISteamRemotePlay_CreateMouseCursor(int nWidth, int nHeight, int nHotX, int nHotY, const void * pBGRA, int nPitch)`
- `Steam.Session.RemotePlay.SetMouseCursor` — `void ISteamRemotePlay_SetMouseCursor(RemotePlaySessionID_t unSessionID, RemotePlayCursorID_t unCursorID)`

## [ISteamNetworkingMessages](https://partner.steamgames.com/doc/api/ISteamNetworkingMessages)

- `Steam.Session.NetworkingMessages.SendMessageToUser` — `EResult ISteamNetworkingMessages_SendMessageToUser(const SteamNetworkingIdentity & identityRemote, const void * pubData, uint32 cubData, int nSendFlags, int nRemoteChannel)`
- `Steam.Session.NetworkingMessages.ReceiveMessagesOnChannel` — `int ISteamNetworkingMessages_ReceiveMessagesOnChannel(int nLocalChannel, SteamNetworkingMessage_t ** ppOutMessages, int nMaxMessages)`
- `Steam.Session.NetworkingMessages.AcceptSessionWithUser` — `bool ISteamNetworkingMessages_AcceptSessionWithUser(const SteamNetworkingIdentity & identityRemote)`
- `Steam.Session.NetworkingMessages.CloseSessionWithUser` — `bool ISteamNetworkingMessages_CloseSessionWithUser(const SteamNetworkingIdentity & identityRemote)`
- `Steam.Session.NetworkingMessages.CloseChannelWithUser` — `bool ISteamNetworkingMessages_CloseChannelWithUser(const SteamNetworkingIdentity & identityRemote, int nLocalChannel)`
- `Steam.Session.NetworkingMessages.GetSessionConnectionInfo` — `ESteamNetworkingConnectionState ISteamNetworkingMessages_GetSessionConnectionInfo(const SteamNetworkingIdentity & identityRemote, SteamNetConnectionInfo_t * pConnectionInfo, SteamNetConnectionRealTimeStatus_t * pQuickStatus)`

## [ISteamNetworkingSockets](https://partner.steamgames.com/doc/api/ISteamNetworkingSockets)

- `Steam.Session.NetworkingSockets.CreateListenSocketIP` — `HSteamListenSocket ISteamNetworkingSockets_CreateListenSocketIP(const SteamNetworkingIPAddr & localAddress, int nOptions, const SteamNetworkingConfigValue_t * pOptions)`
- `Steam.Session.NetworkingSockets.ConnectByIPAddress` — `HSteamNetConnection ISteamNetworkingSockets_ConnectByIPAddress(const SteamNetworkingIPAddr & address, int nOptions, const SteamNetworkingConfigValue_t * pOptions)`
- `Steam.Session.NetworkingSockets.CreateListenSocketP2P` — `HSteamListenSocket ISteamNetworkingSockets_CreateListenSocketP2P(int nLocalVirtualPort, int nOptions, const SteamNetworkingConfigValue_t * pOptions)`
- `Steam.Session.NetworkingSockets.ConnectP2P` — `HSteamNetConnection ISteamNetworkingSockets_ConnectP2P(const SteamNetworkingIdentity & identityRemote, int nRemoteVirtualPort, int nOptions, const SteamNetworkingConfigValue_t * pOptions)`
- `Steam.Session.NetworkingSockets.AcceptConnection` — `EResult ISteamNetworkingSockets_AcceptConnection(HSteamNetConnection hConn)`
- `Steam.Session.NetworkingSockets.CloseConnection` — `bool ISteamNetworkingSockets_CloseConnection(HSteamNetConnection hPeer, int nReason, const char * pszDebug, bool bEnableLinger)`
- `Steam.Session.NetworkingSockets.CloseListenSocket` — `bool ISteamNetworkingSockets_CloseListenSocket(HSteamListenSocket hSocket)`
- `Steam.Session.NetworkingSockets.SetConnectionUserData` — `bool ISteamNetworkingSockets_SetConnectionUserData(HSteamNetConnection hPeer, int64 nUserData)`
- `Steam.Session.NetworkingSockets.GetConnectionUserData` — `int64 ISteamNetworkingSockets_GetConnectionUserData(HSteamNetConnection hPeer)`
- `Steam.Session.NetworkingSockets.SetConnectionName` — `void ISteamNetworkingSockets_SetConnectionName(HSteamNetConnection hPeer, const char * pszName)`
- `Steam.Session.NetworkingSockets.GetConnectionName` — `bool ISteamNetworkingSockets_GetConnectionName(HSteamNetConnection hPeer, char * pszName, int nMaxLen)`
- `Steam.Session.NetworkingSockets.SendMessageToConnection` — `EResult ISteamNetworkingSockets_SendMessageToConnection(HSteamNetConnection hConn, const void * pData, uint32 cbData, int nSendFlags, int64 * pOutMessageNumber)`
- `Steam.Session.NetworkingSockets.SendMessages` — `void ISteamNetworkingSockets_SendMessages(int nMessages, SteamNetworkingMessage_t ** pMessages, int64 * pOutMessageNumberOrResult, bool bDeleteFailedMessages)`
- `Steam.Session.NetworkingSockets.FlushMessagesOnConnection` — `EResult ISteamNetworkingSockets_FlushMessagesOnConnection(HSteamNetConnection hConn)`
- `Steam.Session.NetworkingSockets.ReceiveMessagesOnConnection` — `int ISteamNetworkingSockets_ReceiveMessagesOnConnection(HSteamNetConnection hConn, SteamNetworkingMessage_t ** ppOutMessages, int nMaxMessages)`
- `Steam.Session.NetworkingSockets.GetConnectionInfo` — `bool ISteamNetworkingSockets_GetConnectionInfo(HSteamNetConnection hConn, SteamNetConnectionInfo_t * pInfo)`
- `Steam.Session.NetworkingSockets.GetConnectionRealTimeStatus` — `EResult ISteamNetworkingSockets_GetConnectionRealTimeStatus(HSteamNetConnection hConn, SteamNetConnectionRealTimeStatus_t * pStatus, int nLanes, SteamNetConnectionRealTimeLaneStatus_t * pLanes)`
- `Steam.Session.NetworkingSockets.GetDetailedConnectionStatus` — `int ISteamNetworkingSockets_GetDetailedConnectionStatus(HSteamNetConnection hConn, char * pszBuf, int cbBuf)`
- `Steam.Session.NetworkingSockets.GetListenSocketAddress` — `bool ISteamNetworkingSockets_GetListenSocketAddress(HSteamListenSocket hSocket, SteamNetworkingIPAddr * address)`
- `Steam.Session.NetworkingSockets.CreateSocketPair` — `bool ISteamNetworkingSockets_CreateSocketPair(HSteamNetConnection * pOutConnection1, HSteamNetConnection * pOutConnection2, bool bUseNetworkLoopback, const SteamNetworkingIdentity * pPeerIdentity1, const SteamNetworkingIdentity * pPeerIdentity2)`
- `Steam.Session.NetworkingSockets.ConfigureConnectionLanes` — `EResult ISteamNetworkingSockets_ConfigureConnectionLanes(HSteamNetConnection hConn, int nNumLanes, const int * pLanePriorities, const uint16 * pLaneWeights)`
- `Steam.Session.NetworkingSockets.GetIdentity` — `bool ISteamNetworkingSockets_GetIdentity(SteamNetworkingIdentity * pIdentity)`
- `Steam.Session.NetworkingSockets.InitAuthentication` — `ESteamNetworkingAvailability ISteamNetworkingSockets_InitAuthentication()`
- `Steam.Session.NetworkingSockets.GetAuthenticationStatus` — `ESteamNetworkingAvailability ISteamNetworkingSockets_GetAuthenticationStatus(SteamNetAuthenticationStatus_t * pDetails)`
- `Steam.Session.NetworkingSockets.CreatePollGroup` — `HSteamNetPollGroup ISteamNetworkingSockets_CreatePollGroup()`
- `Steam.Session.NetworkingSockets.DestroyPollGroup` — `bool ISteamNetworkingSockets_DestroyPollGroup(HSteamNetPollGroup hPollGroup)`
- `Steam.Session.NetworkingSockets.SetConnectionPollGroup` — `bool ISteamNetworkingSockets_SetConnectionPollGroup(HSteamNetConnection hConn, HSteamNetPollGroup hPollGroup)`
- `Steam.Session.NetworkingSockets.ReceiveMessagesOnPollGroup` — `int ISteamNetworkingSockets_ReceiveMessagesOnPollGroup(HSteamNetPollGroup hPollGroup, SteamNetworkingMessage_t ** ppOutMessages, int nMaxMessages)`
- `Steam.Session.NetworkingSockets.ReceivedRelayAuthTicket` — `bool ISteamNetworkingSockets_ReceivedRelayAuthTicket(const void * pvTicket, int cbTicket, SteamDatagramRelayAuthTicket * pOutParsedTicket)`
- `Steam.Session.NetworkingSockets.FindRelayAuthTicketForServer` — `int ISteamNetworkingSockets_FindRelayAuthTicketForServer(const SteamNetworkingIdentity & identityGameServer, int nRemoteVirtualPort, SteamDatagramRelayAuthTicket * pOutParsedTicket)`
- `Steam.Session.NetworkingSockets.ConnectToHostedDedicatedServer` — `HSteamNetConnection ISteamNetworkingSockets_ConnectToHostedDedicatedServer(const SteamNetworkingIdentity & identityTarget, int nRemoteVirtualPort, int nOptions, const SteamNetworkingConfigValue_t * pOptions)`
- `Steam.Session.NetworkingSockets.GetHostedDedicatedServerPort` — `uint16 ISteamNetworkingSockets_GetHostedDedicatedServerPort()`
- `Steam.Session.NetworkingSockets.GetHostedDedicatedServerPOPID` — `SteamNetworkingPOPID ISteamNetworkingSockets_GetHostedDedicatedServerPOPID()`
- `Steam.Session.NetworkingSockets.GetHostedDedicatedServerAddress` — `EResult ISteamNetworkingSockets_GetHostedDedicatedServerAddress(SteamDatagramHostedAddress * pRouting)`
- `Steam.Session.NetworkingSockets.CreateHostedDedicatedServerListenSocket` — `HSteamListenSocket ISteamNetworkingSockets_CreateHostedDedicatedServerListenSocket(int nLocalVirtualPort, int nOptions, const SteamNetworkingConfigValue_t * pOptions)`
- `Steam.Session.NetworkingSockets.GetGameCoordinatorServerLogin` — `EResult ISteamNetworkingSockets_GetGameCoordinatorServerLogin(SteamDatagramGameCoordinatorServerLogin * pLoginInfo, int * pcbSignedBlob, void * pBlob)`
- `Steam.Session.NetworkingSockets.ConnectP2PCustomSignaling` — `HSteamNetConnection ISteamNetworkingSockets_ConnectP2PCustomSignaling(ISteamNetworkingConnectionSignaling * pSignaling, const SteamNetworkingIdentity * pPeerIdentity, int nRemoteVirtualPort, int nOptions, const SteamNetworkingConfigValue_t * pOptions)`
- `Steam.Session.NetworkingSockets.ReceivedP2PCustomSignal` — `bool ISteamNetworkingSockets_ReceivedP2PCustomSignal(const void * pMsg, int cbMsg, ISteamNetworkingSignalingRecvContext * pContext)`
- `Steam.Session.NetworkingSockets.GetCertificateRequest` — `bool ISteamNetworkingSockets_GetCertificateRequest(int * pcbBlob, void * pBlob, SteamNetworkingErrMsg & errMsg)`
- `Steam.Session.NetworkingSockets.SetCertificate` — `bool ISteamNetworkingSockets_SetCertificate(const void * pCertificate, int cbCertificate, SteamNetworkingErrMsg & errMsg)`
- `Steam.Session.NetworkingSockets.ResetIdentity` — `void ISteamNetworkingSockets_ResetIdentity(const SteamNetworkingIdentity * pIdentity)`
- `Steam.Session.NetworkingSockets.RunCallbacks` — `void ISteamNetworkingSockets_RunCallbacks()`
- `Steam.Session.NetworkingSockets.BeginAsyncRequestFakeIP` — `bool ISteamNetworkingSockets_BeginAsyncRequestFakeIP(int nNumPorts)`
- `Steam.Session.NetworkingSockets.GetFakeIP` — `void ISteamNetworkingSockets_GetFakeIP(int idxFirstPort, SteamNetworkingFakeIPResult_t * pInfo)`
- `Steam.Session.NetworkingSockets.CreateListenSocketP2PFakeIP` — `HSteamListenSocket ISteamNetworkingSockets_CreateListenSocketP2PFakeIP(int idxFakePort, int nOptions, const SteamNetworkingConfigValue_t * pOptions)`
- `Steam.Session.NetworkingSockets.GetRemoteFakeIPForConnection` — `EResult ISteamNetworkingSockets_GetRemoteFakeIPForConnection(HSteamNetConnection hConn, SteamNetworkingIPAddr * pOutAddr)`
- `Steam.Session.NetworkingSockets.CreateFakeUDPPort` — `ISteamNetworkingFakeUDPPort * ISteamNetworkingSockets_CreateFakeUDPPort(int idxFakeServerPort)`

## [ISteamNetworkingUtils](https://partner.steamgames.com/doc/api/ISteamNetworkingUtils)

- `Steam.Session.NetworkingUtils.AllocateMessage` — `SteamNetworkingMessage_t * ISteamNetworkingUtils_AllocateMessage(int cbAllocateBuffer)`
- `Steam.Session.NetworkingUtils.InitRelayNetworkAccess` — `void ISteamNetworkingUtils_InitRelayNetworkAccess()`
- `Steam.Session.NetworkingUtils.GetRelayNetworkStatus` — `ESteamNetworkingAvailability ISteamNetworkingUtils_GetRelayNetworkStatus(SteamRelayNetworkStatus_t * pDetails)`
- `Steam.Session.NetworkingUtils.GetLocalPingLocation` — `float ISteamNetworkingUtils_GetLocalPingLocation(SteamNetworkPingLocation_t & result)`
- `Steam.Session.NetworkingUtils.EstimatePingTimeBetweenTwoLocations` — `int ISteamNetworkingUtils_EstimatePingTimeBetweenTwoLocations(const SteamNetworkPingLocation_t & location1, const SteamNetworkPingLocation_t & location2)`
- `Steam.Session.NetworkingUtils.EstimatePingTimeFromLocalHost` — `int ISteamNetworkingUtils_EstimatePingTimeFromLocalHost(const SteamNetworkPingLocation_t & remoteLocation)`
- `Steam.Session.NetworkingUtils.ConvertPingLocationToString` — `void ISteamNetworkingUtils_ConvertPingLocationToString(const SteamNetworkPingLocation_t & location, char * pszBuf, int cchBufSize)`
- `Steam.Session.NetworkingUtils.ParsePingLocationString` — `bool ISteamNetworkingUtils_ParsePingLocationString(const char * pszString, SteamNetworkPingLocation_t & result)`
- `Steam.Session.NetworkingUtils.CheckPingDataUpToDate` — `bool ISteamNetworkingUtils_CheckPingDataUpToDate(float flMaxAgeSeconds)`
- `Steam.Session.NetworkingUtils.GetPingToDataCenter` — `int ISteamNetworkingUtils_GetPingToDataCenter(SteamNetworkingPOPID popID, SteamNetworkingPOPID * pViaRelayPoP)`
- `Steam.Session.NetworkingUtils.GetDirectPingToPOP` — `int ISteamNetworkingUtils_GetDirectPingToPOP(SteamNetworkingPOPID popID)`
- `Steam.Session.NetworkingUtils.GetPOPCount` — `int ISteamNetworkingUtils_GetPOPCount()`
- `Steam.Session.NetworkingUtils.GetPOPList` — `int ISteamNetworkingUtils_GetPOPList(SteamNetworkingPOPID * list, int nListSz)`
- `Steam.Session.NetworkingUtils.GetLocalTimestamp` — `SteamNetworkingMicroseconds ISteamNetworkingUtils_GetLocalTimestamp()`
- `Steam.Session.NetworkingUtils.SetDebugOutputFunction` — `void ISteamNetworkingUtils_SetDebugOutputFunction(ESteamNetworkingSocketsDebugOutputType eDetailLevel, FSteamNetworkingSocketsDebugOutput pfnFunc)`
- `Steam.Session.NetworkingUtils.IsFakeIPv4` — `bool ISteamNetworkingUtils_IsFakeIPv4(uint32 nIPv4)`
- `Steam.Session.NetworkingUtils.GetIPv4FakeIPType` — `ESteamNetworkingFakeIPType ISteamNetworkingUtils_GetIPv4FakeIPType(uint32 nIPv4)`
- `Steam.Session.NetworkingUtils.GetRealIdentityForFakeIP` — `EResult ISteamNetworkingUtils_GetRealIdentityForFakeIP(const SteamNetworkingIPAddr & fakeIP, SteamNetworkingIdentity * pOutRealIdentity)`
- `Steam.Session.NetworkingUtils.SetGlobalConfigValueInt32` — `bool ISteamNetworkingUtils_SetGlobalConfigValueInt32(ESteamNetworkingConfigValue eValue, int32 val)`
- `Steam.Session.NetworkingUtils.SetGlobalConfigValueFloat` — `bool ISteamNetworkingUtils_SetGlobalConfigValueFloat(ESteamNetworkingConfigValue eValue, float val)`
- `Steam.Session.NetworkingUtils.SetGlobalConfigValueString` — `bool ISteamNetworkingUtils_SetGlobalConfigValueString(ESteamNetworkingConfigValue eValue, const char * val)`
- `Steam.Session.NetworkingUtils.SetGlobalConfigValuePtr` — `bool ISteamNetworkingUtils_SetGlobalConfigValuePtr(ESteamNetworkingConfigValue eValue, void * val)`
- `Steam.Session.NetworkingUtils.SetConnectionConfigValueInt32` — `bool ISteamNetworkingUtils_SetConnectionConfigValueInt32(HSteamNetConnection hConn, ESteamNetworkingConfigValue eValue, int32 val)`
- `Steam.Session.NetworkingUtils.SetConnectionConfigValueFloat` — `bool ISteamNetworkingUtils_SetConnectionConfigValueFloat(HSteamNetConnection hConn, ESteamNetworkingConfigValue eValue, float val)`
- `Steam.Session.NetworkingUtils.SetConnectionConfigValueString` — `bool ISteamNetworkingUtils_SetConnectionConfigValueString(HSteamNetConnection hConn, ESteamNetworkingConfigValue eValue, const char * val)`
- `Steam.Session.NetworkingUtils.SetGlobalCallback_SteamNetConnectionStatusChanged` — `bool ISteamNetworkingUtils_SetGlobalCallback_SteamNetConnectionStatusChanged(FnSteamNetConnectionStatusChanged fnCallback)`
- `Steam.Session.NetworkingUtils.SetGlobalCallback_SteamNetAuthenticationStatusChanged` — `bool ISteamNetworkingUtils_SetGlobalCallback_SteamNetAuthenticationStatusChanged(FnSteamNetAuthenticationStatusChanged fnCallback)`
- `Steam.Session.NetworkingUtils.SetGlobalCallback_SteamRelayNetworkStatusChanged` — `bool ISteamNetworkingUtils_SetGlobalCallback_SteamRelayNetworkStatusChanged(FnSteamRelayNetworkStatusChanged fnCallback)`
- `Steam.Session.NetworkingUtils.SetGlobalCallback_FakeIPResult` — `bool ISteamNetworkingUtils_SetGlobalCallback_FakeIPResult(FnSteamNetworkingFakeIPResult fnCallback)`
- `Steam.Session.NetworkingUtils.SetGlobalCallback_MessagesSessionRequest` — `bool ISteamNetworkingUtils_SetGlobalCallback_MessagesSessionRequest(FnSteamNetworkingMessagesSessionRequest fnCallback)`
- `Steam.Session.NetworkingUtils.SetGlobalCallback_MessagesSessionFailed` — `bool ISteamNetworkingUtils_SetGlobalCallback_MessagesSessionFailed(FnSteamNetworkingMessagesSessionFailed fnCallback)`
- `Steam.Session.NetworkingUtils.SetConfigValue` — `bool ISteamNetworkingUtils_SetConfigValue(ESteamNetworkingConfigValue eValue, ESteamNetworkingConfigScope eScopeType, intptr_t scopeObj, ESteamNetworkingConfigDataType eDataType, const void * pArg)`
- `Steam.Session.NetworkingUtils.SetConfigValueStruct` — `bool ISteamNetworkingUtils_SetConfigValueStruct(const SteamNetworkingConfigValue_t & opt, ESteamNetworkingConfigScope eScopeType, intptr_t scopeObj)`
- `Steam.Session.NetworkingUtils.GetConfigValue` — `ESteamNetworkingGetConfigValueResult ISteamNetworkingUtils_GetConfigValue(ESteamNetworkingConfigValue eValue, ESteamNetworkingConfigScope eScopeType, intptr_t scopeObj, ESteamNetworkingConfigDataType * pOutDataType, void * pResult, size_t * cbResult)`
- `Steam.Session.NetworkingUtils.GetConfigValueInfo` — `const char * ISteamNetworkingUtils_GetConfigValueInfo(ESteamNetworkingConfigValue eValue, ESteamNetworkingConfigDataType * pOutDataType, ESteamNetworkingConfigScope * pOutScope)`
- `Steam.Session.NetworkingUtils.IterateGenericEditableConfigValues` — `ESteamNetworkingConfigValue ISteamNetworkingUtils_IterateGenericEditableConfigValues(ESteamNetworkingConfigValue eCurrent, bool bEnumerateDevVars)`
- `Steam.Session.NetworkingUtils.SteamNetworkingIPAddr_ToString` — `void ISteamNetworkingUtils_SteamNetworkingIPAddr_ToString(const SteamNetworkingIPAddr & addr, char * buf, uint32 cbBuf, bool bWithPort)`
- `Steam.Session.NetworkingUtils.SteamNetworkingIPAddr_ParseString` — `bool ISteamNetworkingUtils_SteamNetworkingIPAddr_ParseString(SteamNetworkingIPAddr * pAddr, const char * pszStr)`
- `Steam.Session.NetworkingUtils.SteamNetworkingIPAddr_GetFakeIPType` — `ESteamNetworkingFakeIPType ISteamNetworkingUtils_SteamNetworkingIPAddr_GetFakeIPType(const SteamNetworkingIPAddr & addr)`
- `Steam.Session.NetworkingUtils.SteamNetworkingIdentity_ToString` — `void ISteamNetworkingUtils_SteamNetworkingIdentity_ToString(const SteamNetworkingIdentity & identity, char * buf, uint32 cbBuf)`
- `Steam.Session.NetworkingUtils.SteamNetworkingIdentity_ParseString` — `bool ISteamNetworkingUtils_SteamNetworkingIdentity_ParseString(SteamNetworkingIdentity * pIdentity, const char * pszStr)`

## [ISteamGameServer](https://partner.steamgames.com/doc/api/ISteamGameServer)

- `Steam.Session.GameServer.SetProduct` — `void ISteamGameServer_SetProduct(const char * pszProduct)`
- `Steam.Session.GameServer.SetGameDescription` — `void ISteamGameServer_SetGameDescription(const char * pszGameDescription)`
- `Steam.Session.GameServer.SetModDir` — `void ISteamGameServer_SetModDir(const char * pszModDir)`
- `Steam.Session.GameServer.SetDedicatedServer` — `void ISteamGameServer_SetDedicatedServer(bool bDedicated)`
- `Steam.Session.GameServer.LogOn` — `void ISteamGameServer_LogOn(const char * pszToken)`
- `Steam.Session.GameServer.LogOnAnonymous` — `void ISteamGameServer_LogOnAnonymous()`
- `Steam.Session.GameServer.LogOff` — `void ISteamGameServer_LogOff()`
- `Steam.Session.GameServer.BLoggedOn` — `bool ISteamGameServer_BLoggedOn()`
- `Steam.Session.GameServer.BSecure` — `bool ISteamGameServer_BSecure()`
- `Steam.Session.GameServer.GetSteamID` — `uint64_steamid ISteamGameServer_GetSteamID()`
- `Steam.Session.GameServer.WasRestartRequested` — `bool ISteamGameServer_WasRestartRequested()`
- `Steam.Session.GameServer.SetMaxPlayerCount` — `void ISteamGameServer_SetMaxPlayerCount(int cPlayersMax)`
- `Steam.Session.GameServer.SetBotPlayerCount` — `void ISteamGameServer_SetBotPlayerCount(int cBotplayers)`
- `Steam.Session.GameServer.SetServerName` — `void ISteamGameServer_SetServerName(const char * pszServerName)`
- `Steam.Session.GameServer.SetMapName` — `void ISteamGameServer_SetMapName(const char * pszMapName)`
- `Steam.Session.GameServer.SetPasswordProtected` — `void ISteamGameServer_SetPasswordProtected(bool bPasswordProtected)`
- `Steam.Session.GameServer.SetSpectatorPort` — `void ISteamGameServer_SetSpectatorPort(uint16 unSpectatorPort)`
- `Steam.Session.GameServer.SetSpectatorServerName` — `void ISteamGameServer_SetSpectatorServerName(const char * pszSpectatorServerName)`
- `Steam.Session.GameServer.ClearAllKeyValues` — `void ISteamGameServer_ClearAllKeyValues()`
- `Steam.Session.GameServer.SetKeyValue` — `void ISteamGameServer_SetKeyValue(const char * pKey, const char * pValue)`
- `Steam.Session.GameServer.SetGameTags` — `void ISteamGameServer_SetGameTags(const char * pchGameTags)`
- `Steam.Session.GameServer.SetGameData` — `void ISteamGameServer_SetGameData(const char * pchGameData)`
- `Steam.Session.GameServer.SetRegion` — `void ISteamGameServer_SetRegion(const char * pszRegion)`
- `Steam.Session.GameServer.SetAdvertiseServerActive` — `void ISteamGameServer_SetAdvertiseServerActive(bool bActive)`
- `Steam.Session.GameServer.GetAuthSessionTicket` — `HAuthTicket ISteamGameServer_GetAuthSessionTicket(void * pTicket, int cbMaxTicket, uint32 * pcbTicket, const SteamNetworkingIdentity * pSnid)`
- `Steam.Session.GameServer.BeginAuthSession` — `EBeginAuthSessionResult ISteamGameServer_BeginAuthSession(const void * pAuthTicket, int cbAuthTicket, uint64_steamid steamID)`
- `Steam.Session.GameServer.EndAuthSession` — `void ISteamGameServer_EndAuthSession(uint64_steamid steamID)`
- `Steam.Session.GameServer.CancelAuthTicket` — `void ISteamGameServer_CancelAuthTicket(HAuthTicket hAuthTicket)`
- `Steam.Session.GameServer.UserHasLicenseForApp` — `EUserHasLicenseForAppResult ISteamGameServer_UserHasLicenseForApp(uint64_steamid steamID, AppId_t appID)`
- `Steam.Session.GameServer.RequestUserGroupStatus` — `bool ISteamGameServer_RequestUserGroupStatus(uint64_steamid steamIDUser, uint64_steamid steamIDGroup)`
- `Steam.Session.GameServer.GetGameplayStats` — `void ISteamGameServer_GetGameplayStats()`
- `Steam.Session.GameServer.GetServerReputation` — `SteamAPICall_t ISteamGameServer_GetServerReputation()` → `GSReputation_t`
- `Steam.Session.GameServer.GetPublicIP` — `void ISteamGameServer_GetPublicIP(SteamIPAddress_t * outValue)`
- `Steam.Session.GameServer.HandleIncomingPacket` — `bool ISteamGameServer_HandleIncomingPacket(const void * pData, int cbData, uint32 srcIP, uint16 srcPort)`
- `Steam.Session.GameServer.GetNextOutgoingPacket` — `int ISteamGameServer_GetNextOutgoingPacket(void * pOut, int cbMaxOut, uint32 * pNetAdr, uint16 * pPort)`
- `Steam.Session.GameServer.AssociateWithClan` — `SteamAPICall_t ISteamGameServer_AssociateWithClan(uint64_steamid steamIDClan)` → `AssociateWithClanResult_t`
- `Steam.Session.GameServer.ComputeNewPlayerCompatibility` — `SteamAPICall_t ISteamGameServer_ComputeNewPlayerCompatibility(uint64_steamid steamIDNewPlayer)` → `ComputeNewPlayerCompatibilityResult_t`
- `Steam.Session.GameServer.SendUserConnectAndAuthenticate_DEPRECATED` — `bool ISteamGameServer_SendUserConnectAndAuthenticate_DEPRECATED(uint32 unIPClient, const void * pvAuthBlob, uint32 cubAuthBlobSize, CSteamID * pSteamIDUser)`
- `Steam.Session.GameServer.CreateUnauthenticatedUserConnection` — `uint64_steamid ISteamGameServer_CreateUnauthenticatedUserConnection()`
- `Steam.Session.GameServer.SendUserDisconnect_DEPRECATED` — `void ISteamGameServer_SendUserDisconnect_DEPRECATED(uint64_steamid steamIDUser)`
- `Steam.Session.GameServer.BUpdateUserData` — `bool ISteamGameServer_BUpdateUserData(uint64_steamid steamIDUser, const char * pchPlayerName, uint32 uScore)`

## [ISteamGameServerStats](https://partner.steamgames.com/doc/api/ISteamGameServerStats)

- `Steam.Session.GameServerStats.RequestUserStats` — `SteamAPICall_t ISteamGameServerStats_RequestUserStats(uint64_steamid steamIDUser)` → `GSStatsReceived_t`
- `Steam.Session.GameServerStats.GetUserStatInt32` — `bool ISteamGameServerStats_GetUserStatInt32(uint64_steamid steamIDUser, const char * pchName, int32 * pData)`
- `Steam.Session.GameServerStats.GetUserStatFloat` — `bool ISteamGameServerStats_GetUserStatFloat(uint64_steamid steamIDUser, const char * pchName, float * pData)`
- `Steam.Session.GameServerStats.GetUserAchievement` — `bool ISteamGameServerStats_GetUserAchievement(uint64_steamid steamIDUser, const char * pchName, bool * pbAchieved)`
- `Steam.Session.GameServerStats.SetUserStatInt32` — `bool ISteamGameServerStats_SetUserStatInt32(uint64_steamid steamIDUser, const char * pchName, int32 nData)`
- `Steam.Session.GameServerStats.SetUserStatFloat` — `bool ISteamGameServerStats_SetUserStatFloat(uint64_steamid steamIDUser, const char * pchName, float fData)`
- `Steam.Session.GameServerStats.UpdateUserAvgRateStat` — `bool ISteamGameServerStats_UpdateUserAvgRateStat(uint64_steamid steamIDUser, const char * pchName, float flCountThisSession, double dSessionLength)`
- `Steam.Session.GameServerStats.SetUserAchievement` — `bool ISteamGameServerStats_SetUserAchievement(uint64_steamid steamIDUser, const char * pchName)`
- `Steam.Session.GameServerStats.ClearUserAchievement` — `bool ISteamGameServerStats_ClearUserAchievement(uint64_steamid steamIDUser, const char * pchName)`
- `Steam.Session.GameServerStats.StoreUserStats` — `SteamAPICall_t ISteamGameServerStats_StoreUserStats(uint64_steamid steamIDUser)` → `GSStatsStored_t`

## [ISteamNetworkingFakeUDPPort](https://partner.steamgames.com/doc/api/ISteamNetworkingFakeUDPPort)

- `Steam.Session.NetworkingFakeUDPPort.DestroyFakeUDPPort` — `void ISteamNetworkingFakeUDPPort_DestroyFakeUDPPort(ISteamNetworkingFakeUDPPort* self)`
- `Steam.Session.NetworkingFakeUDPPort.SendMessageToFakeIP` — `EResult ISteamNetworkingFakeUDPPort_SendMessageToFakeIP(ISteamNetworkingFakeUDPPort* self, const SteamNetworkingIPAddr & remoteAddress, const void * pData, uint32 cbData, int nSendFlags)`
- `Steam.Session.NetworkingFakeUDPPort.ReceiveMessages` — `int ISteamNetworkingFakeUDPPort_ReceiveMessages(ISteamNetworkingFakeUDPPort* self, SteamNetworkingMessage_t ** ppOutMessages, int nMaxMessages)`
- `Steam.Session.NetworkingFakeUDPPort.ScheduleCleanup` — `void ISteamNetworkingFakeUDPPort_ScheduleCleanup(ISteamNetworkingFakeUDPPort* self, const SteamNetworkingIPAddr & remoteAddress)`

## SteamIPAddress_t

- `Steam.Session.Raw.SteamIPAddress_t_IsSet` — `bool SteamIPAddress_t_IsSet(SteamIPAddress_t* self)`

## MatchMakingKeyValuePair_t

- `Steam.Session.Raw.MatchMakingKeyValuePair_t_Construct` — `void MatchMakingKeyValuePair_t_Construct(MatchMakingKeyValuePair_t* self)`

## servernetadr_t

- `Steam.Session.Raw.servernetadr_t_Construct` — `void servernetadr_t_Construct(servernetadr_t* self)`
- `Steam.Session.Raw.servernetadr_t_Init` — `void servernetadr_t_Init(servernetadr_t* self, unsigned int ip, uint16 usQueryPort, uint16 usConnectionPort)`
- `Steam.Session.Raw.servernetadr_t_GetQueryPort` — `uint16 servernetadr_t_GetQueryPort(servernetadr_t* self)`
- `Steam.Session.Raw.servernetadr_t_SetQueryPort` — `void servernetadr_t_SetQueryPort(servernetadr_t* self, uint16 usPort)`
- `Steam.Session.Raw.servernetadr_t_GetConnectionPort` — `uint16 servernetadr_t_GetConnectionPort(servernetadr_t* self)`
- `Steam.Session.Raw.servernetadr_t_SetConnectionPort` — `void servernetadr_t_SetConnectionPort(servernetadr_t* self, uint16 usPort)`
- `Steam.Session.Raw.servernetadr_t_GetIP` — `uint32 servernetadr_t_GetIP(servernetadr_t* self)`
- `Steam.Session.Raw.servernetadr_t_SetIP` — `void servernetadr_t_SetIP(servernetadr_t* self, uint32 unIP)`
- `Steam.Session.Raw.servernetadr_t_GetConnectionAddressString` — `const char * servernetadr_t_GetConnectionAddressString(servernetadr_t* self)`
- `Steam.Session.Raw.servernetadr_t_GetQueryAddressString` — `const char * servernetadr_t_GetQueryAddressString(servernetadr_t* self)`
- `Steam.Session.Raw.servernetadr_t_IsLessThan` — `bool servernetadr_t_IsLessThan(servernetadr_t* self, const servernetadr_t & netadr)`
- `Steam.Session.Raw.servernetadr_t_Assign` — `void servernetadr_t_Assign(servernetadr_t* self, const servernetadr_t & that)`
- `Steam.Session.Raw.servernetadr_t_IsEqualTo` — `bool servernetadr_t_IsEqualTo(servernetadr_t* self, const servernetadr_t & rhs)`

## gameserveritem_t

- `Steam.Session.Raw.gameserveritem_t_Construct` — `void gameserveritem_t_Construct(gameserveritem_t* self)`
- `Steam.Session.Raw.gameserveritem_t_GetName` — `const char * gameserveritem_t_GetName(gameserveritem_t* self)`
- `Steam.Session.Raw.gameserveritem_t_SetName` — `void gameserveritem_t_SetName(gameserveritem_t* self, const char * pName)`
- `Steam.Session.Raw.gameserveritem_t_IsEqualTo` — `bool gameserveritem_t_IsEqualTo(gameserveritem_t* self, const gameserveritem_t & rhs)`

## SteamNetworkingIPAddr

- `Steam.Session.Raw.SteamNetworkingIPAddr_Clear` — `void SteamNetworkingIPAddr_Clear(SteamNetworkingIPAddr* self)`
- `Steam.Session.Raw.SteamNetworkingIPAddr_IsIPv6AllZeros` — `bool SteamNetworkingIPAddr_IsIPv6AllZeros(SteamNetworkingIPAddr* self)`
- `Steam.Session.Raw.SteamNetworkingIPAddr_SetIPv6` — `void SteamNetworkingIPAddr_SetIPv6(SteamNetworkingIPAddr* self, const uint8 * ipv6, uint16 nPort)`
- `Steam.Session.Raw.SteamNetworkingIPAddr_SetIPv4` — `void SteamNetworkingIPAddr_SetIPv4(SteamNetworkingIPAddr* self, uint32 nIP, uint16 nPort)`
- `Steam.Session.Raw.SteamNetworkingIPAddr_IsIPv4` — `bool SteamNetworkingIPAddr_IsIPv4(SteamNetworkingIPAddr* self)`
- `Steam.Session.Raw.SteamNetworkingIPAddr_GetIPv4` — `uint32 SteamNetworkingIPAddr_GetIPv4(SteamNetworkingIPAddr* self)`
- `Steam.Session.Raw.SteamNetworkingIPAddr_SetIPv6LocalHost` — `void SteamNetworkingIPAddr_SetIPv6LocalHost(SteamNetworkingIPAddr* self, uint16 nPort)`
- `Steam.Session.Raw.SteamNetworkingIPAddr_IsLocalHost` — `bool SteamNetworkingIPAddr_IsLocalHost(SteamNetworkingIPAddr* self)`
- `Steam.Session.Raw.SteamNetworkingIPAddr_ToString` — `void SteamNetworkingIPAddr_ToString(SteamNetworkingIPAddr* self, char * buf, uint32 cbBuf, bool bWithPort)`
- `Steam.Session.Raw.SteamNetworkingIPAddr_ParseString` — `bool SteamNetworkingIPAddr_ParseString(SteamNetworkingIPAddr* self, const char * pszStr)`
- `Steam.Session.Raw.SteamNetworkingIPAddr_IsEqualTo` — `bool SteamNetworkingIPAddr_IsEqualTo(SteamNetworkingIPAddr* self, const SteamNetworkingIPAddr & x)`
- `Steam.Session.Raw.SteamNetworkingIPAddr_GetFakeIPType` — `ESteamNetworkingFakeIPType SteamNetworkingIPAddr_GetFakeIPType(SteamNetworkingIPAddr* self)`
- `Steam.Session.Raw.SteamNetworkingIPAddr_IsFakeIP` — `bool SteamNetworkingIPAddr_IsFakeIP(SteamNetworkingIPAddr* self)`

## SteamNetworkingIdentity

- `Steam.Session.Raw.SteamNetworkingIdentity_Clear` — `void SteamNetworkingIdentity_Clear(SteamNetworkingIdentity* self)`
- `Steam.Session.Raw.SteamNetworkingIdentity_IsInvalid` — `bool SteamNetworkingIdentity_IsInvalid(SteamNetworkingIdentity* self)`
- `Steam.Session.Raw.SteamNetworkingIdentity_SetSteamID` — `void SteamNetworkingIdentity_SetSteamID(SteamNetworkingIdentity* self, uint64_steamid steamID)`
- `Steam.Session.Raw.SteamNetworkingIdentity_GetSteamID` — `uint64_steamid SteamNetworkingIdentity_GetSteamID(SteamNetworkingIdentity* self)`
- `Steam.Session.Raw.SteamNetworkingIdentity_SetSteamID64` — `void SteamNetworkingIdentity_SetSteamID64(SteamNetworkingIdentity* self, uint64 steamID)`
- `Steam.Session.Raw.SteamNetworkingIdentity_GetSteamID64` — `uint64 SteamNetworkingIdentity_GetSteamID64(SteamNetworkingIdentity* self)`
- `Steam.Session.Raw.SteamNetworkingIdentity_SetXboxPairwiseID` — `bool SteamNetworkingIdentity_SetXboxPairwiseID(SteamNetworkingIdentity* self, const char * pszString)`
- `Steam.Session.Raw.SteamNetworkingIdentity_GetXboxPairwiseID` — `const char * SteamNetworkingIdentity_GetXboxPairwiseID(SteamNetworkingIdentity* self)`
- `Steam.Session.Raw.SteamNetworkingIdentity_SetPSNID` — `void SteamNetworkingIdentity_SetPSNID(SteamNetworkingIdentity* self, uint64 id)`
- `Steam.Session.Raw.SteamNetworkingIdentity_GetPSNID` — `uint64 SteamNetworkingIdentity_GetPSNID(SteamNetworkingIdentity* self)`
- `Steam.Session.Raw.SteamNetworkingIdentity_SetIPAddr` — `void SteamNetworkingIdentity_SetIPAddr(SteamNetworkingIdentity* self, const SteamNetworkingIPAddr & addr)`
- `Steam.Session.Raw.SteamNetworkingIdentity_GetIPAddr` — `const SteamNetworkingIPAddr * SteamNetworkingIdentity_GetIPAddr(SteamNetworkingIdentity* self)`
- `Steam.Session.Raw.SteamNetworkingIdentity_SetIPv4Addr` — `void SteamNetworkingIdentity_SetIPv4Addr(SteamNetworkingIdentity* self, uint32 nIPv4, uint16 nPort)`
- `Steam.Session.Raw.SteamNetworkingIdentity_GetIPv4` — `uint32 SteamNetworkingIdentity_GetIPv4(SteamNetworkingIdentity* self)`
- `Steam.Session.Raw.SteamNetworkingIdentity_GetFakeIPType` — `ESteamNetworkingFakeIPType SteamNetworkingIdentity_GetFakeIPType(SteamNetworkingIdentity* self)`
- `Steam.Session.Raw.SteamNetworkingIdentity_IsFakeIP` — `bool SteamNetworkingIdentity_IsFakeIP(SteamNetworkingIdentity* self)`
- `Steam.Session.Raw.SteamNetworkingIdentity_SetLocalHost` — `void SteamNetworkingIdentity_SetLocalHost(SteamNetworkingIdentity* self)`
- `Steam.Session.Raw.SteamNetworkingIdentity_IsLocalHost` — `bool SteamNetworkingIdentity_IsLocalHost(SteamNetworkingIdentity* self)`
- `Steam.Session.Raw.SteamNetworkingIdentity_SetGenericString` — `bool SteamNetworkingIdentity_SetGenericString(SteamNetworkingIdentity* self, const char * pszString)`
- `Steam.Session.Raw.SteamNetworkingIdentity_GetGenericString` — `const char * SteamNetworkingIdentity_GetGenericString(SteamNetworkingIdentity* self)`
- `Steam.Session.Raw.SteamNetworkingIdentity_SetGenericBytes` — `bool SteamNetworkingIdentity_SetGenericBytes(SteamNetworkingIdentity* self, const void * data, uint32 cbLen)`
- `Steam.Session.Raw.SteamNetworkingIdentity_GetGenericBytes` — `const uint8 * SteamNetworkingIdentity_GetGenericBytes(SteamNetworkingIdentity* self, int & cbLen)`
- `Steam.Session.Raw.SteamNetworkingIdentity_IsEqualTo` — `bool SteamNetworkingIdentity_IsEqualTo(SteamNetworkingIdentity* self, const SteamNetworkingIdentity & x)`
- `Steam.Session.Raw.SteamNetworkingIdentity_ToString` — `void SteamNetworkingIdentity_ToString(SteamNetworkingIdentity* self, char * buf, uint32 cbBuf)`
- `Steam.Session.Raw.SteamNetworkingIdentity_ParseString` — `bool SteamNetworkingIdentity_ParseString(SteamNetworkingIdentity* self, const char * pszStr)`

## SteamNetworkingMessage_t

- `Steam.Session.Raw.SteamNetworkingMessage_t_Release` — `void SteamNetworkingMessage_t_Release(SteamNetworkingMessage_t* self)`

## SteamNetworkingConfigValue_t

- `Steam.Session.Raw.SteamNetworkingConfigValue_t_SetInt32` — `void SteamNetworkingConfigValue_t_SetInt32(SteamNetworkingConfigValue_t* self, ESteamNetworkingConfigValue eVal, int32_t data)`
- `Steam.Session.Raw.SteamNetworkingConfigValue_t_SetInt64` — `void SteamNetworkingConfigValue_t_SetInt64(SteamNetworkingConfigValue_t* self, ESteamNetworkingConfigValue eVal, int64_t data)`
- `Steam.Session.Raw.SteamNetworkingConfigValue_t_SetFloat` — `void SteamNetworkingConfigValue_t_SetFloat(SteamNetworkingConfigValue_t* self, ESteamNetworkingConfigValue eVal, float data)`
- `Steam.Session.Raw.SteamNetworkingConfigValue_t_SetPtr` — `void SteamNetworkingConfigValue_t_SetPtr(SteamNetworkingConfigValue_t* self, ESteamNetworkingConfigValue eVal, void * data)`
- `Steam.Session.Raw.SteamNetworkingConfigValue_t_SetString` — `void SteamNetworkingConfigValue_t_SetString(SteamNetworkingConfigValue_t* self, ESteamNetworkingConfigValue eVal, const char * data)`

## SteamDatagramHostedAddress

- `Steam.Session.Raw.SteamDatagramHostedAddress_Clear` — `void SteamDatagramHostedAddress_Clear(SteamDatagramHostedAddress* self)`
- `Steam.Session.Raw.SteamDatagramHostedAddress_GetPopID` — `SteamNetworkingPOPID SteamDatagramHostedAddress_GetPopID(SteamDatagramHostedAddress* self)`
- `Steam.Session.Raw.SteamDatagramHostedAddress_SetDevAddress` — `void SteamDatagramHostedAddress_SetDevAddress(SteamDatagramHostedAddress* self, uint32 nIP, uint16 nPort, SteamNetworkingPOPID popid)`
