# Steam client operation index

The [client guide](client-protocol.md) explains setup, authorization and examples. This index lists 599 named calls, 81 notifications and 3 requests from Steam that the app can answer. The guide covers higher-level helpers.

Pass the exact operation name as `method`. Put its arguments inside `params`. With `describe` you can inspect field names, nested records, enum values and array types offline. 64-bit values use decimal strings. Bytes use standard base64. Read the [typed records](../protocol/operations.d.mts) for the full field list.

```json
{"method":"describe","operation":"Player.GetAvatarFrame"}
```

A one-way send reports local dispatch. It does not establish server acceptance. Operations marked **confirm** require an explicit `"confirm":true` at the top level. Ask the user before acting. Permissions depend on the account, application and server.

## Coverage

The [pinned Steam declarations](https://github.com/SteamTracking/Protobufs/tree/b0fca8fcaa149fefd36969c0437227f67edb00ad/steam) contain 669 unified methods in the Steam client service files. This build maps 545 outgoing calls, 68 one-way notifications and 3 incoming requests from that snapshot. The QR provider handles 2 methods. The other 51 have indexed signatures only. The binding also supports 12 provider declarations and 55 older messages with numeric IDs.

These counts describe the protocol bindings. Steam checks permissions at runtime. A mapping does not guarantee that a particular account can use it. Game-specific coordinator protocols are outside this inventory.

Use `describe` with `"event":true` to inspect incoming messages. For an **Incoming** request, use [reply](client-protocol.md#answer-a-request-from-steam) with its request ID. **Owner** means the client supplies the approved Steam ID. **Filtered** means only the application fields in the generated records are available.

The client filters 30 declarations. See [filtered records](client-protocol.md#filtered-records) for details.

### Provider-managed sign-in

These aliases use the same local QR approval as the regular helpers. No sign-in credentials are accepted or returned.

- `Authentication.BeginAuthSessionViaQR` uses `connect` in QR mode.
- `Authentication.PollAuthSessionStatus` uses `status` for the same QR account.

### Restricted declarations

These names can be inspected with `describe`. Sending them directly returns `restricted`. They have no application dispatcher or payload codec.

| Name | Direction | Reason |
| --- | --- | --- |
| `Authentication.BeginAuthSessionViaCredentials` | request | Sign-in and session management stay with Steam and the QR provider. |
| `Authentication.GenerateAccessTokenForApp` | request | Sign-in and session management stay with Steam and the QR provider. |
| `Authentication.GetAuthSessionInfo` | request | Sign-in and session management stay with Steam and the QR provider. |
| `Authentication.GetAuthSessionRiskInfo` | request | Sign-in and session management stay with Steam and the QR provider. |
| `Authentication.GetPasswordRSAPublicKey` | request | Sign-in and session management stay with Steam and the QR provider. |
| `Authentication.NotifyRiskQuizResults` | send | Sign-in and session management stay with Steam and the QR provider. |
| `Authentication.RevokeRefreshToken` | request | Sign-in and session management stay with Steam and the QR provider. |
| `Authentication.RevokeToken` | request | Sign-in and session management stay with Steam and the QR provider. |
| `Authentication.UpdateAuthSessionWithMobileConfirmation` | request | Sign-in and session management stay with Steam and the QR provider. |
| `Authentication.UpdateAuthSessionWithSteamGuardCode` | request | Sign-in and session management stay with Steam and the QR provider. |
| `AuthenticationSupport.GetTokenHistory` | request | Requires Steam account support access. |
| `AuthenticationSupport.MarkTokenCompromised` | request | Requires Steam account support access. |
| `AuthenticationSupport.QueryRefreshTokenByID` | request | Requires Steam account support access. |
| `AuthenticationSupport.QueryRefreshTokensByAccount` | request | Requires Steam account support access. |
| `AuthenticationSupport.RevokeToken` | request | Requires Steam account support access. |
| `Cloud.GetClientEncryptionKey` | request | The client does not export encryption keys. |
| `Credentials.GetAccountAuthSecret` | request | Email validation, Guard codes and account secrets stay in Steam. |
| `Credentials.SteamGuardPhishingReport` | request | Email validation, Guard codes and account secrets stay in Steam. |
| `Credentials.ValidateEmailAddress` | request | Email validation, Guard codes and account secrets stay in Steam. |
| `Econ.ClientGetItemShopOverlayAuthURL` | request | Requires the Steam overlay sign-in flow. |
| `EmbeddedClient.AuthorizeCurrentDevice` | request | Device authorization belongs to Steam. |
| `FamilyGroups.ClearCooldownSkip` | request | Family overrides and rollbacks require Steam administration. |
| `FamilyGroups.ForceAcceptInvite` | request | Family overrides and rollbacks require Steam administration. |
| `FamilyGroups.RollbackFamilyGroup` | request | Family overrides and rollbacks require Steam administration. |
| `FamilyGroups.SetFamilyCooldownOverrides` | request | Family overrides and rollbacks require Steam administration. |
| `Offline.GetOfflineLogonTicket` | request | The online client does not export offline login tickets. |
| `Offline.GetUnsignedOfflineLogonTicket` | request | The online client does not export offline login tickets. |
| `Parental.DisableParentalSettings` | request | PIN verification, changes and recovery stay in Steam Families. |
| `Parental.EnableParentalSettings` | request | PIN verification, changes and recovery stay in Steam Families. |
| `Parental.RequestRecoveryCode` | request | PIN verification, changes and recovery stay in Steam Families. |
| `Parental.SetParentalSettings` | request | PIN verification, changes and recovery stay in Steam Families. |
| `Parental.ValidatePassword` | request | PIN verification, changes and recovery stay in Steam Families. |
| `Parental.ValidateToken` | request | PIN verification, changes and recovery stay in Steam Families. |
| `RemoteClient.AllocateRelayServer` | request | Requires a paired device transport with its own handshake. |
| `RemoteClient.GetPairingInfo` | request | Requires a paired device transport with its own handshake. |
| `RemoteClient.NotifyReplyPacket` | send | Requires a paired device transport with its own handshake. |
| `RemoteClient.SendSteamBroadcastPacket` | send | Requires a paired device transport with its own handshake. |
| `RemoteClient.SendSteamToSteamPacket` | send | Requires a paired device transport with its own handshake. |
| `Secrets.KeyEscrow` | request | The client does not handle key escrow. |
| `TestExternalPrivilege.CallClient` | request | Internal privilege test. |
| `TestServerFromClient.ClientCallAuthed1` | request | Internal authorization test. |
| `TestServerFromClient.ClientCallAuthed2` | request | Internal authorization test. |
| `TestServerFromClient.ClientCallAuthed3` | request | Internal authorization test. |
| `TestServerFromClient.ClientCallAuthed4` | request | Internal authorization test. |
| `TimedTrial.ResetPlaytime` | request | Trial resets require Steam administration. |
| `TwoFactor.AddAuthenticator` | request | Authenticator setup and recovery require Steam Guard. |
| `TwoFactor.FinalizeAddAuthenticator` | request | Authenticator setup and recovery require Steam Guard. |
| `TwoFactor.RemoveAuthenticator` | request | Authenticator setup and recovery require Steam Guard. |
| `TwoFactor.RemoveAuthenticatorViaChallengeContinue` | request | Authenticator setup and recovery require Steam Guard. |
| `TwoFactor.RemoveAuthenticatorViaChallengeStart` | request | Authenticator setup and recovery require Steam Guard. |
| `TwoFactor.UpdateTokenVersion` | request | Authenticator setup and recovery require Steam Guard. |

## Services

[AccountHardware](#accounthardware) · [AccountHardwarePromotions](#accounthardwarepromotions) · [Authentication](#authentication) · [Broadcast](#broadcast) · [BroadcastClient](#broadcastclient) · [Chat](#chat) · [ChatRoom](#chatroom) · [ChatRoomClient](#chatroomclient) · [ChatUsability](#chatusability) · [ChatUsabilityClient](#chatusabilityclient) · [Clan](#clan) · [ClanChatRooms](#clanchatrooms) · [Client](#client) · [ClientMetrics](#clientmetrics) · [Cloud](#cloud) · [CloudClient](#cloudclient) · [CloudGaming](#cloudgaming) · [CommentModeration](#commentmoderation) · [Community](#community) · [CommunityLinkFilter](#communitylinkfilter) · [ContentBuilder](#contentbuilder) · [ContentServerDirectory](#contentserverdirectory) · [Credentials](#credentials) · [DataPublisher](#datapublisher) · [DepotContentDetection](#depotcontentdetection) · [Econ](#econ) · [EconMarket](#econmarket) · [FamilyGroups](#familygroups) · [FamilyGroupsClient](#familygroupsclient) · [FileVerification](#fileverification) · [FovasVideo](#fovasvideo) · [FriendMessages](#friendmessages) · [FriendMessagesClient](#friendmessagesclient) · [FriendsList](#friendslist) · [FriendsListClient](#friendslistclient) · [GameNetworking](#gamenetworking) · [GameNotifications](#gamenotifications) · [GameNotificationsClient](#gamenotificationsclient) · [GameRecordingClip](#gamerecordingclip) · [GameServerClient](#gameserverclient) · [GameServers](#gameservers) · [Inventory](#inventory) · [InventoryClient](#inventoryclient) · [LobbyMatchmakingLegacy](#lobbymatchmakinglegacy) · [MarketingMessages](#marketingmessages) · [Parental](#parental) · [ParentalClient](#parentalclient) · [Parties](#parties) · [PartnerApps](#partnerapps) · [Player](#player) · [PlayerClient](#playerclient) · [PublishedFile](#publishedfile) · [PublishedFileClient](#publishedfileclient) · [QueuedMatchmaking](#queuedmatchmaking) · [QueuedMatchmakingGameHost](#queuedmatchmakinggamehost) · [RemoteClient](#remoteclient) · [RemoteClientSteamClient](#remoteclientsteamclient) · [Shader](#shader) · [SiteLicense](#sitelicense) · [SiteManagerClient](#sitemanagerclient) · [SteamNotification](#steamnotification) · [SteamNotificationClient](#steamnotificationclient) · [SteamTV](#steamtv) · [Store](#store) · [StoreBrowse](#storebrowse) · [StoreClient](#storeclient) · [TestServerFromClient](#testserverfromclient) · [TestSteamClient](#teststeamclient) · [TimedTrial](#timedtrial) · [TwoFactor](#twofactor) · [UserAccount](#useraccount) · [ValveHWSurvey](#valvehwsurvey) · [Video](#video) · [VideoClient](#videoclient) · [VideoClip](#videoclip) · [Workshop](#workshop)

### AccountHardware

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.AccountHardware.CompleteSteamControllerRegistration` | Request | `CAccountHardware_CompleteSteamControllerRegistration_Request` | `CAccountHardware_CompleteSteamControllerRegistration_Response` |
| `Steam.Protocol.AccountHardware.DeRegisterSteamController` | Request | `CAccountHardware_DeRegisterSteamController_Request` | `CAccountHardware_DeRegisterSteamController_Response` |
| `Steam.Protocol.AccountHardware.GetControllerPersonalizationFile` | Request | `CAccountHardware_GetPersonalizationFile_Request` | `CAccountHardware_GetPersonalizationFile_Response` |
| `Steam.Protocol.AccountHardware.GetDesiredControllerConfigForApp` | Request | `CAccountHardware_SteamControllerGetConfig_Request` | `CAccountHardware_SteamControllerGetConfig_Response` |
| `Steam.Protocol.AccountHardware.GetSavedHardwareList` | Request | `CAccountHardware_GetSavedHardwareList_Request` | `CAccountHardware_GetSavedHardwareList_Response` |
| `Steam.Protocol.AccountHardware.GetSteamDeckComponents` | Request | `CAccountHardware_GetSteamDeckComponents_Request` | `CAccountHardware_GetSteamDeckComponents_Response` |
| `Steam.Protocol.AccountHardware.ManageSavedHardware` | Request | `CAccountHardware_ManageSavedHardware_Request` | `CAccountHardware_ManageSavedHardware_Response` |
| `Steam.Protocol.AccountHardware.QueryAccountsRegisteredToController` | Request | `CAccountHardware_QueryAccountsRegisteredToSerial_Request` | `CAccountHardware_QueryAccountsRegisteredToSerial_Response` |
| `Steam.Protocol.AccountHardware.RegisterSteamController` | Request | `CAccountHardware_RegisterSteamController_Request` | `CAccountHardware_RegisterSteamController_Response` |
| `Steam.Protocol.AccountHardware.RegisterSteamMachine` | Request | `CAccountHardware_RegisterSteamMachine_Request` | `CAccountHardware_RegisterSteamMachine_Response` |
| `Steam.Protocol.AccountHardware.RegisterValveIndexComponent` | Request | `CAccountHardware_RegisterValveIndexComponent_Request` | `CAccountHardware_RegisterValveIndexComponent_Response` |
| `Steam.Protocol.AccountHardware.SaveHardware` | Request | `CAccountHardware_SaveHardware_Request` | `CAccountHardware_SaveHardware_Response` |
| `Steam.Protocol.AccountHardware.SetControllerPersonalizationFile` | Request | `CAccountHardware_SetPersonalizationFile_Request` | `CAccountHardware_SetPersonalizationFile_Response` |
| `Steam.Protocol.AccountHardware.SetDesiredControllerConfigForApp` | Request | `CAccountHardware_SteamControllerSetConfig_Request` | `CAccountHardware_SteamControllerSetConfig_Response` |
| `Steam.Protocol.AccountHardware.UpdateControllerUsageReport` | Request | `CAccountHardware_UpdateControllerUsageReport_Request` | `CAccountHardware_UpdateControllerUsageReport_Response` |
| `Steam.Protocol.AccountHardware.VRCompatibilityCheck` | Request | `CAccountHardware_VRCompatibilityCheck_Request` | `CAccountHardware_VRCompatibilityCheck_Response` |

### AccountHardwarePromotions

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.AccountHardwarePromotions.RedeemFramePromoPackage` | Request | `CAccountHardwarePromotions_RedeemFramePromoPackage_Request` | `CAccountHardwarePromotions_RedeemFramePromoPackage_Response` |

### Authentication

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.Authentication.EnumerateTokens` | Request **Filtered** | `CAuthentication_RefreshToken_Enumerate_Request` | `CAuthentication_RefreshToken_Enumerate_Response` |
| `Steam.Protocol.Authentication.GetAuthSessionsForAccount` | Request **Filtered** | `CAuthentication_GetAuthSessionsForAccount_Request` | `OpenSteamworksSessionCount` |

### Broadcast

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.Broadcast.BeginBroadcastSession` | Request **confirm** **Filtered** | `CBroadcast_BeginBroadcastSession_Request` | `CBroadcast_BeginBroadcastSession_Response` |
| `Steam.Protocol.Broadcast.EndBroadcastSession` | Request | `CBroadcast_EndBroadcastSession_Request` | `CBroadcast_EndBroadcastSession_Response` |
| `Steam.Protocol.Broadcast.GetBroadcastChatInfo` | Request | `CBroadcast_GetBroadcastChatInfo_Request` | `CBroadcast_GetBroadcastChatInfo_Response` |
| `Steam.Protocol.Broadcast.GetBroadcastChatUserNames` | Request | `CBroadcast_GetBroadcastChatUserNames_Request` | `CBroadcast_GetBroadcastChatUserNames_Response` |
| `Steam.Protocol.Broadcast.GetBroadcastStatus` | Request | `CBroadcast_GetBroadcastStatus_Request` | `CBroadcast_GetBroadcastStatus_Response` |
| `Steam.Protocol.Broadcast.GetBroadcastThumbnail` | Request | `CBroadcast_GetBroadcastThumbnail_Request` | `CBroadcast_GetBroadcastThumbnail_Response` |
| `Steam.Protocol.Broadcast.GetBroadcastUploadStats` | Request | `CBroadcast_GetBroadcastUploadStats_Request` | `CBroadcast_GetBroadcastUploadStats_Response` |
| `Steam.Protocol.Broadcast.GetBroadcastViewerStats` | Request | `CBroadcast_GetBroadcastViewerStats_Request` | `CBroadcast_GetBroadcastViewerStats_Response` |
| `Steam.Protocol.Broadcast.GetBuildClipStatus` | Request | `CBroadcast_GetBuildClipStatus_Request` | `CBroadcast_GetBuildClipStatus_Response` |
| `Steam.Protocol.Broadcast.GetClipDetails` | Request | `CBroadcast_GetClipDetails_Request` | `CBroadcast_GetClipDetails_Response` |
| `Steam.Protocol.Broadcast.GetRTMPInfo` | Request **Owner** **Filtered** | `CBroadcast_GetRTMPInfo_Request` | `CBroadcast_GetRTMPInfo_Response` |
| `Steam.Protocol.Broadcast.HeartbeatBroadcast` | Send | `CBroadcast_HeartbeatBroadcast_Notification` | — |
| `Steam.Protocol.Broadcast.InviteToBroadcast` | Request | `CBroadcast_InviteToBroadcast_Request` | `CBroadcast_InviteToBroadcast_Response` |
| `Steam.Protocol.Broadcast.MuteBroadcastChatUser` | Request | `CBroadcast_MuteBroadcastChatUser_Request` | `CBroadcast_MuteBroadcastChatUser_Response` |
| `Steam.Protocol.Broadcast.NotifyBroadcastSessionHeartbeat` | Send | `CBroadcast_NotifyBroadcastSessionHeartbeat_Notification` | — |
| `Steam.Protocol.Broadcast.NotifyBroadcastUploadStop` | Send | `CBroadcast_NotifyBroadcastUploadStop_Notification` | — |
| `Steam.Protocol.Broadcast.NotifyWebRTCHaveTURNServer` | Send | `CBroadcast_WebRTCHaveTURNServer_Notification` | — |
| `Steam.Protocol.Broadcast.PostChatMessage` | Request | `CBroadcast_PostChatMessage_Request` | `CBroadcast_PostChatMessage_Response` |
| `Steam.Protocol.Broadcast.RemoveUserChatText` | Request | `CBroadcast_RemoveUserChatText_Request` | `CBroadcast_RemoveUserChatText_Response` |
| `Steam.Protocol.Broadcast.SendBroadcastStateToServer` | Request | `CBroadcast_SendBroadcastStateToServer_Request` | `CBroadcast_SendBroadcastStateToServer_Response` |
| `Steam.Protocol.Broadcast.SetClipDetails` | Request | `CBroadcast_SetClipDetails_Request` | `CBroadcast_SetClipDetails_Response` |
| `Steam.Protocol.Broadcast.SetRTMPInfo` | Request **confirm** **Owner** **Filtered** | `CBroadcast_SetRTMPInfo_Request` | `CBroadcast_SetRTMPInfo_Response` |
| `Steam.Protocol.Broadcast.StartBroadcastUpload` | Request **confirm** **Filtered** | `CBroadcast_StartBroadcastUpload_Request` | `CBroadcast_StartBroadcastUpload_Response` |
| `Steam.Protocol.Broadcast.StartBuildClip` | Request | `CBroadcast_StartBuildClip_Request` | `CBroadcast_StartBuildClip_Response` |
| `Steam.Protocol.Broadcast.StopWatchingBroadcast` | Send | `CBroadcast_StopWatchingBroadcast_Notification` | — |
| `Steam.Protocol.Broadcast.UpdateChatMessageFlair` | Request | `CBroadcast_UpdateChatMessageFlair_Request` | `CBroadcast_UpdateChatMessageFlair_Response` |
| `Steam.Protocol.Broadcast.WatchBroadcast` | Request | `CBroadcast_WatchBroadcast_Request` | `CBroadcast_WatchBroadcast_Response` |
| `Steam.Protocol.Broadcast.WebRTCAddHostCandidate` | Request | `CBroadcast_WebRTCAddHostCandidate_Request` | `CBroadcast_WebRTCAddHostCandidate_Response` |
| `Steam.Protocol.Broadcast.WebRTCAddViewerCandidate` | Request | `CBroadcast_WebRTCAddViewerCandidate_Request` | `CBroadcast_WebRTCAddViewerCandidate_Response` |
| `Steam.Protocol.Broadcast.WebRTCGetHostCandidates` | Request | `CBroadcast_WebRTCGetHostCandidates_Request` | `CBroadcast_WebRTCGetHostCandidates_Response` |
| `Steam.Protocol.Broadcast.WebRTCLookupTURNServer` | Request | `CBroadcast_WebRTCLookupTURNServer_Request` | `CBroadcast_WebRTCLookupTURNServer_Response` |
| `Steam.Protocol.Broadcast.WebRTCSetAnswer` | Request | `CBroadcast_WebRTCSetAnswer_Request` | `CBroadcast_WebRTCSetAnswer_Response` |
| `Steam.Protocol.Broadcast.WebRTCStartResult` | Request | `CBroadcast_WebRTCStartResult_Request` | `CBroadcast_WebRTCStartResult_Response` |
| `Steam.Protocol.Broadcast.WebRTCStopped` | Request | `CBroadcast_WebRTCStopped_Request` | `CBroadcast_WebRTCStopped_Response` |

### BroadcastClient

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `BroadcastClient.NotifyBroadcastChannelLive` | Event | `CBroadcast_BroadcastChannelLive_Notification` | — |
| `BroadcastClient.NotifyBroadcastStatus` | Event | `CBroadcast_BroadcastStatus_Notification` | — |
| `BroadcastClient.NotifyBroadcastUploadStarted` | Event | `CBroadcast_BroadcastUploadStarted_Notification` | — |
| `BroadcastClient.NotifyBroadcastViewerState` | Event | `CBroadcast_BroadcastViewerState_Notification` | — |
| `BroadcastClient.NotifySessionClosed` | Event | `CBroadcast_SessionClosed_Notification` | — |
| `BroadcastClient.NotifyStopBroadcastUpload` | Event | `CBroadcast_StopBroadcastUpload_Notification` | — |
| `BroadcastClient.NotifyViewerBroadcastInvite` | Event | `CBroadcast_ViewerBroadcastInvite_Notification` | — |
| `BroadcastClient.NotifyWaitingBroadcastViewer` | Event | `CBroadcast_WaitingBroadcastViewer_Notification` | — |
| `BroadcastClient.NotifyWebRTCAddViewerCandidate` | Event | `CBroadcast_WebRTCAddViewerCandidate_Notification` | — |
| `BroadcastClient.NotifyWebRTCNeedTURNServer` | Event | `CBroadcast_WebRTCNeedTURNServer_Notification` | — |
| `BroadcastClient.NotifyWebRTCSetAnswer` | Event | `CBroadcast_WebRTCSetAnswer_Notification` | — |
| `BroadcastClient.NotifyWebRTCStart` | Event | `CBroadcast_WebRTCStart_Notification` | — |
| `BroadcastClient.SendThumbnailToRelay` | Event | `CBroadcast_SendThumbnailToRelay_Notification` | — |

### Chat

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.Chat.RequestFriendPersonaStates` | Request | `CChat_RequestFriendPersonaStates_Request` | `CChat_RequestFriendPersonaStates_Response` |

### ChatRoom

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.ChatRoom.AckChatMessage` | Send | `CChatRoom_AckChatMessage_Notification` | — |
| `Steam.Protocol.ChatRoom.AddRoleToUser` | Request | `CChatRoom_AddRoleToUser_Request` | `CChatRoom_AddRoleToUser_Response` |
| `Steam.Protocol.ChatRoom.CreateChatRoom` | Request | `CChatRoom_CreateChatRoom_Request` | `CChatRoom_CreateChatRoom_Response` |
| `Steam.Protocol.ChatRoom.CreateChatRoomGroup` | Request | `CChatRoom_CreateChatRoomGroup_Request` | `CChatRoom_CreateChatRoomGroup_Response` |
| `Steam.Protocol.ChatRoom.CreateInviteLink` | Request | `CChatRoom_CreateInviteLink_Request` | `CChatRoom_CreateInviteLink_Response` |
| `Steam.Protocol.ChatRoom.CreateRole` | Request | `CChatRoom_CreateRole_Request` | `CChatRoom_CreateRole_Response` |
| `Steam.Protocol.ChatRoom.DeleteChatMessages` | Request **confirm** | `CChatRoom_DeleteChatMessages_Request` | `CChatRoom_DeleteChatMessages_Response` |
| `Steam.Protocol.ChatRoom.DeleteChatRoom` | Request **confirm** | `CChatRoom_DeleteChatRoom_Request` | `CChatRoom_DeleteChatRoom_Response` |
| `Steam.Protocol.ChatRoom.DeleteInviteLink` | Request | `CChatRoom_DeleteInviteLink_Request` | `CChatRoom_DeleteInviteLink_Response` |
| `Steam.Protocol.ChatRoom.DeleteRole` | Request | `CChatRoom_DeleteRole_Request` | `CChatRoom_DeleteRole_Response` |
| `Steam.Protocol.ChatRoom.DeleteRoleFromUser` | Request | `CChatRoom_DeleteRoleFromUser_Request` | `CChatRoom_DeleteRoleFromUser_Response` |
| `Steam.Protocol.ChatRoom.DismissChatRoomNotice` | Send | `CChatRoom_DismissChatRoomNotice_Notification` | — |
| `Steam.Protocol.ChatRoom.EndMiniGameForChatRoomGroup` | Request | `CChatRoom_EndMiniGameForChatRoomGroup_Request` | `CChatRoom_EndMiniGameForChatRoomGroup_Response` |
| `Steam.Protocol.ChatRoom.GetBanList` | Request | `CChatRoom_GetBanList_Request` | `CChatRoom_GetBanList_Response` |
| `Steam.Protocol.ChatRoom.GetChatRoomGroupState` | Request | `CChatRoom_GetChatRoomGroupState_Request` | `CChatRoom_GetChatRoomGroupState_Response` |
| `Steam.Protocol.ChatRoom.GetChatRoomGroupSummary` | Request | `CChatRoom_GetChatRoomGroupSummary_Request` | `CChatRoom_GetChatRoomGroupSummary_Response` |
| `Steam.Protocol.ChatRoom.GetInviteInfo` | Request | `CChatRoom_GetInviteInfo_Request` | `CChatRoom_GetInviteInfo_Response` |
| `Steam.Protocol.ChatRoom.GetInviteLinkInfo` | Request | `CChatRoom_GetInviteLinkInfo_Request` | `CChatRoom_GetInviteLinkInfo_Response` |
| `Steam.Protocol.ChatRoom.GetInviteLinksForGroup` | Request | `CChatRoom_GetInviteLinksForGroup_Request` | `CChatRoom_GetInviteLinksForGroup_Response` |
| `Steam.Protocol.ChatRoom.GetInviteList` | Request | `CChatRoom_GetInviteList_Request` | `CChatRoom_GetInviteList_Response` |
| `Steam.Protocol.ChatRoom.GetMessageHistory` | Request | `CChatRoom_GetMessageHistory_Request` | `CChatRoom_GetMessageHistory_Response` |
| `Steam.Protocol.ChatRoom.GetMessageReactionReactors` | Request | `CChatRoom_GetMessageReactionReactors_Request` | `CChatRoom_GetMessageReactionReactors_Response` |
| `Steam.Protocol.ChatRoom.GetMyChatRoomGroups` | Request | `CChatRoom_GetMyChatRoomGroups_Request` | `CChatRoom_GetMyChatRoomGroups_Response` |
| `Steam.Protocol.ChatRoom.GetRoleActions` | Request | `CChatRoom_GetRoleActions_Request` | `CChatRoom_GetRoleActions_Response` |
| `Steam.Protocol.ChatRoom.GetRoles` | Request | `CChatRoom_GetRoles_Request` | `CChatRoom_GetRoles_Response` |
| `Steam.Protocol.ChatRoom.GetRolesForUser` | Request | `CChatRoom_GetRolesForUser_Request` | `CChatRoom_GetRolesForUser_Response` |
| `Steam.Protocol.ChatRoom.InviteFriendToChatRoomGroup` | Request | `CChatRoom_InviteFriendToChatRoomGroup_Request` | `CChatRoom_InviteFriendToChatRoomGroup_Response` |
| `Steam.Protocol.ChatRoom.JoinChatRoomGroup` | Request | `CChatRoom_JoinChatRoomGroup_Request` | `CChatRoom_JoinChatRoomGroup_Response` |
| `Steam.Protocol.ChatRoom.JoinMiniGameForChatRoomGroup` | Request | `CChatRoom_JoinMiniGameForChatRoomGroup_Request` | `CChatRoom_JoinMiniGameForChatRoomGroup_Response` |
| `Steam.Protocol.ChatRoom.JoinVoiceChat` | Request | `CChatRoom_JoinVoiceChat_Request` | `CChatRoom_JoinVoiceChat_Response` |
| `Steam.Protocol.ChatRoom.KickUserFromGroup` | Request | `CChatRoom_KickUser_Request` | `CChatRoom_KickUser_Response` |
| `Steam.Protocol.ChatRoom.LeaveChatRoomGroup` | Request | `CChatRoom_LeaveChatRoomGroup_Request` | `CChatRoom_LeaveChatRoomGroup_Response` |
| `Steam.Protocol.ChatRoom.LeaveVoiceChat` | Request | `CChatRoom_LeaveVoiceChat_Request` | `CChatRoom_LeaveVoiceChat_Response` |
| `Steam.Protocol.ChatRoom.MuteUserInGroup` | Request | `CChatRoom_MuteUser_Request` | `CChatRoom_MuteUser_Response` |
| `Steam.Protocol.ChatRoom.RenameChatRoom` | Request | `CChatRoom_RenameChatRoom_Request` | `CChatRoom_RenameChatRoom_Response` |
| `Steam.Protocol.ChatRoom.RenameChatRoomGroup` | Request | `CChatRoom_RenameChatRoomGroup_Request` | `CChatRoom_RenameChatRoomGroup_Response` |
| `Steam.Protocol.ChatRoom.RenameRole` | Request | `CChatRoom_RenameRole_Request` | `CChatRoom_RenameRole_Response` |
| `Steam.Protocol.ChatRoom.ReorderChatRoom` | Request | `CChatRoom_ReorderChatRoom_Request` | `CChatRoom_ReorderChatRoom_Response` |
| `Steam.Protocol.ChatRoom.ReorderRole` | Request | `CChatRoom_ReorderRole_Request` | `CChatRoom_ReorderRole_Response` |
| `Steam.Protocol.ChatRoom.ReplaceRoleActions` | Request | `CChatRoom_ReplaceRoleActions_Request` | `CChatRoom_ReplaceRoleActions_Response` |
| `Steam.Protocol.ChatRoom.ReportMessage` | Request | `CChatRoom_ReportMessage_Request` | `CChatRoom_ReportMessage_Response` |
| `Steam.Protocol.ChatRoom.ResolveReport` | Request **confirm** **Filtered** | `CChatRoom_ResolveReport_Request` | `CChatRoom_ResolveReport_Response` |
| `Steam.Protocol.ChatRoom.RevokeInviteToGroup` | Request | `CChatRoom_RevokeInvite_Request` | `CChatRoom_RevokeInvite_Response` |
| `Steam.Protocol.ChatRoom.SaveChatRoomGroup` | Request | `CChatRoom_SaveChatRoomGroup_Request` | `CChatRoom_SaveChatRoomGroup_Response` |
| `Steam.Protocol.ChatRoom.SearchMembers` | Request | `CChatRoom_SearchMembers_Request` | `CChatRoom_SearchMembers_Response` |
| `Steam.Protocol.ChatRoom.SendChatMessage` | Request | `CChatRoom_SendChatMessage_Request` | `CChatRoom_SendChatMessage_Response` |
| `Steam.Protocol.ChatRoom.SetAppChatRoomGroupForceActive` | Request | `CChatRoom_SetAppChatRoomGroupForceActive_Request` | `CChatRoom_SetAppChatRoomGroupForceActive_Response` |
| `Steam.Protocol.ChatRoom.SetAppChatRoomGroupStopForceActive` | Send | `CChatRoom_SetAppChatRoomGroupStopForceActive_Notification` | — |
| `Steam.Protocol.ChatRoom.SetChatRoomGroupAvatar` | Request | `CChatRoom_SetChatRoomGroupAvatar_Request` | `CChatRoom_SetChatRoomGroupAvatar_Response` |
| `Steam.Protocol.ChatRoom.SetChatRoomGroupTagline` | Request | `CChatRoom_SetChatRoomGroupTagline_Request` | `CChatRoom_SetChatRoomGroupTagline_Response` |
| `Steam.Protocol.ChatRoom.SetChatRoomGroupWatchingBroadcast` | Request | `CChatRoom_SetChatRoomGroupWatchingBroadcast_Request` | `CChatRoom_SetChatRoomGroupWatchingBroadcast_Response` |
| `Steam.Protocol.ChatRoom.SetSessionActiveChatRoomGroups` | Request | `CChatRoom_SetSessionActiveChatRoomGroups_Request` | `CChatRoom_SetSessionActiveChatRoomGroups_Response` |
| `Steam.Protocol.ChatRoom.SetUserBanState` | Request | `CChatRoom_SetUserBanState_Request` | `CChatRoom_SetUserBanState_Response` |
| `Steam.Protocol.ChatRoom.SetUserChatGroupPreferences` | Request | `CChatRoom_SetUserChatGroupPreferences_Request` | `CChatRoom_SetUserChatGroupPreferences_Response` |
| `Steam.Protocol.ChatRoom.UpdateMemberListView` | Send | `CChatRoom_UpdateMemberListView_Notification` | — |
| `Steam.Protocol.ChatRoom.UpdateMessageReaction` | Request | `CChatRoom_UpdateMessageReaction_Request` | `CChatRoom_UpdateMessageReaction_Response` |

### ChatRoomClient

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `ChatRoomClient.NotifyAckChatMessageEcho` | Event | `CChatRoom_AckChatMessage_Notification` | — |
| `ChatRoomClient.NotifyChatGroupUserStateChanged` | Event | `ChatRoomClient_NotifyChatGroupUserStateChanged_Notification` | — |
| `ChatRoomClient.NotifyChatMessageModified` | Event | `CChatRoom_ChatMessageModified_Notification` | — |
| `ChatRoomClient.NotifyChatRoomDisconnect` | Event | `ChatRoomClient_NotifyChatRoomDisconnect_Notification` | — |
| `ChatRoomClient.NotifyChatRoomGroupRoomsChange` | Event | `CChatRoom_ChatRoomGroupRoomsChange_Notification` | — |
| `ChatRoomClient.NotifyChatRoomHeaderStateChange` | Event | `CChatRoom_ChatRoomHeaderState_Notification` | — |
| `ChatRoomClient.NotifyChatRoomNotice` | Event | `CChatRoom_ChatRoomNotice_Notification` | — |
| `ChatRoomClient.NotifyIncomingChatMessage` | Event | `CChatRoom_IncomingChatMessage_Notification` | — |
| `ChatRoomClient.NotifyMemberListViewUpdated` | Event | `CChatRoomClient_MemberListViewUpdated_Notification` | — |
| `ChatRoomClient.NotifyMemberStateChange` | Event | `CChatRoom_MemberStateChange_Notification` | — |
| `ChatRoomClient.NotifyMessageReaction` | Event | `CChatRoom_MessageReaction_Notification` | — |
| `ChatRoomClient.NotifyShouldRejoinChatRoomVoiceChat` | Event | `CChatRoom_NotifyShouldRejoinChatRoomVoiceChat_Notification` | — |

### ChatUsability

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.ChatUsability.NotifyClientUsabilityMetrics` | Send | `CChatUsability_ClientUsabilityMetrics_Notification` | — |

### ChatUsabilityClient

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `ChatUsabilityClient.NotifyRequestClientUsabilityMetrics` | Event | `CChatUsability_RequestClientUsabilityMetrics_Notification` | — |

### Clan

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.Clan.RespondToClanInvite` | Request | `CClan_RespondToClanInvite_Request` | `CClan_RespondToClanInvite_Response` |

### ClanChatRooms

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.ClanChatRooms.GetClanChatRoomInfo` | Request | `CClanChatRooms_GetClanChatRoomInfo_Request` | `CClanChatRooms_GetClanChatRoomInfo_Response` |
| `Steam.Protocol.ClanChatRooms.SetClanChatRoomPrivate` | Request | `CClanChatRooms_SetClanChatRoomPrivate_Request` | `CClanChatRooms_SetClanChatRoomPrivate_Response` |

### Client

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.Client.AMGetClanOfficers` | Request | `CMsgClientAMGetClanOfficers` | `CMsgClientAMGetClanOfficersResponse` |
| `Steam.Protocol.Client.AMGetPersonaNameHistory` | Request | `CMsgClientAMGetPersonaNameHistory` | `CMsgClientAMGetPersonaNameHistoryResponse` |
| `Steam.Protocol.Client.AddFriendToGroup` | Request | `CMsgClientAddFriendToGroup` | `CMsgClientAddFriendToGroupResponse` |
| `Steam.Protocol.Client.CreateFriendsGroup` | Request | `CMsgClientCreateFriendsGroup` | `CMsgClientCreateFriendsGroupResponse` |
| `Steam.Protocol.Client.DeleteFriendsGroup` | Request | `CMsgClientDeleteFriendsGroup` | `CMsgClientDeleteFriendsGroupResponse` |
| `Steam.Protocol.Client.FSGetFriendsSteamLevels` | Request | `CMsgClientFSGetFriendsSteamLevels` | `CMsgClientFSGetFriendsSteamLevelsResponse` |
| `Steam.Protocol.Client.FriendProfileInfo` | Request | `CMsgClientFriendProfileInfo` | `CMsgClientFriendProfileInfoResponse` |
| `Steam.Protocol.Client.GetClanActivityCounts` | Request | `CMsgClientGetClanActivityCounts` | `CMsgClientGetClanActivityCountsResponse` |
| `Steam.Protocol.Client.LBSFindOrCreateLB` | Request | `CMsgClientLBSFindOrCreateLB` | `CMsgClientLBSFindOrCreateLBResponse` |
| `Steam.Protocol.Client.LBSGetLBEntries` | Request | `CMsgClientLBSGetLBEntries` | `CMsgClientLBSGetLBEntriesResponse` |
| `Steam.Protocol.Client.LBSSetScore` | Request | `CMsgClientLBSSetScore` | `CMsgClientLBSSetScoreResponse` |
| `Steam.Protocol.Client.LBSSetUGC` | Request | `CMsgClientLBSSetUGC` | `CMsgClientLBSSetUGCResponse` |
| `Steam.Protocol.Client.MMSCreateLobby` | Request | `CMsgClientMMSCreateLobby` | `CMsgClientMMSCreateLobbyResponse` |
| `Steam.Protocol.Client.MMSGetLobbyData` | Send | `CMsgClientMMSGetLobbyData` | — |
| `Steam.Protocol.Client.MMSGetLobbyList` | Request | `CMsgClientMMSGetLobbyList` | `CMsgClientMMSGetLobbyListResponse` |
| `Steam.Protocol.Client.MMSGetLobbyStatus` | Request | `CMsgClientMMSGetLobbyStatus` | `CMsgClientMMSGetLobbyStatusResponse` |
| `Steam.Protocol.Client.MMSInviteToLobby` | Send | `CMsgClientMMSInviteToLobby` | — |
| `Steam.Protocol.Client.MMSJoinLobby` | Request | `CMsgClientMMSJoinLobby` | `CMsgClientMMSJoinLobbyResponse` |
| `Steam.Protocol.Client.MMSLeaveLobby` | Request | `CMsgClientMMSLeaveLobby` | `CMsgClientMMSLeaveLobbyResponse` |
| `Steam.Protocol.Client.MMSSendLobbyChatMsg` | Send | `CMsgClientMMSSendLobbyChatMsg` | — |
| `Steam.Protocol.Client.MMSSetLobbyData` | Request | `CMsgClientMMSSetLobbyData` | `CMsgClientMMSSetLobbyDataResponse` |
| `Steam.Protocol.Client.MMSSetLobbyGameServer` | Send | `CMsgClientMMSSetLobbyGameServer` | — |
| `Steam.Protocol.Client.MMSSetLobbyLinked` | Send | `CMsgClientMMSSetLobbyLinked` | — |
| `Steam.Protocol.Client.MMSSetLobbyOwner` | Request | `CMsgClientMMSSetLobbyOwner` | `CMsgClientMMSSetLobbyOwnerResponse` |
| `Steam.Protocol.Client.ManageFriendsGroup` | Request | `CMsgClientManageFriendsGroup` | `CMsgClientManageFriendsGroupResponse` |
| `Steam.Protocol.Client.RemoveFriendFromGroup` | Request | `CMsgClientRemoveFriendFromGroup` | `CMsgClientRemoveFriendFromGroupResponse` |
| `Steam.Protocol.Client.RequestCommentNotifications` | Send | `CMsgClientRequestCommentNotifications` | — |
| `Steam.Protocol.Client.RequestItemAnnouncements` | Send | `CMsgClientRequestItemAnnouncements` | — |
| `Steam.Protocol.Client.RequestOfflineMessageCount` | Send | `CMsgClientRequestOfflineMessageCount` | — |
| `Steam.Protocol.Client.RichPresenceRequest` | Send | `CMsgClientRichPresenceRequest` | — |
| `Steam.Protocol.Client.RichPresenceUpload` | Send | `CMsgClientRichPresenceUpload` | — |
| `Steam.Protocol.Client.SetPlayerNickname` | Request | `CMsgClientSetPlayerNickname` | `CMsgClientSetPlayerNicknameResponse` |
| `Steam.Protocol.Client.UCMAddScreenshot` | Request | `CMsgClientUCMAddScreenshot` | `CMsgClientUCMAddScreenshotResponse` |
| `Steam.Protocol.Client.UCMDeletePublishedFile` | Request **confirm** | `CMsgClientUCMDeletePublishedFile` | `CMsgClientUCMDeletePublishedFileResponse` |
| `Steam.Protocol.Client.UCMDeleteScreenshot` | Request **confirm** | `CMsgClientUCMDeleteScreenshot` | `CMsgClientUCMDeleteScreenshotResponse` |
| `Steam.Protocol.Client.UCMEnumeratePublishedFilesByUserAction` | Request | `CMsgClientUCMEnumeratePublishedFilesByUserAction` | `CMsgClientUCMEnumeratePublishedFilesByUserActionResponse` |
| `Steam.Protocol.Client.UCMEnumerateUserSubscribedFilesWithUpdates` | Request | `CMsgClientUCMEnumerateUserSubscribedFilesWithUpdates` | `CMsgClientUCMEnumerateUserSubscribedFilesWithUpdatesResponse` |
| `Steam.Protocol.Client.UCMPublishFile` | Request | `CMsgClientUCMPublishFile` | `CMsgClientUCMPublishFileResponse` |
| `Steam.Protocol.Client.UCMSetUserPublishedFileAction` | Request | `CMsgClientUCMSetUserPublishedFileAction` | `CMsgClientUCMSetUserPublishedFileActionResponse` |
| `Steam.Protocol.Client.UCMUpdatePublishedFile` | Request | `CMsgClientUCMUpdatePublishedFile` | `CMsgClientUCMUpdatePublishedFileResponse` |
| `Steam.Protocol.Client.UGSGetGlobalStats` | Request | `CMsgClientUGSGetGlobalStats` | `CMsgClientUGSGetGlobalStatsResponse` |
| `Steam.Protocol.Client.WorkshopItemChangesRequest` | Request | `CMsgClientWorkshopItemChangesRequest` | `CMsgClientWorkshopItemChangesResponse` |
| `Client.CommentNotifications` | Event | `CMsgClientCommentNotifications` | — |
| `Client.ItemAnnouncements` | Event | `CMsgClientItemAnnouncements` | — |
| `Client.MMSInviteToLobby` | Event | `CMsgClientMMSInviteToLobby` | — |
| `Client.MMSLobbyChatMsg` | Event | `CMsgClientMMSLobbyChatMsg` | — |
| `Client.MMSLobbyData` | Event | `CMsgClientMMSLobbyData` | — |
| `Client.MMSLobbyGameServerSet` | Event | `CMsgClientMMSLobbyGameServerSet` | — |
| `Client.MMSUserJoinedLobby` | Event | `CMsgClientMMSUserJoinedLobby` | — |
| `Client.MMSUserLeftLobby` | Event | `CMsgClientMMSUserLeftLobby` | — |
| `Client.OfflineMessageNotification` | Event | `CMsgClientOfflineMessageNotification` | — |
| `Client.RichPresenceInfo` | Event | `CMsgClientRichPresenceInfo` | — |
| `Client.StatsUpdated` | Event | `CMsgClientStatsUpdated` | — |
| `Client.UCMPublishedFileUpdated` | Event | `CMsgClientUCMPublishedFileUpdated` | — |
| `Client.UserNotifications` | Event | `CMsgClientUserNotifications` | — |

### ClientMetrics

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.ClientMetrics.ClientAppInterfaceStatsReport` | Send | `CClientMetrics_AppInterfaceStats_Notification` | — |
| `Steam.Protocol.ClientMetrics.ClientBootstrapReport` | Send | `CClientMetrics_ClientBootstrap_Notification` | — |
| `Steam.Protocol.ClientMetrics.ClientCloudAppSyncStats` | Send | `CClientMetrics_CloudAppSyncStats_Notification` | — |
| `Steam.Protocol.ClientMetrics.ClientContentValidationReport` | Send | `CClientMetrics_ContentValidation_Notification` | — |
| `Steam.Protocol.ClientMetrics.ClientDownloadRatesReport` | Send | `CClientMetrics_DownloadRates_Notification` | — |
| `Steam.Protocol.ClientMetrics.ClientDownloadResponseCodeCounts` | Send | `CClientMetrics_ContentDownloadResponse_Counts_Notification` | — |
| `Steam.Protocol.ClientMetrics.ClientIPv6ConnectivityReport` | Send | `CClientMetrics_IPv6Connectivity_Notification` | — |
| `Steam.Protocol.ClientMetrics.ReportAccessibilitySettings` | Send | `CClientMetrics_ReportAccessibilitySettings_Notification` | — |
| `Steam.Protocol.ClientMetrics.ReportClientArgs` | Send | `CClientMetrics_ReportClientArgs_Notification` | — |
| `Steam.Protocol.ClientMetrics.ReportClientError` | Send | `CClientMetrics_ReportClientError_Notification` | — |
| `Steam.Protocol.ClientMetrics.ReportClipRange` | Send | `CClientMetrics_ClipRange_Notification` | — |
| `Steam.Protocol.ClientMetrics.ReportClipShare` | Send | `CClientMetrics_ClipShare_Notification` | — |
| `Steam.Protocol.ClientMetrics.ReportEndGameRecording` | Send | `CClientMetrics_EndGameRecording_Notification` | — |
| `Steam.Protocol.ClientMetrics.ReportGamePerformance` | Send | `CClientMetrics_GamePerformance_Notification` | — |
| `Steam.Protocol.ClientMetrics.ReportLinuxStats` | Send | `CClientMetrics_ReportLinuxStats_Notification` | — |
| `Steam.Protocol.ClientMetrics.ReportReactUsage` | Send | `CClientMetrics_ReportReactUsage_Notification` | — |
| `Steam.Protocol.ClientMetrics.SteamPipeWorkStatsReport` | Send | `CClientMetrics_SteamPipeWorkStats_Notification` | — |

### Cloud

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.Cloud.BeginAppUploadBatch` | Request | `CCloud_BeginAppUploadBatch_Request` | `CCloud_BeginAppUploadBatch_Response` |
| `Steam.Protocol.Cloud.BeginHTTPUpload` | Request | `CCloud_BeginHTTPUpload_Request` | `CCloud_BeginHTTPUpload_Response` |
| `Steam.Protocol.Cloud.BeginUGCUpload` | Request | `CCloud_BeginUGCUpload_Request` | `CCloud_BeginUGCUpload_Response` |
| `Steam.Protocol.Cloud.CDNReport` | Send | `CCloud_CDNReport_Notification` | — |
| `Steam.Protocol.Cloud.ClientBeginFileUpload` | Request | `CCloud_ClientBeginFileUpload_Request` | `CCloud_ClientBeginFileUpload_Response` |
| `Steam.Protocol.Cloud.ClientCommitFileUpload` | Request | `CCloud_ClientCommitFileUpload_Request` | `CCloud_ClientCommitFileUpload_Response` |
| `Steam.Protocol.Cloud.ClientConflictResolution` | Send | `CCloud_ClientConflictResolution_Notification` | — |
| `Steam.Protocol.Cloud.ClientDeleteFile` | Request **confirm** | `CCloud_ClientDeleteFile_Request` | `CCloud_ClientDeleteFile_Response` |
| `Steam.Protocol.Cloud.ClientFileDownload` | Request | `CCloud_ClientFileDownload_Request` | `CCloud_ClientFileDownload_Response` |
| `Steam.Protocol.Cloud.ClientGetAppQuotaUsage` | Request | `CCloud_ClientGetAppQuotaUsage_Request` | `CCloud_ClientGetAppQuotaUsage_Response` |
| `Steam.Protocol.Cloud.ClientLogUploadCheck` | Send | `CCloud_ClientLogUploadCheck_Notification` | — |
| `Steam.Protocol.Cloud.ClientLogUploadComplete` | Send **confirm** | `CCloud_ClientLogUploadComplete_Notification` | — |
| `Steam.Protocol.Cloud.CommitHTTPUpload` | Request | `CCloud_CommitHTTPUpload_Request` | `CCloud_CommitHTTPUpload_Response` |
| `Steam.Protocol.Cloud.CommitUGCUpload` | Request | `CCloud_CommitUGCUpload_Request` | `CCloud_CommitUGCUpload_Response` |
| `Steam.Protocol.Cloud.CompleteAppUploadBatch` | Send | `CCloud_CompleteAppUploadBatch_Notification` | — |
| `Steam.Protocol.Cloud.CompleteAppUploadBatchBlocking` | Request | `CCloud_CompleteAppUploadBatch_Request` | `CCloud_CompleteAppUploadBatch_Response` |
| `Steam.Protocol.Cloud.Delete` | Request **confirm** | `CCloud_Delete_Request` | `CCloud_Delete_Response` |
| `Steam.Protocol.Cloud.EnumerateUserApps` | Request | `CCloud_EnumerateUserApps_Request` | `CCloud_EnumerateUserApps_Response` |
| `Steam.Protocol.Cloud.EnumerateUserFiles` | Request | `CCloud_EnumerateUserFiles_Request` | `CCloud_EnumerateUserFiles_Response` |
| `Steam.Protocol.Cloud.ExternalStorageTransferReport` | Send | `CCloud_ExternalStorageTransferReport_Notification` | — |
| `Steam.Protocol.Cloud.GetAppFileChangelist` | Request | `CCloud_GetAppFileChangelist_Request` | `CCloud_GetAppFileChangelist_Response` |
| `Steam.Protocol.Cloud.GetFileDetails` | Request | `CCloud_GetFileDetails_Request` | `CCloud_GetFileDetails_Response` |
| `Steam.Protocol.Cloud.GetSingleFileInfo` | Request | `CCloud_GetSingleFileInfo_Request` | `CCloud_GetSingleFileInfo_Response` |
| `Steam.Protocol.Cloud.ResumeAppSession` | Request | `CCloud_AppSessionResume_Request` | `CCloud_AppSessionResume_Response` |
| `Steam.Protocol.Cloud.ShareFile` | Request | `CCloud_ShareFile_Request` | `CCloud_ShareFile_Response` |
| `Steam.Protocol.Cloud.SignalAppExitSyncDone` | Send | `CCloud_AppExitSyncDone_Notification` | — |
| `Steam.Protocol.Cloud.SignalAppLaunchIntent` | Request | `CCloud_AppLaunchIntent_Request` | `CCloud_AppLaunchIntent_Response` |
| `Steam.Protocol.Cloud.SuspendAppSession` | Request | `CCloud_AppSessionSuspend_Request` | `CCloud_AppSessionSuspend_Response` |

### CloudClient

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `CloudClient.ClientLogUploadRequest` | Event | `CCloud_ClientLogUploadRequest_Notification` | — |
| `CloudClient.NotifyAppStateChange` | Event | `CCloud_AppCloudStateChange_Notification` | — |

### CloudGaming

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.CloudGaming.GetTimeRemaining` | Request | `CCloudGaming_GetTimeRemaining_Request` | `CCloudGaming_GetTimeRemaining_Response` |

### CommentModeration

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.CommentModeration.UpdateCommentReportState` | Request **confirm** **Filtered** | `CCommentModeration_UpdateCommentReportState_Request` | `CCommentModeration_UpdateCommentReportState_Response` |

### Community

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.Community.ClearSinglePartnerEventsAppPriority` | Request | `CCommunity_ClearSinglePartnerEventsAppPriority_Request` | `CCommunity_ClearSinglePartnerEventsAppPriority_Response` |
| `Steam.Protocol.Community.ClearUserPartnerEventsAppPriorities` | Request | `CCommunity_ClearUserPartnerEventsAppPriorities_Request` | `CCommunity_ClearUserPartnerEventsAppPriorities_Response` |
| `Steam.Protocol.Community.DeleteCommentFromThread` | Request | `CCommunity_DeleteCommentFromThread_Request` | `CCommunity_DeleteCommentFromThread_Response` |
| `Steam.Protocol.Community.FetchTranslationFromCrowdIn` | Request | `CCommunity_FetchTranslationFromCrowdIn_Request` | `CCommunity_FetchTranslationFromCrowdIn_Response` |
| `Steam.Protocol.Community.GetAppRichPresenceLocalization` | Request | `CCommunity_GetAppRichPresenceLocalization_Request` | `CCommunity_GetAppRichPresenceLocalization_Response` |
| `Steam.Protocol.Community.GetApps` | Request | `CCommunity_GetApps_Request` | `CCommunity_GetApps_Response` |
| `Steam.Protocol.Community.GetAvatarHistory` | Request | `CCommunity_GetAvatarHistory_Request` | `CCommunity_GetAvatarHistory_Response` |
| `Steam.Protocol.Community.GetBestEventsForUser` | Request | `CCommunity_GetBestEventsForUser_Request` | `CCommunity_GetBestEventsForUser_Response` |
| `Steam.Protocol.Community.GetClanAnnouncementVoteForUser` | Request | `CCommunity_GetClanAnnouncementVoteForUser_Request` | `CCommunity_GetClanAnnouncementVoteForUser_Response` |
| `Steam.Protocol.Community.GetClanCrowdInMetadata` | Request | `CCommunity_GetClanCrowdInMetadata_Request` | `CCommunity_GetClanCrowdInMetadata_Response` |
| `Steam.Protocol.Community.GetClanEventCrowdInMetadata` | Request | `CCommunity_GetClanEventCrowdInMetadata_Request` | `CCommunity_GetClanEventCrowdInMetadata_Response` |
| `Steam.Protocol.Community.GetClanLocGroupImages` | Request | `CCommunity_GetClanLocGroupImages_Request` | `CCommunity_GetClanLocGroupImages_Response` |
| `Steam.Protocol.Community.GetClanMetadata` | Request | `CCommunity_GetClanMetadata_Request` | `CCommunity_GetClanMetadata_Response` |
| `Steam.Protocol.Community.GetComment` | Request | `CCommunity_GetComment_Request` | `CCommunity_GetComment_Response` |
| `Steam.Protocol.Community.GetCommentThread` | Request | `CCommunity_GetCommentThread_Request` | `CCommunity_GetCommentThread_Response` |
| `Steam.Protocol.Community.GetCommentThreadRatings` | Request | `CCommunity_GetCommentThreadRatings_Request` | `CCommunity_GetCommentThreadRatings_Response` |
| `Steam.Protocol.Community.GetUserPartnerEventNews` | Request | `CCommunity_GetUserPartnerEventNews_Request` | `CCommunity_GetUserPartnerEventNews_Response` |
| `Steam.Protocol.Community.GetUserPartnerEventViewStatus` | Request | `CCommunity_GetUserPartnerEventViewStatus_Request` | `CCommunity_GetUserPartnerEventViewStatus_Response` |
| `Steam.Protocol.Community.GetUserPartnerEventsAppPriorities` | Request | `CCommunity_GetUserPartnerEventsAppPriorities_Request` | `CCommunity_GetUserPartnerEventsAppPriorities_Response` |
| `Steam.Protocol.Community.HideAndReportComment` | Request | `CCommunity_HideAndReportComment_Request` | `CCommunity_HideAndReportComment_Response` |
| `Steam.Protocol.Community.MarkPartnerEventsForUser` | Request | `CCommunity_MarkPartnerEventsForUser_Request` | `CCommunity_MarkPartnerEventsForUser_Response` |
| `Steam.Protocol.Community.PartnerEventsShowLessForApp` | Request | `CCommunity_PartnerEventsShowLessForApp_Request` | `CCommunity_PartnerEventsShowLessForApp_Response` |
| `Steam.Protocol.Community.PartnerEventsShowMoreForApp` | Request | `CCommunity_PartnerEventsShowMoreForApp_Request` | `CCommunity_PartnerEventsShowMoreForApp_Response` |
| `Steam.Protocol.Community.PostCommentToThread` | Request | `CCommunity_PostCommentToThread_Request` | `CCommunity_PostCommentToThread_Response` |
| `Steam.Protocol.Community.RateClanAnnouncement` | Request | `CCommunity_RateClanAnnouncement_Request` | `CCommunity_RateClanAnnouncement_Response` |
| `Steam.Protocol.Community.RateCommentThread` | Request | `CCommunity_RateCommentThread_Request` | `CCommunity_RateCommentThread_Response` |
| `Steam.Protocol.Community.SanctionComment` | Request **confirm** **Filtered** | `CCommunity_SanctionComment_Request` | `CCommunity_SanctionComment_Response` |
| `Steam.Protocol.Community.SetRecommendationBotReviewStatus` | Request **confirm** | `CCommunity_SetRecommendationBotReviewStatus_Request` | `CCommunity_SetRecommendationBotReviewStatus_Response` |
| `Steam.Protocol.Community.VerifyClanMembership` | Request | `CCommunity_VerifyClanMembership_Request` | `CCommunity_VerifyClanMembership_Response` |

### CommunityLinkFilter

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.CommunityLinkFilter.GetLinkFilterHashPrefixes` | Request | `CCommunity_GetLinkFilterHashPrefixes_Request` | `CCommunity_GetLinkFilterHashPrefixes_Response` |
| `Steam.Protocol.CommunityLinkFilter.GetLinkFilterHashes` | Request | `CCommunity_GetLinkFilterHashes_Request` | `CCommunity_GetLinkFilterHashes_Response` |
| `Steam.Protocol.CommunityLinkFilter.GetLinkFilterListVersion` | Request | `CCommunity_GetLinkFilterListVersion_Request` | `CCommunity_GetLinkFilterListVersion_Response` |

### ContentBuilder

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.ContentBuilder.CommitAppBuild` | Request **confirm** | `CContentBuilder_CommitAppBuild_Request` | `CContentBuilder_CommitAppBuild_Response` |
| `Steam.Protocol.ContentBuilder.FinishDepotUpload` | Request **confirm** | `CContentBuilder_FinishDepotUpload_Request` | `CContentBuilder_FinishDepotUpload_Response` |
| `Steam.Protocol.ContentBuilder.GetMissingDepotChunks` | Request | `CContentBuilder_GetMissingDepotChunks_Request` | `CContentBuilder_GetMissingDepotChunks_Response` |
| `Steam.Protocol.ContentBuilder.InitDepotBuild` | Request **confirm** **Filtered** | `CContentBuilder_InitDepotBuild_Request` | `CContentBuilder_InitDepotBuild_Response` |
| `Steam.Protocol.ContentBuilder.SignInstallScript` | Request **confirm** | `CContentBuilder_SignInstallScript_Request` | `CContentBuilder_SignInstallScript_Response` |
| `Steam.Protocol.ContentBuilder.StartDepotUpload` | Request **confirm** | `CContentBuilder_StartDepotUpload_Request` | `CContentBuilder_StartDepotUpload_Response` |

### ContentServerDirectory

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.ContentServerDirectory.GetCDNAuthToken` | Request | `CContentServerDirectory_GetCDNAuthToken_Request` | `CContentServerDirectory_GetCDNAuthToken_Response` |
| `Steam.Protocol.ContentServerDirectory.GetClientUpdateHosts` | Request | `CContentServerDirectory_GetClientUpdateHosts_Request` | `CContentServerDirectory_GetClientUpdateHosts_Response` |
| `Steam.Protocol.ContentServerDirectory.GetDepotPatchInfo` | Request | `CContentServerDirectory_GetDepotPatchInfo_Request` | `CContentServerDirectory_GetDepotPatchInfo_Response` |
| `Steam.Protocol.ContentServerDirectory.GetManifestRequestCode` | Request **Filtered** | `CContentServerDirectory_GetManifestRequestCode_Request` | `CContentServerDirectory_GetManifestRequestCode_Response` |
| `Steam.Protocol.ContentServerDirectory.GetPeerContentInfo` | Request **Owner** | `CContentServerDirectory_GetPeerContentInfo_Request` | `CContentServerDirectory_GetPeerContentInfo_Response` |
| `Steam.Protocol.ContentServerDirectory.GetServersForSteamPipe` | Request | `CContentServerDirectory_GetServersForSteamPipe_Request` | `CContentServerDirectory_GetServersForSteamPipe_Response` |
| `Steam.Protocol.ContentServerDirectory.RequestPeerContentServer` | Request **Owner** | `CContentServerDirectory_RequestPeerContentServer_Request` | `CContentServerDirectory_RequestPeerContentServer_Response` |

### Credentials

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.Credentials.GetCredentialChangeTimeDetails` | Request | `CCredentials_LastCredentialChangeTime_Request` | `CCredentials_LastCredentialChangeTime_Response` |
| `Steam.Protocol.Credentials.GetSteamGuardDetails` | Request **Filtered** | `CCredentials_GetSteamGuardDetails_Request` | `CCredentials_GetSteamGuardDetails_Response` |

### DataPublisher

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.DataPublisher.AddVRDeviceInfo` | Request | `CDataPublisher_AddVRDeviceInfo_Request` | `CDataPublisher_AddVRDeviceInfo_Response` |
| `Steam.Protocol.DataPublisher.ClientContentCorruptionReport` | Send | `CDataPublisher_ClientContentCorruptionReport_Notification` | — |
| `Steam.Protocol.DataPublisher.ClientUpdateAppJobReport` | Send | `CDataPublisher_ClientUpdateAppJob_Notification` | — |
| `Steam.Protocol.DataPublisher.GetVRDeviceInfo` | Request | `CDataPublisher_GetVRDeviceInfo_Request` | `CDataPublisher_GetVRDeviceInfo_Response` |
| `Steam.Protocol.DataPublisher.SetVRDeviceInfoAggregationReference` | Request | `CDataPublisher_SetVRDeviceInfoAggregationReference_Request` | `CDataPublisher_SetVRDeviceInfoAggregationReference_Response` |

### DepotContentDetection

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.DepotContentDetection.GetAllDetectedAppContent` | Request | `CDepotContentDetection_GetAllDetectedAppContent_Request` | `CDepotContentDetection_GetAllDetectedAppContent_Response` |

### Econ

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.Econ.GetAssetClassInfo` | Request | `CEcon_GetAssetClassInfo_Request` | `CEcon_GetAssetClassInfo_Response` |
| `Steam.Protocol.Econ.GetAssetPropertySchema` | Request | `CEcon_GetAssetPropertySchema_Request` | `CEcon_GetAssetPropertySchema_Response` |
| `Steam.Protocol.Econ.GetInventoryItemsWithDescriptions` | Request | `CEcon_GetInventoryItemsWithDescriptions_Request` | `CEcon_GetInventoryItemsWithDescriptions_Response` |
| `Steam.Protocol.Econ.GetTradeOfferAccessToken` | Request **confirm** | `CEcon_GetTradeOfferAccessToken_Request` | `CEcon_GetTradeOfferAccessToken_Response` |

### EconMarket

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.EconMarket.IsMarketplaceAllowed` | Request **Filtered** | `CEconMarket_IsMarketplaceAllowed_Request` | `CEconMarket_IsMarketplaceAllowed_Response` |

### FamilyGroups

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.FamilyGroups.CancelFamilyGroupInvite` | Request | `CFamilyGroups_CancelFamilyGroupInvite_Request` | `CFamilyGroups_CancelFamilyGroupInvite_Response` |
| `Steam.Protocol.FamilyGroups.ConfirmInviteToFamilyGroup` | Request **confirm** | `CFamilyGroups_ConfirmInviteToFamilyGroup_Request` | `CFamilyGroups_ConfirmInviteToFamilyGroup_Response` |
| `Steam.Protocol.FamilyGroups.ConfirmJoinFamilyGroup` | Request **confirm** | `CFamilyGroups_ConfirmJoinFamilyGroup_Request` | `CFamilyGroups_ConfirmJoinFamilyGroup_Response` |
| `Steam.Protocol.FamilyGroups.CreateFamilyGroup` | Request | `CFamilyGroups_CreateFamilyGroup_Request` | `CFamilyGroups_CreateFamilyGroup_Response` |
| `Steam.Protocol.FamilyGroups.DeleteFamilyGroup` | Request **confirm** | `CFamilyGroups_DeleteFamilyGroup_Request` | `CFamilyGroups_DeleteFamilyGroup_Response` |
| `Steam.Protocol.FamilyGroups.GetChangeLog` | Request | `CFamilyGroups_GetChangeLog_Request` | `CFamilyGroups_GetChangeLog_Response` |
| `Steam.Protocol.FamilyGroups.GetFamilyGroup` | Request | `CFamilyGroups_GetFamilyGroup_Request` | `CFamilyGroups_GetFamilyGroup_Response` |
| `Steam.Protocol.FamilyGroups.GetFamilyGroupForUser` | Request | `CFamilyGroups_GetFamilyGroupForUser_Request` | `CFamilyGroups_GetFamilyGroupForUser_Response` |
| `Steam.Protocol.FamilyGroups.GetInviteCheckResults` | Request | `CFamilyGroups_GetInviteCheckResults_Request` | `CFamilyGroups_GetInviteCheckResults_Response` |
| `Steam.Protocol.FamilyGroups.GetPlaytimeSummary` | Request | `CFamilyGroups_GetPlaytimeSummary_Request` | `CFamilyGroups_GetPlaytimeSummary_Response` |
| `Steam.Protocol.FamilyGroups.GetPreferredLenders` | Request | `CFamilyGroups_GetPreferredLenders_Request` | `CFamilyGroups_GetPreferredLenders_Response` |
| `Steam.Protocol.FamilyGroups.GetPurchaseRequests` | Request | `CFamilyGroups_GetPurchaseRequests_Request` | `CFamilyGroups_GetPurchaseRequests_Response` |
| `Steam.Protocol.FamilyGroups.GetSharedLibraryApps` | Request | `CFamilyGroups_GetSharedLibraryApps_Request` | `CFamilyGroups_GetSharedLibraryApps_Response` |
| `Steam.Protocol.FamilyGroups.GetUsersSharingDevice` | Request | `CFamilyGroups_GetUsersSharingDevice_Request` | `CFamilyGroups_GetUsersSharingDevice_Response` |
| `Steam.Protocol.FamilyGroups.InviteToFamilyGroup` | Request | `CFamilyGroups_InviteToFamilyGroup_Request` | `CFamilyGroups_InviteToFamilyGroup_Response` |
| `Steam.Protocol.FamilyGroups.JoinFamilyGroup` | Request | `CFamilyGroups_JoinFamilyGroup_Request` | `CFamilyGroups_JoinFamilyGroup_Response` |
| `Steam.Protocol.FamilyGroups.ModifyFamilyGroupDetails` | Request | `CFamilyGroups_ModifyFamilyGroupDetails_Request` | `CFamilyGroups_ModifyFamilyGroupDetails_Response` |
| `Steam.Protocol.FamilyGroups.RemoveFromFamilyGroup` | Request | `CFamilyGroups_RemoveFromFamilyGroup_Request` | `CFamilyGroups_RemoveFromFamilyGroup_Response` |
| `Steam.Protocol.FamilyGroups.RequestPurchase` | Request | `CFamilyGroups_RequestPurchase_Request` | `CFamilyGroups_RequestPurchase_Response` |
| `Steam.Protocol.FamilyGroups.ResendInvitationToFamilyGroup` | Request | `CFamilyGroups_ResendInvitationToFamilyGroup_Request` | `CFamilyGroups_ResendInvitationToFamilyGroup_Response` |
| `Steam.Protocol.FamilyGroups.RespondToRequestedPurchase` | Request **confirm** | `CFamilyGroups_RespondToRequestedPurchase_Request` | `CFamilyGroups_RespondToRequestedPurchase_Response` |
| `Steam.Protocol.FamilyGroups.SetPreferredLender` | Request | `CFamilyGroups_SetPreferredLender_Request` | `CFamilyGroups_SetPreferredLender_Response` |
| `Steam.Protocol.FamilyGroups.UndeleteFamilyGroup` | Request | `CFamilyGroups_UndeleteFamilyGroup_Request` | `CFamilyGroups_UndeleteFamilyGroup_Response` |

### FamilyGroupsClient

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `FamilyGroupsClient.NotifyGroupChanged` | Event | `CFamilyGroupsClient_GroupChanged_Notification` | — |
| `FamilyGroupsClient.NotifyInviteStatus` | Event | `CFamilyGroupsClient_InviteStatus_Notification` | — |
| `FamilyGroupsClient.NotifyRunningApps` | Event | `CFamilyGroupsClient_NotifyRunningApps_Notification` | — |

### FileVerification

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.FileVerification.SignatureCheck` | Request | `CFileVerification_SignatureCheck_Request` | `CFileVerification_SignatureCheck_Response` |
| `Steam.Protocol.FileVerification.SteamServiceCheck` | Request | `CFileVerification_SteamServiceCheck_Request` | `CFileVerification_SteamServiceCheck_Response` |

### FovasVideo

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.FovasVideo.ClientGetOPFSettings` | Request | `CFovasVideo_ClientGetOPFSettings_Request` | `CFovasVideo_ClientGetOPFSettings_Response` |

### FriendMessages

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.FriendMessages.AckMessage` | Send | `CFriendMessages_AckMessage_Notification` | — |
| `Steam.Protocol.FriendMessages.DismissSessionNotice` | Send | `CFriendMessages_DismissSessionNotice_Notification` | — |
| `Steam.Protocol.FriendMessages.GetActiveMessageSessions` | Request | `CFriendsMessages_GetActiveMessageSessions_Request` | `CFriendsMessages_GetActiveMessageSessions_Response` |
| `Steam.Protocol.FriendMessages.GetPartnerSharedChatGroup` | Request | `CFriendMessages_GetPartnerSharedChatGroup_Request` | `CFriendMessages_GetPartnerSharedChatGroup_Response` |
| `Steam.Protocol.FriendMessages.GetRecentMessages` | Request | `CFriendMessages_GetRecentMessages_Request` | `CFriendMessages_GetRecentMessages_Response` |
| `Steam.Protocol.FriendMessages.IsInFriendsUIBeta` | Request | `CFriendMessages_IsInFriendsUIBeta_Request` | `CFriendMessages_IsInFriendsUIBeta_Response` |
| `Steam.Protocol.FriendMessages.ReportMessage` | Request | `CFriendMessages_ReportMessage_Request` | `CFriendMessages_ReportMessage_Response` |
| `Steam.Protocol.FriendMessages.ResolveReport` | Request **confirm** **Filtered** | `CFriendMessages_ResolveReport_Request` | `CFriendMessages_ResolveReport_Response` |
| `Steam.Protocol.FriendMessages.SendMessage` | Request | `CFriendMessages_SendMessage_Request` | `CFriendMessages_SendMessage_Response` |
| `Steam.Protocol.FriendMessages.UpdateMessageReaction` | Request | `CFriendMessages_UpdateMessageReaction_Request` | `CFriendMessages_UpdateMessageReaction_Response` |

### FriendMessagesClient

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `FriendMessagesClient.IncomingMessage` | Event | `CFriendMessages_IncomingMessage_Notification` | — |
| `FriendMessagesClient.MessageReaction` | Event | `CFriendMessages_MessageReaction_Notification` | — |
| `FriendMessagesClient.NotifyAckMessageEcho` | Event | `CFriendMessages_AckMessage_Notification` | — |
| `FriendMessagesClient.SessionNotice` | Event | `CFriendMessages_SessionNotice_Notification` | — |

### FriendsList

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.FriendsList.GetCategories` | Request | `CFriendsList_GetCategories_Request` | `CFriendsList_GetCategories_Response` |
| `Steam.Protocol.FriendsList.GetFavorites` | Request | `CFriendsList_GetFavorites_Request` | `CFriendsList_GetFavorites_Response` |
| `Steam.Protocol.FriendsList.GetFriendsList` | Request | `CFriendsList_GetFriendsList_Request` | `CFriendsList_GetFriendsList_Response` |
| `Steam.Protocol.FriendsList.SetFavorites` | Request | `CFriendsList_SetFavorites_Request` | `CFriendsList_SetFavorites_Response` |

### FriendsListClient

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.FriendsListClient.FavoritesChanged` | Send | `CFriendsList_FavoritesChanged_Notification` | — |

### GameNetworking

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.GameNetworking.AllocateFakeIP` | Request | `CGameNetworking_AllocateFakeIP_Request` | `CGameNetworking_AllocateFakeIP_Response` |
| `Steam.Protocol.GameNetworking.NotifyReleaseFakeIP` | Send | `CGameNetworking_ReleaseFakeIP_Notification` | — |

### GameNotifications

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.GameNotifications.EnumerateSessions` | Request | `CGameNotifications_EnumerateSessions_Request` | `CGameNotifications_EnumerateSessions_Response` |
| `Steam.Protocol.GameNotifications.GetSessionDetails` | Request | `CGameNotifications_GetSessionDetails_Request` | `CGameNotifications_GetSessionDetails_Response` |
| `Steam.Protocol.GameNotifications.UpdateNotificationSettings` | Request | `CGameNotifications_UpdateNotificationSettings_Request` | `CGameNotifications_UpdateNotificationSettings_Response` |
| `Steam.Protocol.GameNotifications.UserCreateSession` | Request | `CGameNotifications_CreateSession_Request` | `CGameNotifications_CreateSession_Response` |
| `Steam.Protocol.GameNotifications.UserDeleteSession` | Request | `CGameNotifications_DeleteSession_Request` | `CGameNotifications_DeleteSession_Response` |
| `Steam.Protocol.GameNotifications.UserUpdateSession` | Request | `CGameNotifications_UpdateSession_Request` | `CGameNotifications_UpdateSession_Response` |

### GameNotificationsClient

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `GameNotificationsClient.OnNotificationsRequested` | Event | `CGameNotifications_OnNotificationsRequested_Notification` | — |
| `GameNotificationsClient.OnUserStatusChanged` | Event | `CGameNotifications_OnUserStatusChanged_Notification` | — |

### GameRecordingClip

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.GameRecordingClip.CreateShareClip` | Request | `CGameRecording_CreateShareClip_Request` | `CGameRecording_CreateShareClip_Response` |
| `Steam.Protocol.GameRecordingClip.DeleteSharedClip` | Request **confirm** | `CGameRecording_DeleteSharedClip_Request` | `CGameRecording_DeleteSharedClip_Response` |
| `Steam.Protocol.GameRecordingClip.GetSingleSharedClip` | Request | `CGameRecording_GetSingleSharedClip_Request` | `CGameRecording_GetSingleSharedClip_Response` |

### GameServerClient

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `GameServerClient.QueryServerData` | Incoming | `GameServerClient_QueryServerData_Request` | `GameServerClient_QueryServerData_Response` |

### GameServers

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.GameServers.FriendsQuery` | Request | `CGameServers_FriendsQuery_Request` | `CGameServers_FriendsQuery_Response` |
| `Steam.Protocol.GameServers.GetServerIPsBySteamID` | Request | `CGameServers_GetServerIPsBySteamID_Request` | `CGameServers_IPsWithSteamIDs_Response` |
| `Steam.Protocol.GameServers.GetServerList` | Request | `CGameServers_GetServerList_Request` | `CGameServers_GetServerList_Response` |
| `Steam.Protocol.GameServers.GetServerSteamIDsByIP` | Request | `CGameServers_GetServerSteamIDsByIP_Request` | `CGameServers_IPsWithSteamIDs_Response` |
| `Steam.Protocol.GameServers.MasterServerQuery` | Request | `CGameServers_MasterServerQuery_Request` | `CGameServers_MasterServerQuery_Response` |
| `Steam.Protocol.GameServers.QueryByFakeIP` | Request | `CGameServers_QueryByFakeIP_Request` | `CGameServers_GameServerQuery_Response` |
| `Steam.Protocol.GameServers.QueryListedServer` | Request | `CGameServers_QueryListedServer_Request` | `CGameServers_GameServerQuery_Response` |
| `Steam.Protocol.GameServers.ReportServerPingReply` | Send | `CGameServers_ReportServerPingReply_Notification` | — |
| `Steam.Protocol.GameServers.RestrictPlayersToSteamClan` | Request **confirm** | `CGameServers_RestrictPlayersToSteamClan_Request` | `CGameServers_RestrictPlayersToSteamClan_Response` |

### Inventory

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.Inventory.AddPromoItem` | Request | `CInventory_AddItem_Request` | `CInventory_Response` |
| `Steam.Protocol.Inventory.CombineItemStacks` | Request | `CInventory_CombineItemStacks_Request` | `CInventory_Response` |
| `Steam.Protocol.Inventory.ConsumeItem` | Request **confirm** | `CInventory_ConsumeItem_Request` | `CInventory_Response` |
| `Steam.Protocol.Inventory.ConsumePlaytime` | Request **confirm** | `CInventory_ConsumePlaytime_Request` | `CInventory_Response` |
| `Steam.Protocol.Inventory.DevGenerateItem` | Request **confirm** | `CInventory_AddItem_Request` | `CInventory_Response` |
| `Steam.Protocol.Inventory.DevSetNextDrop` | Request **confirm** | `CInventory_DevSetNextDrop_Request` | `CInventory_Response` |
| `Steam.Protocol.Inventory.ExchangeItem` | Request **confirm** | `CInventory_ExchangeItem_Request` | `CInventory_Response` |
| `Steam.Protocol.Inventory.GetEligiblePromoItemDefIDs` | Request | `CInventory_GetEligiblePromoItemDefIDs_Request` | `CInventory_GetEligiblePromoItemDefIDs_Response` |
| `Steam.Protocol.Inventory.GetInventory` | Request | `CInventory_GetInventory_Request` | `CInventory_Response` |
| `Steam.Protocol.Inventory.GetItemDefMeta` | Request | `CInventory_GetItemDefMeta_Request` | `CInventory_GetItemDefMeta_Response` |
| `Steam.Protocol.Inventory.GetUserPurchaseInfo` | Request | `CInventory_GetUserPurchaseInfo_Request` | `CInventory_GetUserPurchaseInfo_Response` |
| `Steam.Protocol.Inventory.InspectItem` | Request | `CInventory_InspectItem_Request` | `CInventory_Response` |
| `Steam.Protocol.Inventory.PurchaseFinalize` | Request **confirm** | `CInventory_PurchaseFinalize_Request` | `CInventory_Response` |
| `Steam.Protocol.Inventory.PurchaseInit` | Request **confirm** | `CInventory_PurchaseInit_Request` | `CInventory_PurchaseInit_Response` |
| `Steam.Protocol.Inventory.SafeModifyItems` | Request | `CInventory_ModifyItems_Request` | `CInventory_Response` |
| `Steam.Protocol.Inventory.SplitItemStack` | Request | `CInventory_SplitItemStack_Request` | `CInventory_Response` |

### InventoryClient

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `InventoryClient.NotifyNewItems` | Event | `CInventoryClient_NewItems_Notification` | — |

### LobbyMatchmakingLegacy

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.LobbyMatchmakingLegacy.GetLobbyStatus` | Request | `LobbyMatchmakingLegacy_GetLobbyStatus_Request` | `LobbyMatchmakingLegacy_GetLobbyStatus_Response` |

### MarketingMessages

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.MarketingMessages.CreateMarketingMessage` | Request **confirm** | `CMarketingMessages_CreateMarketingMessage_Request` | `CMarketingMessages_CreateMarketingMessage_Response` |
| `Steam.Protocol.MarketingMessages.DeleteMarketingMessage` | Request **confirm** | `CMarketingMessages_DeleteMarketingMessage_Request` | `CMarketingMessages_DeleteMarketingMessage_Response` |
| `Steam.Protocol.MarketingMessages.DoesUserHavePendingMarketingMessages` | Request | `CMarketingMessages_DoesUserHavePendingMarketingMessages_Request` | `CMarketingMessages_DoesUserHavePendingMarketingMessages_Response` |
| `Steam.Protocol.MarketingMessages.FindMarketingMessages` | Request | `CMarketingMessages_FindMarketingMessages_Request` | `CMarketingMessages_FindMarketingMessages_Response` |
| `Steam.Protocol.MarketingMessages.GetActiveMarketingMessages` | Request | `CMarketingMessages_GetActiveMarketingMessages_Request` | `CMarketingMessages_GetActiveMarketingMessages_Response` |
| `Steam.Protocol.MarketingMessages.GetDisplayMarketingMessage` | Request | `CMarketingMessages_GetDisplayMarketingMessage_Request` | `CMarketingMessages_GetDisplayMarketingMessage_Response` |
| `Steam.Protocol.MarketingMessages.GetDisplayMarketingMessageAdmin` | Request | `CMarketingMessages_GetDisplayMarketingMessage_Request` | `CMarketingMessages_GetDisplayMarketingMessage_Response` |
| `Steam.Protocol.MarketingMessages.GetDisplayMarketingMessageForUser` | Request | `CMarketingMessages_GetDisplayMarketingMessage_Request` | `CMarketingMessages_GetDisplayMarketingMessage_Response` |
| `Steam.Protocol.MarketingMessages.GetMarketingMessage` | Request | `CMarketingMessages_GetMarketingMessage_Request` | `CMarketingMessages_GetMarketingMessage_Response` |
| `Steam.Protocol.MarketingMessages.GetMarketingMessageClickedStats` | Request | `CMarketingMessages_GetMarketingMessageClickedStats_Request` | `CMarketingMessages_GetMarketingMessageClickedStats_Response` |
| `Steam.Protocol.MarketingMessages.GetMarketingMessageViewerStats` | Request | `CMarketingMessages_GetMarketingMessageViewerStats_Request` | `CMarketingMessages_GetMarketingMessageViewerStats_Response` |
| `Steam.Protocol.MarketingMessages.GetMarketingMessagesForApps` | Request | `CMarketingMessage_GetMarketingMessagesForApps_Request` | `CMarketingMessage_GetMarketingMessagesForApps_Response` |
| `Steam.Protocol.MarketingMessages.GetMarketingMessagesForPartner` | Request | `CMarketingMessage_GetMarketingMessagesForPartner_Request` | `CMarketingMessage_GetMarketingMessagesForPartner_Response` |
| `Steam.Protocol.MarketingMessages.GetMarketingMessagesForUser` | Request | `CMarketingMessages_GetMarketingMessagesForUser_Request` | `CMarketingMessages_GetMarketingMessagesForUser_Response` |
| `Steam.Protocol.MarketingMessages.GetMarketingMessagesViewerRangeStats` | Request | `CMarketingMessages_GetMarketingMessagesViewerRangeStats_Request` | `CMarketingMessages_GetMarketingMessagesViewerRangeStats_Response` |
| `Steam.Protocol.MarketingMessages.GetPartnerMessagePreview` | Request | `CMarketingMessages_GetPartnerMessagePreview_Request` | `CMarketingMessages_GetPartnerMessagePreview_Response` |
| `Steam.Protocol.MarketingMessages.GetPartnerReadyToPublishMessages` | Request | `CMarketingMessages_GetPartnerReadyToPublishMessages_Request` | `CMarketingMessages_GetPartnerReadyToPublishMessages_Response` |
| `Steam.Protocol.MarketingMessages.GetPastMarketingMessages` | Request | `CMarketingMessages_GetPastMarketingMessages_Request` | `CMarketingMessages_GetPastMarketingMessages_Response` |
| `Steam.Protocol.MarketingMessages.MarkMessageClicked` | Send | `CMarketingMessages_MarkMessageClicked_Notification` | — |
| `Steam.Protocol.MarketingMessages.MarkMessageSeen` | Send | `CMarketingMessages_MarkMessageSeen_Notification` | — |
| `Steam.Protocol.MarketingMessages.PublishPartnerMessage` | Request **confirm** | `CMarketingMessages_PartnerPublishMessage_Request` | `CMarketingMessages_PartnerPublishMessage_Response` |
| `Steam.Protocol.MarketingMessages.UpdateMarketingMessage` | Request **confirm** | `CMarketingMessages_UpdateMarketingMessage_Request` | `CMarketingMessages_UpdateMarketingMessage_Response` |

### Parental

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.Parental.ApproveFeatureAccess` | Request **confirm** | `CParental_ApproveFeatureAccess_Request` | `CParental_ApproveFeatureAccess_Response` |
| `Steam.Protocol.Parental.ApprovePlaytime` | Request **confirm** | `CParental_ApprovePlaytime_Request` | `CParental_ApprovePlaytime_Response` |
| `Steam.Protocol.Parental.GetParentalSettings` | Request **Filtered** | `CParental_GetParentalSettings_Request` | `CParental_GetParentalSettings_Response` |
| `Steam.Protocol.Parental.GetRequests` | Request | `CParental_GetRequests_Request` | `CParental_GetRequests_Response` |
| `Steam.Protocol.Parental.GetSignedParentalSettings` | Request **Filtered** | `CParental_GetSignedParentalSettings_Request` | `CParental_GetSignedParentalSettings_Response` |
| `Steam.Protocol.Parental.LockClient` | Request **confirm** **Filtered** | `CParental_LockClient_Request` | `CParental_LockClient_Response` |
| `Steam.Protocol.Parental.ReportPlaytimeAndNotify` | Request **confirm** | `CParental_ReportPlaytimeAndNotify_Request` | `CParental_ReportPlaytimeAndNotify_Response` |
| `Steam.Protocol.Parental.RequestFeatureAccess` | Request | `CParental_RequestFeatureAccess_Request` | `CParental_RequestFeatureAccess_Response` |
| `Steam.Protocol.Parental.RequestPlaytime` | Request | `CParental_RequestPlaytime_Request` | `CParental_RequestPlaytime_Response` |

### ParentalClient

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `ParentalClient.NotifyLock` | Event **Filtered** | `CParental_ParentalLock_Notification` | — |
| `ParentalClient.NotifyPlaytimeUsed` | Event | `CParental_PlaytimeUsed_Notification` | — |
| `ParentalClient.NotifySettingsChange` | Event **Filtered** | `CParental_ParentalSettingsChange_Notification` | — |
| `ParentalClient.NotifyUnlock` | Event **Filtered** | `CParental_ParentalUnlock_Notification` | — |

### Parties

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.Parties.CancelReservation` | Request | `CParties_CancelReservation_Request` | `CParties_CancelReservation_Response` |
| `Steam.Protocol.Parties.ChangeNumOpenSlots` | Request | `CParties_ChangeNumOpenSlots_Request` | `CParties_ChangeNumOpenSlots_Response` |
| `Steam.Protocol.Parties.CreateBeacon` | Request | `CParties_CreateBeacon_Request` | `CParties_CreateBeacon_Response` |
| `Steam.Protocol.Parties.DestroyBeacon` | Request | `CParties_DestroyBeacon_Request` | `CParties_DestroyBeacon_Response` |
| `Steam.Protocol.Parties.JoinParty` | Request | `CParties_JoinParty_Request` | `CParties_JoinParty_Response` |
| `Steam.Protocol.Parties.OnReservationCompleted` | Request | `CParties_OnReservationCompleted_Request` | `CParties_OnReservationCompleted_Response` |

### PartnerApps

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.PartnerApps.Download` | Request | `CPartnerApps_Download_Request` | `CPartnerApps_Download_Response` |
| `Steam.Protocol.PartnerApps.FindDRMUploads` | Request | `CPartnerApps_FindDRMUploads_Request` | `CPartnerApps_FindDRMUploads_Response` |
| `Steam.Protocol.PartnerApps.FinishUploadCEGUpload` | Request **confirm** | `CPartnerApps_FinishUpload_Request` | `CPartnerApps_FinishUpload_Response` |
| `Steam.Protocol.PartnerApps.FinishUploadDRMUpload` | Request **confirm** | `CPartnerApps_FinishUploadLegacyDRM_Request` | `CPartnerApps_FinishUploadLegacyDRM_Response` |
| `Steam.Protocol.PartnerApps.FinishUploadDepotUpload` | Request **confirm** | `CPartnerApps_FinishUploadDepot_Request` | `CPartnerApps_FinishUploadDepot_Response` |
| `Steam.Protocol.PartnerApps.FinishUploadKVSign` | Request **confirm** | `CPartnerApps_FinishUpload_Request` | `CPartnerApps_FinishUploadKVSign_Response` |
| `Steam.Protocol.PartnerApps.GetDepotBuildResult` | Request | `CPartnerApps_GetDepotBuildResult_Request` | `CPartnerApps_GetDepotBuildResult_Response` |
| `Steam.Protocol.PartnerApps.RequestCEGUploadToken` | Request **confirm** | `CPartnerApps_RequestUploadToken_Request` | `CPartnerApps_RequestUploadToken_Response` |
| `Steam.Protocol.PartnerApps.RequestDRMUploadToken` | Request **confirm** | `CPartnerApps_RequestUploadToken_Request` | `CPartnerApps_RequestUploadToken_Response` |
| `Steam.Protocol.PartnerApps.RequestDepotUploadToken` | Request **confirm** | `CPartnerApps_RequestUploadToken_Request` | `CPartnerApps_RequestUploadToken_Response` |
| `Steam.Protocol.PartnerApps.RequestKVSignUploadToken` | Request **confirm** | `CPartnerApps_RequestUploadToken_Request` | `CPartnerApps_RequestUploadToken_Response` |

### Player

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.Player.AcceptSSA` | Request **confirm** | `CPlayer_AcceptSSA_Request` | `CPlayer_AcceptSSA_Response` |
| `Steam.Protocol.Player.AddFriend` | Request | `CPlayer_AddFriend_Request` | `CPlayer_AddFriend_Response` |
| `Steam.Protocol.Player.ClientGetLastPlayedTimes` | Request | `CPlayer_GetLastPlayedTimes_Request` | `CPlayer_GetLastPlayedTimes_Response` |
| `Steam.Protocol.Player.DeletePostedStatus` | Request | `CPlayer_DeletePostedStatus_Request` | `CPlayer_DeletePostedStatus_Response` |
| `Steam.Protocol.Player.GetAchievementsProgress` | Request | `CPlayer_GetAchievementsProgress_Request` | `CPlayer_GetAchievementsProgress_Response` |
| `Steam.Protocol.Player.GetAnimatedAvatar` | Request | `CPlayer_GetAnimatedAvatar_Request` | `CPlayer_GetAnimatedAvatar_Response` |
| `Steam.Protocol.Player.GetAvatarFrame` | Request | `CPlayer_GetAvatarFrame_Request` | `CPlayer_GetAvatarFrame_Response` |
| `Steam.Protocol.Player.GetCommunityBadgeProgress` | Request | `CPlayer_GetCommunityBadgeProgress_Request` | `CPlayer_GetCommunityBadgeProgress_Response` |
| `Steam.Protocol.Player.GetCommunityPreferences` | Request | `CPlayer_GetCommunityPreferences_Request` | `CPlayer_GetCommunityPreferences_Response` |
| `Steam.Protocol.Player.GetDurationControl` | Request | `CPlayer_GetDurationControl_Request` | `CPlayer_GetDurationControl_Response` |
| `Steam.Protocol.Player.GetEmoticonList` | Request | `CPlayer_GetEmoticonList_Request` | `CPlayer_GetEmoticonList_Response` |
| `Steam.Protocol.Player.GetFavoriteBadge` | Request | `CPlayer_GetFavoriteBadge_Request` | `CPlayer_GetFavoriteBadge_Response` |
| `Steam.Protocol.Player.GetFriendsGameplayInfo` | Request | `CPlayer_GetFriendsGameplayInfo_Request` | `CPlayer_GetFriendsGameplayInfo_Response` |
| `Steam.Protocol.Player.GetGameAchievements` | Request | `CPlayer_GetGameAchievements_Request` | `CPlayer_GetGameAchievements_Response` |
| `Steam.Protocol.Player.GetGameBadgeLevels` | Request | `CPlayer_GetGameBadgeLevels_Request` | `CPlayer_GetGameBadgeLevels_Response` |
| `Steam.Protocol.Player.GetGlobalAchievementPercentages` | Request | `CPlayer_GetGlobalAchievementPercentages_Request` | `CPlayer_GetGlobalAchievementPercentages_Response` |
| `Steam.Protocol.Player.GetMiniProfileBackground` | Request | `CPlayer_GetMiniProfileBackground_Request` | `CPlayer_GetMiniProfileBackground_Response` |
| `Steam.Protocol.Player.GetMiniprofileData` | Request | `CPlayer_GetMiniprofileData_Request` | `CPlayer_GetMiniprofileData_Response` |
| `Steam.Protocol.Player.GetMutualFriendsForIncomingInvites` | Request | `CPlayer_GetMutualFriendsForIncomingInvites_Request` | `CPlayer_GetMutualFriendsForIncomingInvites_Response` |
| `Steam.Protocol.Player.GetNewSteamAnnouncementState` | Request | `CPlayer_GetNewSteamAnnouncementState_Request` | `CPlayer_GetNewSteamAnnouncementState_Response` |
| `Steam.Protocol.Player.GetNicknameList` | Request | `CPlayer_GetNicknameList_Request` | `CPlayer_GetNicknameList_Response` |
| `Steam.Protocol.Player.GetOwnedGames` | Request | `CPlayer_GetOwnedGames_Request` | `CPlayer_GetOwnedGames_Response` |
| `Steam.Protocol.Player.GetPerFriendPreferences` | Request | `CPlayer_GetPerFriendPreferences_Request` | `CPlayer_GetPerFriendPreferences_Response` |
| `Steam.Protocol.Player.GetPlayNext` | Request | `CPlayer_GetPlayNext_Request` | `CPlayer_GetPlayNext_Response` |
| `Steam.Protocol.Player.GetPlayerLinkDetails` | Request | `CPlayer_GetPlayerLinkDetails_Request` | `CPlayer_GetPlayerLinkDetails_Response` |
| `Steam.Protocol.Player.GetPostedStatus` | Request | `CPlayer_GetPostedStatus_Request` | `CPlayer_GetPostedStatus_Response` |
| `Steam.Protocol.Player.GetPrivacySettings` | Request | `CPlayer_GetPrivacySettings_Request` | `CPlayer_GetPrivacySettings_Response` |
| `Steam.Protocol.Player.GetProfileBackground` | Request | `CPlayer_GetProfileBackground_Request` | `CPlayer_GetProfileBackground_Response` |
| `Steam.Protocol.Player.GetProfileCustomization` | Request | `CPlayer_GetProfileCustomization_Request` | `CPlayer_GetProfileCustomization_Response` |
| `Steam.Protocol.Player.GetProfileItemsEquipped` | Request | `CPlayer_GetProfileItemsEquipped_Request` | `CPlayer_GetProfileItemsEquipped_Response` |
| `Steam.Protocol.Player.GetProfileItemsOwned` | Request | `CPlayer_GetProfileItemsOwned_Request` | `CPlayer_GetProfileItemsOwned_Response` |
| `Steam.Protocol.Player.GetProfileThemesAvailable` | Request | `CPlayer_GetProfileThemesAvailable_Request` | `CPlayer_GetProfileThemesAvailable_Response` |
| `Steam.Protocol.Player.GetPurchasedAndUpgradedProfileCustomizations` | Request | `CPlayer_GetPurchasedAndUpgradedProfileCustomizations_Request` | `CPlayer_GetPurchasedAndUpgradedProfileCustomizations_Response` |
| `Steam.Protocol.Player.GetPurchasedProfileCustomizations` | Request | `CPlayer_GetPurchasedProfileCustomizations_Request` | `CPlayer_GetPurchasedProfileCustomizations_Response` |
| `Steam.Protocol.Player.GetRecentPlaytimeSessionsForChild` | Request | `CPlayer_GetRecentPlaytimeSessionsForChild_Request` | `CPlayer_GetRecentPlaytimeSessionsForChild_Response` |
| `Steam.Protocol.Player.GetSteamDeckKeyboardSkin` | Request | `CPlayer_GetSteamDeckKeyboardSkin_Request` | `CPlayer_GetSteamDeckKeyboardSkin_Response` |
| `Steam.Protocol.Player.GetTextFilterWords` | Request | `CPlayer_GetTextFilterWords_Request` | `CPlayer_GetTextFilterWords_Response` |
| `Steam.Protocol.Player.GetTimeSSAAccepted` | Request | `CPlayer_GetTimeSSAAccepted_Request` | `CPlayer_GetTimeSSAAccepted_Response` |
| `Steam.Protocol.Player.GetTopAchievementsForGames` | Request | `CPlayer_GetTopAchievementsForGames_Request` | `CPlayer_GetTopAchievementsForGames_Response` |
| `Steam.Protocol.Player.GetUserAchievements` | Request | `CPlayer_GetUserAchievements_Request` | `CPlayer_GetUserAchievements_Response` |
| `Steam.Protocol.Player.GetUserStats` | Request | `CPlayer_GetUserStats_Request` | `CPlayer_GetUserStats_Response` |
| `Steam.Protocol.Player.IgnoreFriend` | Request | `CPlayer_IgnoreFriend_Request` | `CPlayer_IgnoreFriend_Response` |
| `Steam.Protocol.Player.PostStatusToFriends` | Request | `CPlayer_PostStatusToFriends_Request` | `CPlayer_PostStatusToFriends_Response` |
| `Steam.Protocol.Player.RecordDisconnectedPlaytime` | Request **confirm** | `CPlayer_RecordDisconnectedPlaytime_Request` | `CPlayer_RecordDisconnectedPlaytime_Response` |
| `Steam.Protocol.Player.RemoveFriend` | Request | `CPlayer_RemoveFriend_Request` | `CPlayer_RemoveFriend_Response` |
| `Steam.Protocol.Player.SetAnimatedAvatar` | Request | `CPlayer_SetAnimatedAvatar_Request` | `CPlayer_SetAnimatedAvatar_Response` |
| `Steam.Protocol.Player.SetAvatarFrame` | Request | `CPlayer_SetAvatarFrame_Request` | `CPlayer_SetAvatarFrame_Response` |
| `Steam.Protocol.Player.SetCommunityPreferences` | Request | `CPlayer_SetCommunityPreferences_Request` | `CPlayer_SetCommunityPreferences_Response` |
| `Steam.Protocol.Player.SetEquippedProfileItemFlags` | Request | `CPlayer_SetEquippedProfileItemFlags_Request` | `CPlayer_SetEquippedProfileItemFlags_Response` |
| `Steam.Protocol.Player.SetFavoriteBadge` | Request | `CPlayer_SetFavoriteBadge_Request` | `CPlayer_SetFavoriteBadge_Response` |
| `Steam.Protocol.Player.SetMiniProfileBackground` | Request | `CPlayer_SetMiniProfileBackground_Request` | `CPlayer_SetMiniProfileBackground_Response` |
| `Steam.Protocol.Player.SetPerFriendPreferences` | Request | `CPlayer_SetPerFriendPreferences_Request` | `CPlayer_SetPerFriendPreferences_Response` |
| `Steam.Protocol.Player.SetProfileBackground` | Request | `CPlayer_SetProfileBackground_Request` | `CPlayer_SetProfileBackground_Response` |
| `Steam.Protocol.Player.SetProfilePreferences` | Request | `CPlayer_SetProfilePreferences_Request` | `CPlayer_SetProfilePreferences_Response` |
| `Steam.Protocol.Player.SetProfileTheme` | Request | `CPlayer_SetProfileTheme_Request` | `CPlayer_SetProfileTheme_Response` |
| `Steam.Protocol.Player.SetSteamDeckKeyboardSkin` | Request | `CPlayer_SetSteamDeckKeyboardSkin_Request` | `CPlayer_SetSteamDeckKeyboardSkin_Response` |
| `Steam.Protocol.Player.UpdateSteamAnnouncementLastRead` | Request | `CPlayer_UpdateSteamAnnouncementLastRead_Request` | `CPlayer_UpdateSteamAnnouncementLastRead_Response` |

### PlayerClient

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `PlayerClient.NotifyCommunityPreferencesChanged` | Event | `CPlayer_CommunityPreferencesChanged_Notification` | — |
| `PlayerClient.NotifyFriendEquippedProfileItemsChanged` | Event | `CPlayer_FriendEquippedProfileItemsChanged_Notification` | — |
| `PlayerClient.NotifyFriendNicknameChanged` | Event | `CPlayer_FriendNicknameChanged_Notification` | — |
| `PlayerClient.NotifyLastPlayedTimes` | Event | `CPlayer_LastPlayedTimes_Notification` | — |
| `PlayerClient.NotifyNewSteamAnnouncementState` | Event | `CPlayer_NewSteamAnnouncementState_Notification` | — |
| `PlayerClient.NotifyPerFriendPreferencesChanged` | Event | `CPlayer_PerFriendPreferencesChanged_Notification` | — |
| `PlayerClient.NotifyPrivacyPrivacySettingsChanged` | Event | `CPlayer_PrivacySettingsChanged_Notification` | — |
| `PlayerClient.NotifyTextFilterWordsChanged` | Event | `CPlayer_TextFilterWordsChanged_Notification` | — |

### PublishedFile

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.PublishedFile.AcquitPublishedFile` | Request **confirm** | `CPublishedFile_AcquitPublishedFile_Request` | `CPublishedFile_AcquitPublishedFile_Response` |
| `Steam.Protocol.PublishedFile.AddAppRelationship` | Request | `CPublishedFile_AddAppRelationship_Request` | `CPublishedFile_AddAppRelationship_Response` |
| `Steam.Protocol.PublishedFile.AddChild` | Request | `CPublishedFile_AddChild_Request` | `CPublishedFile_AddChild_Response` |
| `Steam.Protocol.PublishedFile.AreFilesInSubscriptionList` | Request | `CPublishedFile_AreFilesInSubscriptionList_Request` | `CPublishedFile_AreFilesInSubscriptionList_Response` |
| `Steam.Protocol.PublishedFile.CanSubscribe` | Request | `CPublishedFile_CanSubscribe_Request` | `CPublishedFile_CanSubscribe_Response` |
| `Steam.Protocol.PublishedFile.Delete` | Request **confirm** | `CPublishedFile_Delete_Request` | `CPublishedFile_Delete_Response` |
| `Steam.Protocol.PublishedFile.GetAppRelationships` | Request | `CPublishedFile_GetAppRelationships_Request` | `CPublishedFile_GetAppRelationships_Response` |
| `Steam.Protocol.PublishedFile.GetAppRelationshipsBatched` | Request | `CPublishedFile_GetAppRelationshipsBatched_Request` | `CPublishedFile_GetAppRelationshipsBatched_Response` |
| `Steam.Protocol.PublishedFile.GetChangeHistory` | Request | `CPublishedFile_GetChangeHistory_Request` | `CPublishedFile_GetChangeHistory_Response` |
| `Steam.Protocol.PublishedFile.GetChangeHistoryEntry` | Request | `CPublishedFile_GetChangeHistoryEntry_Request` | `CPublishedFile_GetChangeHistoryEntry_Response` |
| `Steam.Protocol.PublishedFile.GetContentDescriptors` | Request | `CPublishedFile_GetContentDescriptors_Request` | `CPublishedFile_GetContentDescriptors_Response` |
| `Steam.Protocol.PublishedFile.GetDetails` | Request | `CPublishedFile_GetDetails_Request` | `CPublishedFile_GetDetails_Response` |
| `Steam.Protocol.PublishedFile.GetItemChanges` | Request | `CPublishedFile_GetItemChanges_Request` | `CPublishedFile_GetItemChanges_Response` |
| `Steam.Protocol.PublishedFile.GetItemInfo` | Request | `CPublishedFile_GetItemInfo_Request` | `CPublishedFile_GetItemInfo_Response` |
| `Steam.Protocol.PublishedFile.GetSubSectionData` | Request | `CPublishedFile_GetSubSectionData_Request` | `CPublishedFile_GetSubSectionData_Response` |
| `Steam.Protocol.PublishedFile.GetUserFileCount` | Request | `CPublishedFile_GetUserFiles_Request` | `CPublishedFile_GetUserFiles_Response` |
| `Steam.Protocol.PublishedFile.GetUserFiles` | Request | `CPublishedFile_GetUserFiles_Request` | `CPublishedFile_GetUserFiles_Response` |
| `Steam.Protocol.PublishedFile.GetUserVoteSummary` | Request | `CPublishedFile_GetUserVoteSummary_Request` | `CPublishedFile_GetUserVoteSummary_Response` |
| `Steam.Protocol.PublishedFile.Publish` | Request | `CPublishedFile_Publish_Request` | `CPublishedFile_Publish_Response` |
| `Steam.Protocol.PublishedFile.QueryFiles` | Request | `CPublishedFile_QueryFiles_Request` | `CPublishedFile_QueryFiles_Response` |
| `Steam.Protocol.PublishedFile.RefreshVotingQueue` | Request | `CPublishedFile_RefreshVotingQueue_Request` | `CPublishedFile_RefreshVotingQueue_Response` |
| `Steam.Protocol.PublishedFile.RemoveAppRelationship` | Request | `CPublishedFile_RemoveAppRelationship_Request` | `CPublishedFile_RemoveAppRelationship_Response` |
| `Steam.Protocol.PublishedFile.RemoveChild` | Request | `CPublishedFile_RemoveChild_Request` | `CPublishedFile_RemoveChild_Response` |
| `Steam.Protocol.PublishedFile.SanctionPublishedFile` | Request **confirm** | `CPublishedFile_SanctionPublishedFile_Request` | `CPublishedFile_SanctionPublishedFile_Response` |
| `Steam.Protocol.PublishedFile.SetCollectionChildren` | Request | `CPublishedFile_SetCollectionChildren_Request` | `CPublishedFile_SetCollectionChildren_Response` |
| `Steam.Protocol.PublishedFile.SetPlaytimeForControllerConfigs` | Request **confirm** | `CPublishedFile_SetPlaytimeForControllerConfigs_Request` | `CPublishedFile_SetPlaytimeForControllerConfigs_Response` |
| `Steam.Protocol.PublishedFile.SetSubscriptionListFromCollection` | Request | `CPublishedFile_SetSubscriptionListFromCollection_Request` | `CPublishedFile_SetSubscriptionListFromCollection_Response` |
| `Steam.Protocol.PublishedFile.StartPlaytimeTracking` | Request | `CPublishedFile_StartPlaytimeTracking_Request` | `CPublishedFile_StartPlaytimeTracking_Response` |
| `Steam.Protocol.PublishedFile.StopPlaytimeTracking` | Request | `CPublishedFile_StopPlaytimeTracking_Request` | `CPublishedFile_StopPlaytimeTracking_Response` |
| `Steam.Protocol.PublishedFile.StopPlaytimeTrackingForAllAppItems` | Request | `CPublishedFile_StopPlaytimeTrackingForAllAppItems_Request` | `CPublishedFile_StopPlaytimeTrackingForAllAppItems_Response` |
| `Steam.Protocol.PublishedFile.Subscribe` | Request | `CPublishedFile_Subscribe_Request` | `CPublishedFile_Subscribe_Response` |
| `Steam.Protocol.PublishedFile.Unsubscribe` | Request | `CPublishedFile_Unsubscribe_Request` | `CPublishedFile_Unsubscribe_Response` |
| `Steam.Protocol.PublishedFile.Update` | Request | `CPublishedFile_Update_Request` | `CPublishedFile_Update_Response` |
| `Steam.Protocol.PublishedFile.UpdateContentDescriptors` | Request | `CPublishedFile_UpdateContentDescriptors_Request` | `CPublishedFile_UpdateContentDescriptors_Response` |
| `Steam.Protocol.PublishedFile.Vote` | Request | `CPublishedFile_Vote_Request` | `CPublishedFile_Vote_Response` |

### PublishedFileClient

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `PublishedFileClient.NotifyFileDeleted` | Event | `CPublishedFile_FileDeleted_Client_Notification` | — |
| `PublishedFileClient.NotifyFileSubscribed` | Event | `CPublishedFile_FileSubscribed_Notification` | — |
| `PublishedFileClient.NotifyFileUnsubscribed` | Event | `CPublishedFile_FileUnsubscribed_Notification` | — |

### QueuedMatchmaking

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.QueuedMatchmaking.SearchForGame` | Request | `CQueuedMatchmaking_SearchForGame_Request` | `CQueuedMatchmaking_SearchForGame_Response` |

### QueuedMatchmakingGameHost

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.QueuedMatchmakingGameHost.EndGame` | Request | `CQueuedMatchmakingGameHost_EndGame_Request` | `CQueuedMatchmakingGameHost_EndGame_Response` |
| `Steam.Protocol.QueuedMatchmakingGameHost.SearchForPlayers` | Request | `CQueuedMatchmakingGameHost_SearchForPlayers_Request` | `CQueuedMatchmakingGameHost_SearchForPlayers_Response` |
| `Steam.Protocol.QueuedMatchmakingGameHost.SubmitPlayerResult` | Request | `CQueuedMatchmakingGameHost_SubmitPlayerResult_Request` | `CQueuedMatchmakingGameHost_SubmitPlayerResult_Response` |

### RemoteClient

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.RemoteClient.AllocateSDR` | Request | `CRemoteClient_AllocateSDR_Request` | `CRemoteClient_AllocateSDR_Response` |
| `Steam.Protocol.RemoteClient.CreateRemotePlayTogetherInvitation` | Request **confirm** | `CRemoteClient_CreateRemotePlayTogetherInvitation_Request` | `CRemoteClient_CreateRemotePlayTogetherInvitation_Response` |
| `Steam.Protocol.RemoteClient.DeleteRemotePlayTogetherInvitation` | Request **confirm** | `CRemoteClient_DeleteRemotePlayTogetherInvitation_Request` | `CRemoteClient_DeleteRemotePlayTogetherInvitation_Response` |
| `Steam.Protocol.RemoteClient.GetRecentClients` | Request | `CRemoteClient_GetRecentClients_Request` | `CRemoteClient_GetRecentClients_Response` |
| `Steam.Protocol.RemoteClient.MarkTaskComplete` | Request **confirm** | `CRemoteClient_MarkTaskComplete_Request` | `CRemoteClient_MarkTaskComplete_Response` |
| `Steam.Protocol.RemoteClient.NotifyOnline` | Send **confirm** **Owner** | `CRemoteClient_Online_Notification` | — |
| `Steam.Protocol.RemoteClient.SendRemotePlaySessionStarted` | Request **confirm** | `CRemotePlay_SessionStarted_Request` | `CRemotePlay_SessionStarted_Response` |
| `Steam.Protocol.RemoteClient.SendRemotePlaySessionStopped` | Send **confirm** | `CRemotePlay_SessionStopped_Notification` | — |
| `Steam.Protocol.RemoteClient.SendRemotePlayTogetherPacket` | Send **confirm** | `CRemotePlayTogether_Notification` | — |

### RemoteClientSteamClient

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `RemoteClientSteamClient.NotifyDisableSteamBroadcast` | Event | `CRemoteClient_DisableSteamBroadcast_Notification` | — |
| `RemoteClientSteamClient.NotifyEnableSteamBroadcast` | Event | `CRemoteClient_EnableSteamBroadcast_Notification` | — |
| `RemoteClientSteamClient.NotifyRegisterStatusUpdate` | Event **Filtered** | `CRemoteClient_RegisterStatusUpdate_Notification` | — |
| `RemoteClientSteamClient.NotifyRemotePacket` | Event **Filtered** | `CRemoteClient_RemotePacket_Notification` | — |
| `RemoteClientSteamClient.NotifyRemotePlayTogetherPacket` | Event | `CRemotePlayTogether_Notification` | — |
| `RemoteClientSteamClient.NotifySteamBroadcastPacket` | Event **Filtered** | `CRemoteClient_SteamBroadcast_Notification` | — |
| `RemoteClientSteamClient.NotifySteamToSteamPacket` | Event **Filtered** | `CRemoteClient_SteamToSteam_Notification` | — |
| `RemoteClientSteamClient.NotifyTaskList` | Event | `CRemoteClient_TaskList_Notification` | — |
| `RemoteClientSteamClient.NotifyUnregisterStatusUpdate` | Event **Filtered** | `CRemoteClient_UnregisterStatusUpdate_Notification` | — |

### Shader

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.Shader.GetBucketManifest` | Request | `CShader_GetBucketManifest_Request` | `CShader_GetBucketManifest_Response` |
| `Steam.Protocol.Shader.GetShaderReportingCadence` | Request | `CShader_GetShaderReportingCadence_Request` | `CShader_GetShaderReportingCadence_Response` |
| `Steam.Protocol.Shader.GetStaleBucket` | Request | `CShader_GetStaleBucket_Request` | `CShader_GetStaleBucket_Response` |
| `Steam.Protocol.Shader.RegisterShader` | Request **confirm** | `CShader_RegisterShader_Request` | `CShader_RegisterShader_Response` |
| `Steam.Protocol.Shader.ReportBucketProcessingComplete` | Request **confirm** | `CShader_ReportBucketProcessingComplete_Request` | `CShader_ReportBucketProcessingComplete_Response` |
| `Steam.Protocol.Shader.ReportExternalBuild` | Request **confirm** | `CShader_ReportExternalBuild_Request` | `CShader_ReportExternalBuild_Response` |
| `Steam.Protocol.Shader.SendShader` | Request **confirm** | `CShader_SendShader_Request` | `CShader_SendShader_Response` |

### SiteLicense

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.SiteLicense.ClientGetAvailableSeats` | Request | `CSiteLicense_ClientGetAvailableSeats_Request` | `CSiteLicense_ClientGetAvailableSeats_Response` |
| `Steam.Protocol.SiteLicense.ClientSeatCheckout` | Request **confirm** | `CSiteLicense_ClientSeatCheckout_Request` | `CSiteLicense_ClientSeatCheckout_Response` |
| `Steam.Protocol.SiteLicense.InitiateAssociation` | Request **confirm** **Filtered** | `CSiteLicense_InitiateAssociation_Request` | `CSiteLicense_InitiateAssociation_Response` |
| `Steam.Protocol.SiteLicense.LCSAssociateUser` | Request **confirm** | `CSiteLicense_LCSAssociateUser_Request` | `CSiteLicense_LCSAssociateUser_Response` |
| `Steam.Protocol.SiteLicense.LCSAuthenticate` | Request | `CSiteLicense_LCSAuthenticate_Request` | `CSiteLicense_LCSAuthenticate_Response` |

### SiteManagerClient

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `SiteManagerClient.ClientSeatCheckoutNotification` | Event | `CSiteLicense_ClientSeatCheckout_Notification` | — |
| `SiteManagerClient.IncomingClient` | Incoming **Filtered** | `CSiteManagerClient_IncomingClient_Request` | `CSiteManagerClient_IncomingClient_Response` |

### SteamNotification

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.SteamNotification.HideNotification` | Send | `CSteamNotification_HideNotification_Notification` | — |
| `Steam.Protocol.SteamNotification.MarkNotificationsRead` | Send | `CSteamNotification_MarkNotificationsRead_Notification` | — |
| `Steam.Protocol.SteamNotification.MarkNotificationsViewed` | Send | `CSteamNotification_MarkNotificationsViewed_Notification` | — |

### SteamNotificationClient

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `SteamNotificationClient.NotificationsReceived` | Event | `CSteamNotification_NotificationsReceived_Notification` | — |
| `SteamNotificationClient.PreferencesUpdated` | Event | `CSteamNotification_PreferencesUpdated_Notification` | — |

### SteamTV

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.SteamTV.AddChatBan` | Request | `CSteamTV_AddChatBan_Request` | `CSteamTV_AddChatBan_Response` |
| `Steam.Protocol.SteamTV.AddChatModerator` | Request | `CSteamTV_AddChatModerator_Request` | `CSteamTV_AddChatModerator_Response` |
| `Steam.Protocol.SteamTV.AddWordBan` | Request | `CSteamTV_AddWordBan_Request` | `CSteamTV_AddWordBan_Response` |
| `Steam.Protocol.SteamTV.AppCheer` | Request | `CSteamTV_AppCheer_Request` | `CSteamTV_AppCheer_Response` |
| `Steam.Protocol.SteamTV.CreateBroadcastChannel` | Request | `CSteamTV_CreateBroadcastChannel_Request` | `CSteamTV_CreateBroadcastChannel_Response` |
| `Steam.Protocol.SteamTV.FollowBroadcastChannel` | Request | `CSteamTV_FollowBroadcastChannel_Request` | `CSteamTV_FollowBroadcastChannel_Response` |
| `Steam.Protocol.SteamTV.GetBroadcastChannelBroadcasters` | Request | `CSteamTV_GetBroadcastChannelBroadcasters_Request` | `CSteamTV_GetBroadcastChannelBroadcasters_Response` |
| `Steam.Protocol.SteamTV.GetBroadcastChannelClips` | Request | `CSteamTV_GetBroadcastChannelClips_Request` | `CSteamTV_GetBroadcastChannelClips_Response` |
| `Steam.Protocol.SteamTV.GetBroadcastChannelID` | Request | `CSteamTV_GetBroadcastChannelID_Request` | `CSteamTV_GetBroadcastChannelID_Response` |
| `Steam.Protocol.SteamTV.GetBroadcastChannelImages` | Request | `CSteamTV_GetBroadcastChannelImages_Request` | `CSteamTV_GetBroadcastChannelImages_Response` |
| `Steam.Protocol.SteamTV.GetBroadcastChannelInteraction` | Request | `CSteamTV_GetBroadcastChannelInteraction_Request` | `CSteamTV_GetBroadcastChannelInteraction_Response` |
| `Steam.Protocol.SteamTV.GetBroadcastChannelLinks` | Request | `CSteamTV_GetBroadcastChannelLinks_Request` | `CSteamTV_GetBroadcastChannelLinks_Response` |
| `Steam.Protocol.SteamTV.GetBroadcastChannelProfile` | Request | `CSteamTV_GetBroadcastChannelProfile_Request` | `CSteamTV_GetBroadcastChannelProfile_Response` |
| `Steam.Protocol.SteamTV.GetBroadcastChannelStatus` | Request | `CSteamTV_GetBroadcastChannelStatus_Request` | `CSteamTV_GetBroadcastChannelStatus_Response` |
| `Steam.Protocol.SteamTV.GetChannels` | Request | `CSteamTV_GetChannels_Request` | `CSteamTV_GetChannels_Response` |
| `Steam.Protocol.SteamTV.GetChatBans` | Request | `CSteamTV_GetChatBans_Request` | `CSteamTV_GetChatBans_Response` |
| `Steam.Protocol.SteamTV.GetChatModerators` | Request | `CSteamTV_GetChatModerators_Request` | `CSteamTV_GetChatModerators_Response` |
| `Steam.Protocol.SteamTV.GetFollowedChannels` | Request | `CSteamTV_GetFollowedChannels_Request` | `CSteamTV_GetFollowedChannels_Response` |
| `Steam.Protocol.SteamTV.GetGames` | Request | `CSteamTV_GetGames_Request` | `CSteamTV_GetGames_Response` |
| `Steam.Protocol.SteamTV.GetHomePageContents` | Request | `CSteamTV_GetHomePageContents_Request` | `CSteamTV_GetHomePageContents_Response` |
| `Steam.Protocol.SteamTV.GetMyBroadcastChannels` | Request | `CSteamTV_GetMyBroadcastChannels_Request` | `CSteamTV_GetMyBroadcastChannels_Response` |
| `Steam.Protocol.SteamTV.GetSteamTVUserSettings` | Request | `CSteamTV_GetSteamTVUserSettings_Request` | `CSteamTV_GetSteamTVUserSettings_Response` |
| `Steam.Protocol.SteamTV.GetSubscribedChannels` | Request | `CSteamTV_GetSubscribedChannels_Request` | `CSteamTV_GetSubscribedChannels_Response` |
| `Steam.Protocol.SteamTV.GetWordBans` | Request | `CSteamTV_GetWordBans_Request` | `CSteamTV_GetWordBans_Response` |
| `Steam.Protocol.SteamTV.JoinChat` | Request | `CSteamTV_JoinChat_Request` | `CSteamTV_JoinChat_Response` |
| `Steam.Protocol.SteamTV.ReportBroadcastChannel` | Request | `CSteamTV_ReportBroadcastChannel_Request` | `CSteamTV_ReportBroadcastChannel_Response` |
| `Steam.Protocol.SteamTV.Search` | Request | `CSteamTV_Search_Request` | `CSteamTV_Search_Response` |
| `Steam.Protocol.SteamTV.SetBroadcastChannelImage` | Request | `CSteamTV_SetBroadcastChannelImage_Request` | `CSteamTV_SetBroadcastChannelImage_Response` |
| `Steam.Protocol.SteamTV.SetBroadcastChannelLinkRegions` | Request | `CSteamTV_SetBroadcastChannelLinkRegions_Request` | `CSteamTV_SetBroadcastChannelLinkRegions_Response` |
| `Steam.Protocol.SteamTV.SetBroadcastChannelProfile` | Request | `CSteamTV_SetBroadcastChannelProfile_Request` | `CSteamTV_SetBroadcastChannelProfile_Response` |
| `Steam.Protocol.SteamTV.SetSteamTVUserSettings` | Request | `CSteamTV_SetSteamTVUserSettings_Request` | `CSteamTV_SetSteamTVUserSettings_Response` |
| `Steam.Protocol.SteamTV.SubscribeBroadcastChannel` | Request | `CSteamTV_SubscribeBroadcastChannel_Request` | `CSteamTV_SubscribeBroadcastChannel_Response` |

### Store

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.Store.DeleteReservationPositionMessage` | Request **confirm** | `CStore_DeleteReservationPositionMessage_Request` | `CStore_DeleteReservationPositionMessage_Response` |
| `Steam.Protocol.Store.GetAllReservationPositionMessages` | Request | `CStore_GetAllReservationPositionMessages_Request` | `CStore_GetAllReservationPositionMessages_Response` |
| `Steam.Protocol.Store.GetDiscoveryQueue` | Request | `CStore_GetDiscoveryQueue_Request` | `CStore_GetDiscoveryQueue_Response` |
| `Steam.Protocol.Store.GetDiscoveryQueueSettings` | Request | `CStore_GetDiscoveryQueueSettings_Request` | `CStore_GetDiscoveryQueueSettings_Response` |
| `Steam.Protocol.Store.GetDiscoveryQueueSkippedApps` | Request | `CStore_GetDiscoveryQueueSkippedApps_Request` | `CStore_GetDiscoveryQueueSkippedApps_Response` |
| `Steam.Protocol.Store.GetGamesFollowed` | Request | `CStore_GetGamesFollowed_Request` | `CStore_GetGamesFollowed_Response` |
| `Steam.Protocol.Store.GetGamesFollowedCount` | Request | `CStore_GetGamesFollowedCount_Request` | `CStore_GetGamesFollowedCount_Response` |
| `Steam.Protocol.Store.GetLocalizedNameForTags` | Request | `CStore_GetLocalizedNameForTags_Request` | `CStore_GetLocalizedNameForTags_Response` |
| `Steam.Protocol.Store.GetMostPopularTags` | Request | `CStore_GetMostPopularTags_Request` | `CStore_GetMostPopularTags_Response` |
| `Steam.Protocol.Store.GetRecommendedTagsForUser` | Request | `CStore_GetRecommendedTagsForUser_Request` | `CStore_GetRecommendedTagsForUser_Response` |
| `Steam.Protocol.Store.GetStorePreferences` | Request | `CStore_GetStorePreferences_Request` | `CStore_GetStorePreferences_Response` |
| `Steam.Protocol.Store.GetTagList` | Request | `CStore_GetTagList_Request` | `CStore_GetTagList_Response` |
| `Steam.Protocol.Store.GetTrendingAppsAmongFriends` | Request | `CStore_GetTrendingAppsAmongFriends_Request` | `CStore_GetTrendingAppsAmongFriends_Response` |
| `Steam.Protocol.Store.GetUserGameInterestState` | Request | `CStore_GetUserGameInterestState_Request` | `CStore_GetUserGameInterestState_Response` |
| `Steam.Protocol.Store.GetWishlistDemoEmailStatus` | Request | `CStore_GetWishlistDemoEmailStatus_Request` | `CStore_GetWishlistDemoEmailStatus_Response` |
| `Steam.Protocol.Store.MigratePartnerLinkTracking` | Send **confirm** | `CStore_MigratePartnerLinkTracking_Notification` | — |
| `Steam.Protocol.Store.QueueWishlistDemoEmailToFire` | Request **confirm** | `CStore_QueueWishlistDemoEmailToFire_Request` | `CStore_QueueWishlistDemoEmailToFire_Response` |
| `Steam.Protocol.Store.RegisterCDKey` | Request **confirm** | `CStore_RegisterCDKey_Request` | `CStore_RegisterCDKey_Response` |
| `Steam.Protocol.Store.ReloadAllReservationPositionMessages` | Send **confirm** | `CStore_ReloadAllReservationPositionMessages_Notification` | — |
| `Steam.Protocol.Store.ReportApp` | Request | `CStore_ReportApp_Request` | `CStore_ReportApp_Response` |
| `Steam.Protocol.Store.SetCompatibilityFeedback` | Request | `CSteamDeckCompatibility_SetFeedback_Request` | `CSteamDeckCompatibility_SetFeedback_Response` |
| `Steam.Protocol.Store.SetReservationPositionMessage` | Request **confirm** | `CStore_SetReservationPositionMessage_Request` | `CStore_SetReservationPositionMessage_Response` |
| `Steam.Protocol.Store.ShouldPromptForCompatibilityFeedback` | Request | `CSteamDeckCompatibility_ShouldPrompt_Request` | `CSteamDeckCompatibility_ShouldPrompt_Response` |
| `Steam.Protocol.Store.SkipDiscoveryQueueItem` | Request | `CStore_SkipDiscoveryQueueItem_Request` | `CStore_SkipDiscoveryQueueItem_Response` |
| `Steam.Protocol.Store.UpdatePackageReservations` | Request **confirm** | `CStore_UpdatePackageReservations_Request` | `CStore_UpdatePackageReservations_Response` |

### StoreBrowse

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.StoreBrowse.GetContentHubConfig` | Request | `CStoreBrowse_GetContentHubConfig_Request` | `CStoreBrowse_GetContentHubConfig_Response` |
| `Steam.Protocol.StoreBrowse.GetDLCForApps` | Request | `CStoreBrowse_GetDLCForApps_Request` | `CStoreBrowse_GetDLCForApps_Response` |
| `Steam.Protocol.StoreBrowse.GetDLCForAppsSolr` | Request | `CStoreBrowse_GetDLCForAppsSolr_Request` | `CStoreBrowse_GetDLCForAppsSolr_Response` |
| `Steam.Protocol.StoreBrowse.GetHardwareItems` | Request | `CStoreBrowse_GetHardwareItems_Request` | `CStoreBrowse_GetHardwareItems_Response` |
| `Steam.Protocol.StoreBrowse.GetItems` | Request | `CStoreBrowse_GetItems_Request` | `CStoreBrowse_GetItems_Response` |
| `Steam.Protocol.StoreBrowse.GetPriceStops` | Request | `CStoreBrowse_GetPriceStops_Request` | `CStoreBrowse_GetPriceStops_Response` |
| `Steam.Protocol.StoreBrowse.GetStoreCategories` | Request | `CStoreBrowse_GetStoreCategories_Request` | `CStoreBrowse_GetStoreCategories_Response` |

### StoreClient

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `StoreClient.NotifyStorePreferencesChanged` | Event | `CStore_StorePreferencesChanged_Notification` | — |

### TestServerFromClient

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.TestServerFromClient.MessageToServer` | Request | `CMsgTest_MessageToServer_Request` | `CMsgTest_MessageToServer_Response` |
| `Steam.Protocol.TestServerFromClient.NotifyServer` | Send | `CMsgTest_NotifyServer_Notification` | — |

### TestSteamClient

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `TestSteamClient.MessageToClient` | Incoming | `CMsgTest_MessageToClient_Request` | `CMsgTest_MessageToClient_Response` |
| `TestSteamClient.NotifyClient` | Event | `CMsgTest_NotifyClient_Notification` | — |

### TimedTrial

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.TimedTrial.GetTimeRemaining` | Request | `CTimedTrial_GetTimeRemaining_Request` | `CTimedTrial_GetTimeRemaining_Response` |
| `Steam.Protocol.TimedTrial.RecordPlaytime` | Request **confirm** | `CTimedTrial_RecordPlaytime_Request` | `CTimedTrial_RecordPlaytime_Response` |

### TwoFactor

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.TwoFactor.QueryStatus` | Request **Owner** **Filtered** | `CTwoFactor_Status_Request` | `CTwoFactor_Status_Response` |
| `Steam.Protocol.TwoFactor.QueryTime` | Request | `CTwoFactor_Time_Request` | `CTwoFactor_Time_Response` |

### UserAccount

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.UserAccount.CancelLicenseForApp` | Request **confirm** | `CUserAccount_CancelLicenseForApp_Request` | `CUserAccount_CancelLicenseForApp_Response` |
| `Steam.Protocol.UserAccount.CreateFriendInviteToken` | Request **confirm** | `CUserAccount_CreateFriendInviteToken_Request` | `CUserAccount_CreateFriendInviteToken_Response` |
| `Steam.Protocol.UserAccount.GetAccountLinkStatus` | Request | `CUserAccount_GetAccountLinkStatus_Request` | `CUserAccount_GetAccountLinkStatus_Response` |
| `Steam.Protocol.UserAccount.GetAvailableValveDiscountPromotions` | Request | `CUserAccount_GetAvailableValveDiscountPromotions_Request` | `CUserAccount_GetAvailableValveDiscountPromotions_Response` |
| `Steam.Protocol.UserAccount.GetClientWalletDetails` | Request | `CUserAccount_GetClientWalletDetails_Request` | `CUserAccount_GetWalletDetails_Response` |
| `Steam.Protocol.UserAccount.GetFriendInviteTokens` | Request | `CUserAccount_GetFriendInviteTokens_Request` | `CUserAccount_GetFriendInviteTokens_Response` |
| `Steam.Protocol.UserAccount.GetOptOutEmailOptions` | Request **Filtered** | `CUserAccount_GetOptOutEmailOptions_Request` | `CUserAccount_GetOptOutEmailOptions_Response` |
| `Steam.Protocol.UserAccount.GetUserCountry` | Request | `CUserAccount_GetUserCountry_Request` | `CUserAccount_GetUserCountry_Response` |
| `Steam.Protocol.UserAccount.RedeemFriendInviteToken` | Request **confirm** | `CUserAccount_RedeemFriendInviteToken_Request` | `CUserAccount_RedeemFriendInviteToken_Response` |
| `Steam.Protocol.UserAccount.RegisterCompatTool` | Request | `CUserAccount_RegisterCompatTool_Request` | `CUserAccount_RegisterCompatTool_Response` |
| `Steam.Protocol.UserAccount.RevokeFriendInviteToken` | Request **confirm** | `CUserAccount_RevokeFriendInviteToken_Request` | `CUserAccount_RevokeFriendInviteToken_Response` |
| `Steam.Protocol.UserAccount.SetOptOutEmailOptions` | Request **confirm** **Filtered** | `CUserAccount_SetOptOutEmailOptions_Request` | `CUserAccount_SetOptOutEmailOptions_Response` |
| `Steam.Protocol.UserAccount.ViewFriendInviteToken` | Request | `CUserAccount_ViewFriendInviteToken_Request` | `CUserAccount_ViewFriendInviteToken_Response` |

### ValveHWSurvey

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.ValveHWSurvey.GetSurveySchedule` | Request | `CValveHWSurvey_GetSurveySchedule_Request` | `CValveHWSurvey_GetSurveySchedule_Response` |

### Video

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.Video.ClientGetVideoURL` | Request | `CVideo_ClientGetVideoURL_Request` | `CVideo_ClientGetVideoURL_Response` |
| `Steam.Protocol.Video.GetVideoBookmarks` | Request | `CVideo_GetVideoBookmarks_Request` | `CVideo_GetVideoBookmarks_Response` |
| `Steam.Protocol.Video.SetVideoBookmark` | Send | `CVideo_SetVideoBookmark_Notification` | — |

### VideoClient

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `VideoClient.NotifyUnlockedH264` | Event | `CVideo_UnlockedH264_Notification` | — |

### VideoClip

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.VideoClip.BeginGameRecordingSegmentsUpload` | Request | `CVideo_BeginGameRecordingSegmentsUpload_Request` | `CVideo_BeginGameRecordingSegmentsUpload_Response` |
| `Steam.Protocol.VideoClip.CommitGameRecordingSegmentsUpload` | Request | `CVideo_CommitGameRecordingSegmentsUpload_Request` | `CVideo_CommitGameRecordingSegmentsUpload_Response` |
| `Steam.Protocol.VideoClip.CommitSegmentUploads` | Request | `CVideo_GameRecordingCommitSegmentUploads_Request` | `CVideo_GameRecordingCommitSegmentUploads_Response` |
| `Steam.Protocol.VideoClip.GetNextBatchOfSegmentsToUpload` | Request | `CVideo_GameRecordingGetNextBatchOfSegmentsToUpload_Request` | `CVideo_GameRecordingGetNextBatchOfSegmentsToUpload_Response` |

### Workshop

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Steam.Protocol.Workshop.GetEULAStatus` | Request | `CWorkshop_GetEULAStatus_Request` | `CWorkshop_GetEULAStatus_Response` |
