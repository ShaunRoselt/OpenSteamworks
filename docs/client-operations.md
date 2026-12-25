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
| `AccountHardware.CompleteSteamControllerRegistration` | Request | `CAccountHardware_CompleteSteamControllerRegistration_Request` | `CAccountHardware_CompleteSteamControllerRegistration_Response` |
| `AccountHardware.DeRegisterSteamController` | Request | `CAccountHardware_DeRegisterSteamController_Request` | `CAccountHardware_DeRegisterSteamController_Response` |
| `AccountHardware.GetControllerPersonalizationFile` | Request | `CAccountHardware_GetPersonalizationFile_Request` | `CAccountHardware_GetPersonalizationFile_Response` |
| `AccountHardware.GetDesiredControllerConfigForApp` | Request | `CAccountHardware_SteamControllerGetConfig_Request` | `CAccountHardware_SteamControllerGetConfig_Response` |
| `AccountHardware.GetSavedHardwareList` | Request | `CAccountHardware_GetSavedHardwareList_Request` | `CAccountHardware_GetSavedHardwareList_Response` |
| `AccountHardware.GetSteamDeckComponents` | Request | `CAccountHardware_GetSteamDeckComponents_Request` | `CAccountHardware_GetSteamDeckComponents_Response` |
| `AccountHardware.ManageSavedHardware` | Request | `CAccountHardware_ManageSavedHardware_Request` | `CAccountHardware_ManageSavedHardware_Response` |
| `AccountHardware.QueryAccountsRegisteredToController` | Request | `CAccountHardware_QueryAccountsRegisteredToSerial_Request` | `CAccountHardware_QueryAccountsRegisteredToSerial_Response` |
| `AccountHardware.RegisterSteamController` | Request | `CAccountHardware_RegisterSteamController_Request` | `CAccountHardware_RegisterSteamController_Response` |
| `AccountHardware.RegisterSteamMachine` | Request | `CAccountHardware_RegisterSteamMachine_Request` | `CAccountHardware_RegisterSteamMachine_Response` |
| `AccountHardware.RegisterValveIndexComponent` | Request | `CAccountHardware_RegisterValveIndexComponent_Request` | `CAccountHardware_RegisterValveIndexComponent_Response` |
| `AccountHardware.SaveHardware` | Request | `CAccountHardware_SaveHardware_Request` | `CAccountHardware_SaveHardware_Response` |
| `AccountHardware.SetControllerPersonalizationFile` | Request | `CAccountHardware_SetPersonalizationFile_Request` | `CAccountHardware_SetPersonalizationFile_Response` |
| `AccountHardware.SetDesiredControllerConfigForApp` | Request | `CAccountHardware_SteamControllerSetConfig_Request` | `CAccountHardware_SteamControllerSetConfig_Response` |
| `AccountHardware.UpdateControllerUsageReport` | Request | `CAccountHardware_UpdateControllerUsageReport_Request` | `CAccountHardware_UpdateControllerUsageReport_Response` |
| `AccountHardware.VRCompatibilityCheck` | Request | `CAccountHardware_VRCompatibilityCheck_Request` | `CAccountHardware_VRCompatibilityCheck_Response` |

### AccountHardwarePromotions

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `AccountHardwarePromotions.RedeemFramePromoPackage` | Request | `CAccountHardwarePromotions_RedeemFramePromoPackage_Request` | `CAccountHardwarePromotions_RedeemFramePromoPackage_Response` |

### Authentication

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Authentication.EnumerateTokens` | Request **Filtered** | `CAuthentication_RefreshToken_Enumerate_Request` | `CAuthentication_RefreshToken_Enumerate_Response` |
| `Authentication.GetAuthSessionsForAccount` | Request **Filtered** | `CAuthentication_GetAuthSessionsForAccount_Request` | `OpenSteamworksSessionCount` |

### Broadcast

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Broadcast.BeginBroadcastSession` | Request **confirm** **Filtered** | `CBroadcast_BeginBroadcastSession_Request` | `CBroadcast_BeginBroadcastSession_Response` |
| `Broadcast.EndBroadcastSession` | Request | `CBroadcast_EndBroadcastSession_Request` | `CBroadcast_EndBroadcastSession_Response` |
| `Broadcast.GetBroadcastChatInfo` | Request | `CBroadcast_GetBroadcastChatInfo_Request` | `CBroadcast_GetBroadcastChatInfo_Response` |
| `Broadcast.GetBroadcastChatUserNames` | Request | `CBroadcast_GetBroadcastChatUserNames_Request` | `CBroadcast_GetBroadcastChatUserNames_Response` |
| `Broadcast.GetBroadcastStatus` | Request | `CBroadcast_GetBroadcastStatus_Request` | `CBroadcast_GetBroadcastStatus_Response` |
| `Broadcast.GetBroadcastThumbnail` | Request | `CBroadcast_GetBroadcastThumbnail_Request` | `CBroadcast_GetBroadcastThumbnail_Response` |
| `Broadcast.GetBroadcastUploadStats` | Request | `CBroadcast_GetBroadcastUploadStats_Request` | `CBroadcast_GetBroadcastUploadStats_Response` |
| `Broadcast.GetBroadcastViewerStats` | Request | `CBroadcast_GetBroadcastViewerStats_Request` | `CBroadcast_GetBroadcastViewerStats_Response` |
| `Broadcast.GetBuildClipStatus` | Request | `CBroadcast_GetBuildClipStatus_Request` | `CBroadcast_GetBuildClipStatus_Response` |
| `Broadcast.GetClipDetails` | Request | `CBroadcast_GetClipDetails_Request` | `CBroadcast_GetClipDetails_Response` |
| `Broadcast.GetRTMPInfo` | Request **Owner** **Filtered** | `CBroadcast_GetRTMPInfo_Request` | `CBroadcast_GetRTMPInfo_Response` |
| `Broadcast.HeartbeatBroadcast` | Send | `CBroadcast_HeartbeatBroadcast_Notification` | — |
| `Broadcast.InviteToBroadcast` | Request | `CBroadcast_InviteToBroadcast_Request` | `CBroadcast_InviteToBroadcast_Response` |
| `Broadcast.MuteBroadcastChatUser` | Request | `CBroadcast_MuteBroadcastChatUser_Request` | `CBroadcast_MuteBroadcastChatUser_Response` |
| `Broadcast.NotifyBroadcastSessionHeartbeat` | Send | `CBroadcast_NotifyBroadcastSessionHeartbeat_Notification` | — |
| `Broadcast.NotifyBroadcastUploadStop` | Send | `CBroadcast_NotifyBroadcastUploadStop_Notification` | — |
| `Broadcast.NotifyWebRTCHaveTURNServer` | Send | `CBroadcast_WebRTCHaveTURNServer_Notification` | — |
| `Broadcast.PostChatMessage` | Request | `CBroadcast_PostChatMessage_Request` | `CBroadcast_PostChatMessage_Response` |
| `Broadcast.RemoveUserChatText` | Request | `CBroadcast_RemoveUserChatText_Request` | `CBroadcast_RemoveUserChatText_Response` |
| `Broadcast.SendBroadcastStateToServer` | Request | `CBroadcast_SendBroadcastStateToServer_Request` | `CBroadcast_SendBroadcastStateToServer_Response` |
| `Broadcast.SetClipDetails` | Request | `CBroadcast_SetClipDetails_Request` | `CBroadcast_SetClipDetails_Response` |
| `Broadcast.SetRTMPInfo` | Request **confirm** **Owner** **Filtered** | `CBroadcast_SetRTMPInfo_Request` | `CBroadcast_SetRTMPInfo_Response` |
| `Broadcast.StartBroadcastUpload` | Request **confirm** **Filtered** | `CBroadcast_StartBroadcastUpload_Request` | `CBroadcast_StartBroadcastUpload_Response` |
| `Broadcast.StartBuildClip` | Request | `CBroadcast_StartBuildClip_Request` | `CBroadcast_StartBuildClip_Response` |
| `Broadcast.StopWatchingBroadcast` | Send | `CBroadcast_StopWatchingBroadcast_Notification` | — |
| `Broadcast.UpdateChatMessageFlair` | Request | `CBroadcast_UpdateChatMessageFlair_Request` | `CBroadcast_UpdateChatMessageFlair_Response` |
| `Broadcast.WatchBroadcast` | Request | `CBroadcast_WatchBroadcast_Request` | `CBroadcast_WatchBroadcast_Response` |
| `Broadcast.WebRTCAddHostCandidate` | Request | `CBroadcast_WebRTCAddHostCandidate_Request` | `CBroadcast_WebRTCAddHostCandidate_Response` |
| `Broadcast.WebRTCAddViewerCandidate` | Request | `CBroadcast_WebRTCAddViewerCandidate_Request` | `CBroadcast_WebRTCAddViewerCandidate_Response` |
| `Broadcast.WebRTCGetHostCandidates` | Request | `CBroadcast_WebRTCGetHostCandidates_Request` | `CBroadcast_WebRTCGetHostCandidates_Response` |
| `Broadcast.WebRTCLookupTURNServer` | Request | `CBroadcast_WebRTCLookupTURNServer_Request` | `CBroadcast_WebRTCLookupTURNServer_Response` |
| `Broadcast.WebRTCSetAnswer` | Request | `CBroadcast_WebRTCSetAnswer_Request` | `CBroadcast_WebRTCSetAnswer_Response` |
| `Broadcast.WebRTCStartResult` | Request | `CBroadcast_WebRTCStartResult_Request` | `CBroadcast_WebRTCStartResult_Response` |
| `Broadcast.WebRTCStopped` | Request | `CBroadcast_WebRTCStopped_Request` | `CBroadcast_WebRTCStopped_Response` |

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
| `Chat.RequestFriendPersonaStates` | Request | `CChat_RequestFriendPersonaStates_Request` | `CChat_RequestFriendPersonaStates_Response` |

### ChatRoom

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `ChatRoom.AckChatMessage` | Send | `CChatRoom_AckChatMessage_Notification` | — |
| `ChatRoom.AddRoleToUser` | Request | `CChatRoom_AddRoleToUser_Request` | `CChatRoom_AddRoleToUser_Response` |
| `ChatRoom.CreateChatRoom` | Request | `CChatRoom_CreateChatRoom_Request` | `CChatRoom_CreateChatRoom_Response` |
| `ChatRoom.CreateChatRoomGroup` | Request | `CChatRoom_CreateChatRoomGroup_Request` | `CChatRoom_CreateChatRoomGroup_Response` |
| `ChatRoom.CreateInviteLink` | Request | `CChatRoom_CreateInviteLink_Request` | `CChatRoom_CreateInviteLink_Response` |
| `ChatRoom.CreateRole` | Request | `CChatRoom_CreateRole_Request` | `CChatRoom_CreateRole_Response` |
| `ChatRoom.DeleteChatMessages` | Request **confirm** | `CChatRoom_DeleteChatMessages_Request` | `CChatRoom_DeleteChatMessages_Response` |
| `ChatRoom.DeleteChatRoom` | Request **confirm** | `CChatRoom_DeleteChatRoom_Request` | `CChatRoom_DeleteChatRoom_Response` |
| `ChatRoom.DeleteInviteLink` | Request | `CChatRoom_DeleteInviteLink_Request` | `CChatRoom_DeleteInviteLink_Response` |
| `ChatRoom.DeleteRole` | Request | `CChatRoom_DeleteRole_Request` | `CChatRoom_DeleteRole_Response` |
| `ChatRoom.DeleteRoleFromUser` | Request | `CChatRoom_DeleteRoleFromUser_Request` | `CChatRoom_DeleteRoleFromUser_Response` |
| `ChatRoom.DismissChatRoomNotice` | Send | `CChatRoom_DismissChatRoomNotice_Notification` | — |
| `ChatRoom.EndMiniGameForChatRoomGroup` | Request | `CChatRoom_EndMiniGameForChatRoomGroup_Request` | `CChatRoom_EndMiniGameForChatRoomGroup_Response` |
| `ChatRoom.GetBanList` | Request | `CChatRoom_GetBanList_Request` | `CChatRoom_GetBanList_Response` |
| `ChatRoom.GetChatRoomGroupState` | Request | `CChatRoom_GetChatRoomGroupState_Request` | `CChatRoom_GetChatRoomGroupState_Response` |
| `ChatRoom.GetChatRoomGroupSummary` | Request | `CChatRoom_GetChatRoomGroupSummary_Request` | `CChatRoom_GetChatRoomGroupSummary_Response` |
| `ChatRoom.GetInviteInfo` | Request | `CChatRoom_GetInviteInfo_Request` | `CChatRoom_GetInviteInfo_Response` |
| `ChatRoom.GetInviteLinkInfo` | Request | `CChatRoom_GetInviteLinkInfo_Request` | `CChatRoom_GetInviteLinkInfo_Response` |
| `ChatRoom.GetInviteLinksForGroup` | Request | `CChatRoom_GetInviteLinksForGroup_Request` | `CChatRoom_GetInviteLinksForGroup_Response` |
| `ChatRoom.GetInviteList` | Request | `CChatRoom_GetInviteList_Request` | `CChatRoom_GetInviteList_Response` |
| `ChatRoom.GetMessageHistory` | Request | `CChatRoom_GetMessageHistory_Request` | `CChatRoom_GetMessageHistory_Response` |
| `ChatRoom.GetMessageReactionReactors` | Request | `CChatRoom_GetMessageReactionReactors_Request` | `CChatRoom_GetMessageReactionReactors_Response` |
| `ChatRoom.GetMyChatRoomGroups` | Request | `CChatRoom_GetMyChatRoomGroups_Request` | `CChatRoom_GetMyChatRoomGroups_Response` |
| `ChatRoom.GetRoleActions` | Request | `CChatRoom_GetRoleActions_Request` | `CChatRoom_GetRoleActions_Response` |
| `ChatRoom.GetRoles` | Request | `CChatRoom_GetRoles_Request` | `CChatRoom_GetRoles_Response` |
| `ChatRoom.GetRolesForUser` | Request | `CChatRoom_GetRolesForUser_Request` | `CChatRoom_GetRolesForUser_Response` |
| `ChatRoom.InviteFriendToChatRoomGroup` | Request | `CChatRoom_InviteFriendToChatRoomGroup_Request` | `CChatRoom_InviteFriendToChatRoomGroup_Response` |
| `ChatRoom.JoinChatRoomGroup` | Request | `CChatRoom_JoinChatRoomGroup_Request` | `CChatRoom_JoinChatRoomGroup_Response` |
| `ChatRoom.JoinMiniGameForChatRoomGroup` | Request | `CChatRoom_JoinMiniGameForChatRoomGroup_Request` | `CChatRoom_JoinMiniGameForChatRoomGroup_Response` |
| `ChatRoom.JoinVoiceChat` | Request | `CChatRoom_JoinVoiceChat_Request` | `CChatRoom_JoinVoiceChat_Response` |
| `ChatRoom.KickUserFromGroup` | Request | `CChatRoom_KickUser_Request` | `CChatRoom_KickUser_Response` |
| `ChatRoom.LeaveChatRoomGroup` | Request | `CChatRoom_LeaveChatRoomGroup_Request` | `CChatRoom_LeaveChatRoomGroup_Response` |
| `ChatRoom.LeaveVoiceChat` | Request | `CChatRoom_LeaveVoiceChat_Request` | `CChatRoom_LeaveVoiceChat_Response` |
| `ChatRoom.MuteUserInGroup` | Request | `CChatRoom_MuteUser_Request` | `CChatRoom_MuteUser_Response` |
| `ChatRoom.RenameChatRoom` | Request | `CChatRoom_RenameChatRoom_Request` | `CChatRoom_RenameChatRoom_Response` |
| `ChatRoom.RenameChatRoomGroup` | Request | `CChatRoom_RenameChatRoomGroup_Request` | `CChatRoom_RenameChatRoomGroup_Response` |
| `ChatRoom.RenameRole` | Request | `CChatRoom_RenameRole_Request` | `CChatRoom_RenameRole_Response` |
| `ChatRoom.ReorderChatRoom` | Request | `CChatRoom_ReorderChatRoom_Request` | `CChatRoom_ReorderChatRoom_Response` |
| `ChatRoom.ReorderRole` | Request | `CChatRoom_ReorderRole_Request` | `CChatRoom_ReorderRole_Response` |
| `ChatRoom.ReplaceRoleActions` | Request | `CChatRoom_ReplaceRoleActions_Request` | `CChatRoom_ReplaceRoleActions_Response` |
| `ChatRoom.ReportMessage` | Request | `CChatRoom_ReportMessage_Request` | `CChatRoom_ReportMessage_Response` |
| `ChatRoom.ResolveReport` | Request **confirm** **Filtered** | `CChatRoom_ResolveReport_Request` | `CChatRoom_ResolveReport_Response` |
| `ChatRoom.RevokeInviteToGroup` | Request | `CChatRoom_RevokeInvite_Request` | `CChatRoom_RevokeInvite_Response` |
| `ChatRoom.SaveChatRoomGroup` | Request | `CChatRoom_SaveChatRoomGroup_Request` | `CChatRoom_SaveChatRoomGroup_Response` |
| `ChatRoom.SearchMembers` | Request | `CChatRoom_SearchMembers_Request` | `CChatRoom_SearchMembers_Response` |
| `ChatRoom.SendChatMessage` | Request | `CChatRoom_SendChatMessage_Request` | `CChatRoom_SendChatMessage_Response` |
| `ChatRoom.SetAppChatRoomGroupForceActive` | Request | `CChatRoom_SetAppChatRoomGroupForceActive_Request` | `CChatRoom_SetAppChatRoomGroupForceActive_Response` |
| `ChatRoom.SetAppChatRoomGroupStopForceActive` | Send | `CChatRoom_SetAppChatRoomGroupStopForceActive_Notification` | — |
| `ChatRoom.SetChatRoomGroupAvatar` | Request | `CChatRoom_SetChatRoomGroupAvatar_Request` | `CChatRoom_SetChatRoomGroupAvatar_Response` |
| `ChatRoom.SetChatRoomGroupTagline` | Request | `CChatRoom_SetChatRoomGroupTagline_Request` | `CChatRoom_SetChatRoomGroupTagline_Response` |
| `ChatRoom.SetChatRoomGroupWatchingBroadcast` | Request | `CChatRoom_SetChatRoomGroupWatchingBroadcast_Request` | `CChatRoom_SetChatRoomGroupWatchingBroadcast_Response` |
| `ChatRoom.SetSessionActiveChatRoomGroups` | Request | `CChatRoom_SetSessionActiveChatRoomGroups_Request` | `CChatRoom_SetSessionActiveChatRoomGroups_Response` |
| `ChatRoom.SetUserBanState` | Request | `CChatRoom_SetUserBanState_Request` | `CChatRoom_SetUserBanState_Response` |
| `ChatRoom.SetUserChatGroupPreferences` | Request | `CChatRoom_SetUserChatGroupPreferences_Request` | `CChatRoom_SetUserChatGroupPreferences_Response` |
| `ChatRoom.UpdateMemberListView` | Send | `CChatRoom_UpdateMemberListView_Notification` | — |
| `ChatRoom.UpdateMessageReaction` | Request | `CChatRoom_UpdateMessageReaction_Request` | `CChatRoom_UpdateMessageReaction_Response` |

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
| `ChatUsability.NotifyClientUsabilityMetrics` | Send | `CChatUsability_ClientUsabilityMetrics_Notification` | — |

### ChatUsabilityClient

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `ChatUsabilityClient.NotifyRequestClientUsabilityMetrics` | Event | `CChatUsability_RequestClientUsabilityMetrics_Notification` | — |

### Clan

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Clan.RespondToClanInvite` | Request | `CClan_RespondToClanInvite_Request` | `CClan_RespondToClanInvite_Response` |

### ClanChatRooms

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `ClanChatRooms.GetClanChatRoomInfo` | Request | `CClanChatRooms_GetClanChatRoomInfo_Request` | `CClanChatRooms_GetClanChatRoomInfo_Response` |
| `ClanChatRooms.SetClanChatRoomPrivate` | Request | `CClanChatRooms_SetClanChatRoomPrivate_Request` | `CClanChatRooms_SetClanChatRoomPrivate_Response` |

### Client

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Client.AMGetClanOfficers` | Request | `CMsgClientAMGetClanOfficers` | `CMsgClientAMGetClanOfficersResponse` |
| `Client.AMGetPersonaNameHistory` | Request | `CMsgClientAMGetPersonaNameHistory` | `CMsgClientAMGetPersonaNameHistoryResponse` |
| `Client.AddFriendToGroup` | Request | `CMsgClientAddFriendToGroup` | `CMsgClientAddFriendToGroupResponse` |
| `Client.CreateFriendsGroup` | Request | `CMsgClientCreateFriendsGroup` | `CMsgClientCreateFriendsGroupResponse` |
| `Client.DeleteFriendsGroup` | Request | `CMsgClientDeleteFriendsGroup` | `CMsgClientDeleteFriendsGroupResponse` |
| `Client.FSGetFriendsSteamLevels` | Request | `CMsgClientFSGetFriendsSteamLevels` | `CMsgClientFSGetFriendsSteamLevelsResponse` |
| `Client.FriendProfileInfo` | Request | `CMsgClientFriendProfileInfo` | `CMsgClientFriendProfileInfoResponse` |
| `Client.GetClanActivityCounts` | Request | `CMsgClientGetClanActivityCounts` | `CMsgClientGetClanActivityCountsResponse` |
| `Client.LBSFindOrCreateLB` | Request | `CMsgClientLBSFindOrCreateLB` | `CMsgClientLBSFindOrCreateLBResponse` |
| `Client.LBSGetLBEntries` | Request | `CMsgClientLBSGetLBEntries` | `CMsgClientLBSGetLBEntriesResponse` |
| `Client.LBSSetScore` | Request | `CMsgClientLBSSetScore` | `CMsgClientLBSSetScoreResponse` |
| `Client.LBSSetUGC` | Request | `CMsgClientLBSSetUGC` | `CMsgClientLBSSetUGCResponse` |
| `Client.MMSCreateLobby` | Request | `CMsgClientMMSCreateLobby` | `CMsgClientMMSCreateLobbyResponse` |
| `Client.MMSGetLobbyData` | Send | `CMsgClientMMSGetLobbyData` | — |
| `Client.MMSGetLobbyList` | Request | `CMsgClientMMSGetLobbyList` | `CMsgClientMMSGetLobbyListResponse` |
| `Client.MMSGetLobbyStatus` | Request | `CMsgClientMMSGetLobbyStatus` | `CMsgClientMMSGetLobbyStatusResponse` |
| `Client.MMSInviteToLobby` | Send | `CMsgClientMMSInviteToLobby` | — |
| `Client.MMSJoinLobby` | Request | `CMsgClientMMSJoinLobby` | `CMsgClientMMSJoinLobbyResponse` |
| `Client.MMSLeaveLobby` | Request | `CMsgClientMMSLeaveLobby` | `CMsgClientMMSLeaveLobbyResponse` |
| `Client.MMSSendLobbyChatMsg` | Send | `CMsgClientMMSSendLobbyChatMsg` | — |
| `Client.MMSSetLobbyData` | Request | `CMsgClientMMSSetLobbyData` | `CMsgClientMMSSetLobbyDataResponse` |
| `Client.MMSSetLobbyGameServer` | Send | `CMsgClientMMSSetLobbyGameServer` | — |
| `Client.MMSSetLobbyLinked` | Send | `CMsgClientMMSSetLobbyLinked` | — |
| `Client.MMSSetLobbyOwner` | Request | `CMsgClientMMSSetLobbyOwner` | `CMsgClientMMSSetLobbyOwnerResponse` |
| `Client.ManageFriendsGroup` | Request | `CMsgClientManageFriendsGroup` | `CMsgClientManageFriendsGroupResponse` |
| `Client.RemoveFriendFromGroup` | Request | `CMsgClientRemoveFriendFromGroup` | `CMsgClientRemoveFriendFromGroupResponse` |
| `Client.RequestCommentNotifications` | Send | `CMsgClientRequestCommentNotifications` | — |
| `Client.RequestItemAnnouncements` | Send | `CMsgClientRequestItemAnnouncements` | — |
| `Client.RequestOfflineMessageCount` | Send | `CMsgClientRequestOfflineMessageCount` | — |
| `Client.RichPresenceRequest` | Send | `CMsgClientRichPresenceRequest` | — |
| `Client.RichPresenceUpload` | Send | `CMsgClientRichPresenceUpload` | — |
| `Client.SetPlayerNickname` | Request | `CMsgClientSetPlayerNickname` | `CMsgClientSetPlayerNicknameResponse` |
| `Client.UCMAddScreenshot` | Request | `CMsgClientUCMAddScreenshot` | `CMsgClientUCMAddScreenshotResponse` |
| `Client.UCMDeletePublishedFile` | Request **confirm** | `CMsgClientUCMDeletePublishedFile` | `CMsgClientUCMDeletePublishedFileResponse` |
| `Client.UCMDeleteScreenshot` | Request **confirm** | `CMsgClientUCMDeleteScreenshot` | `CMsgClientUCMDeleteScreenshotResponse` |
| `Client.UCMEnumeratePublishedFilesByUserAction` | Request | `CMsgClientUCMEnumeratePublishedFilesByUserAction` | `CMsgClientUCMEnumeratePublishedFilesByUserActionResponse` |
| `Client.UCMEnumerateUserSubscribedFilesWithUpdates` | Request | `CMsgClientUCMEnumerateUserSubscribedFilesWithUpdates` | `CMsgClientUCMEnumerateUserSubscribedFilesWithUpdatesResponse` |
| `Client.UCMPublishFile` | Request | `CMsgClientUCMPublishFile` | `CMsgClientUCMPublishFileResponse` |
| `Client.UCMSetUserPublishedFileAction` | Request | `CMsgClientUCMSetUserPublishedFileAction` | `CMsgClientUCMSetUserPublishedFileActionResponse` |
| `Client.UCMUpdatePublishedFile` | Request | `CMsgClientUCMUpdatePublishedFile` | `CMsgClientUCMUpdatePublishedFileResponse` |
| `Client.UGSGetGlobalStats` | Request | `CMsgClientUGSGetGlobalStats` | `CMsgClientUGSGetGlobalStatsResponse` |
| `Client.WorkshopItemChangesRequest` | Request | `CMsgClientWorkshopItemChangesRequest` | `CMsgClientWorkshopItemChangesResponse` |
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
| `ClientMetrics.ClientAppInterfaceStatsReport` | Send | `CClientMetrics_AppInterfaceStats_Notification` | — |
| `ClientMetrics.ClientBootstrapReport` | Send | `CClientMetrics_ClientBootstrap_Notification` | — |
| `ClientMetrics.ClientCloudAppSyncStats` | Send | `CClientMetrics_CloudAppSyncStats_Notification` | — |
| `ClientMetrics.ClientContentValidationReport` | Send | `CClientMetrics_ContentValidation_Notification` | — |
| `ClientMetrics.ClientDownloadRatesReport` | Send | `CClientMetrics_DownloadRates_Notification` | — |
| `ClientMetrics.ClientDownloadResponseCodeCounts` | Send | `CClientMetrics_ContentDownloadResponse_Counts_Notification` | — |
| `ClientMetrics.ClientIPv6ConnectivityReport` | Send | `CClientMetrics_IPv6Connectivity_Notification` | — |
| `ClientMetrics.ReportAccessibilitySettings` | Send | `CClientMetrics_ReportAccessibilitySettings_Notification` | — |
| `ClientMetrics.ReportClientArgs` | Send | `CClientMetrics_ReportClientArgs_Notification` | — |
| `ClientMetrics.ReportClientError` | Send | `CClientMetrics_ReportClientError_Notification` | — |
| `ClientMetrics.ReportClipRange` | Send | `CClientMetrics_ClipRange_Notification` | — |
| `ClientMetrics.ReportClipShare` | Send | `CClientMetrics_ClipShare_Notification` | — |
| `ClientMetrics.ReportEndGameRecording` | Send | `CClientMetrics_EndGameRecording_Notification` | — |
| `ClientMetrics.ReportGamePerformance` | Send | `CClientMetrics_GamePerformance_Notification` | — |
| `ClientMetrics.ReportLinuxStats` | Send | `CClientMetrics_ReportLinuxStats_Notification` | — |
| `ClientMetrics.ReportReactUsage` | Send | `CClientMetrics_ReportReactUsage_Notification` | — |
| `ClientMetrics.SteamPipeWorkStatsReport` | Send | `CClientMetrics_SteamPipeWorkStats_Notification` | — |

### Cloud

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Cloud.BeginAppUploadBatch` | Request | `CCloud_BeginAppUploadBatch_Request` | `CCloud_BeginAppUploadBatch_Response` |
| `Cloud.BeginHTTPUpload` | Request | `CCloud_BeginHTTPUpload_Request` | `CCloud_BeginHTTPUpload_Response` |
| `Cloud.BeginUGCUpload` | Request | `CCloud_BeginUGCUpload_Request` | `CCloud_BeginUGCUpload_Response` |
| `Cloud.CDNReport` | Send | `CCloud_CDNReport_Notification` | — |
| `Cloud.ClientBeginFileUpload` | Request | `CCloud_ClientBeginFileUpload_Request` | `CCloud_ClientBeginFileUpload_Response` |
| `Cloud.ClientCommitFileUpload` | Request | `CCloud_ClientCommitFileUpload_Request` | `CCloud_ClientCommitFileUpload_Response` |
| `Cloud.ClientConflictResolution` | Send | `CCloud_ClientConflictResolution_Notification` | — |
| `Cloud.ClientDeleteFile` | Request **confirm** | `CCloud_ClientDeleteFile_Request` | `CCloud_ClientDeleteFile_Response` |
| `Cloud.ClientFileDownload` | Request | `CCloud_ClientFileDownload_Request` | `CCloud_ClientFileDownload_Response` |
| `Cloud.ClientGetAppQuotaUsage` | Request | `CCloud_ClientGetAppQuotaUsage_Request` | `CCloud_ClientGetAppQuotaUsage_Response` |
| `Cloud.ClientLogUploadCheck` | Send | `CCloud_ClientLogUploadCheck_Notification` | — |
| `Cloud.ClientLogUploadComplete` | Send **confirm** | `CCloud_ClientLogUploadComplete_Notification` | — |
| `Cloud.CommitHTTPUpload` | Request | `CCloud_CommitHTTPUpload_Request` | `CCloud_CommitHTTPUpload_Response` |
| `Cloud.CommitUGCUpload` | Request | `CCloud_CommitUGCUpload_Request` | `CCloud_CommitUGCUpload_Response` |
| `Cloud.CompleteAppUploadBatch` | Send | `CCloud_CompleteAppUploadBatch_Notification` | — |
| `Cloud.CompleteAppUploadBatchBlocking` | Request | `CCloud_CompleteAppUploadBatch_Request` | `CCloud_CompleteAppUploadBatch_Response` |
| `Cloud.Delete` | Request **confirm** | `CCloud_Delete_Request` | `CCloud_Delete_Response` |
| `Cloud.EnumerateUserApps` | Request | `CCloud_EnumerateUserApps_Request` | `CCloud_EnumerateUserApps_Response` |
| `Cloud.EnumerateUserFiles` | Request | `CCloud_EnumerateUserFiles_Request` | `CCloud_EnumerateUserFiles_Response` |
| `Cloud.ExternalStorageTransferReport` | Send | `CCloud_ExternalStorageTransferReport_Notification` | — |
| `Cloud.GetAppFileChangelist` | Request | `CCloud_GetAppFileChangelist_Request` | `CCloud_GetAppFileChangelist_Response` |
| `Cloud.GetFileDetails` | Request | `CCloud_GetFileDetails_Request` | `CCloud_GetFileDetails_Response` |
| `Cloud.GetSingleFileInfo` | Request | `CCloud_GetSingleFileInfo_Request` | `CCloud_GetSingleFileInfo_Response` |
| `Cloud.ResumeAppSession` | Request | `CCloud_AppSessionResume_Request` | `CCloud_AppSessionResume_Response` |
| `Cloud.ShareFile` | Request | `CCloud_ShareFile_Request` | `CCloud_ShareFile_Response` |
| `Cloud.SignalAppExitSyncDone` | Send | `CCloud_AppExitSyncDone_Notification` | — |
| `Cloud.SignalAppLaunchIntent` | Request | `CCloud_AppLaunchIntent_Request` | `CCloud_AppLaunchIntent_Response` |
| `Cloud.SuspendAppSession` | Request | `CCloud_AppSessionSuspend_Request` | `CCloud_AppSessionSuspend_Response` |

### CloudClient

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `CloudClient.ClientLogUploadRequest` | Event | `CCloud_ClientLogUploadRequest_Notification` | — |
| `CloudClient.NotifyAppStateChange` | Event | `CCloud_AppCloudStateChange_Notification` | — |

### CloudGaming

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `CloudGaming.GetTimeRemaining` | Request | `CCloudGaming_GetTimeRemaining_Request` | `CCloudGaming_GetTimeRemaining_Response` |

### CommentModeration

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `CommentModeration.UpdateCommentReportState` | Request **confirm** **Filtered** | `CCommentModeration_UpdateCommentReportState_Request` | `CCommentModeration_UpdateCommentReportState_Response` |

### Community

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Community.ClearSinglePartnerEventsAppPriority` | Request | `CCommunity_ClearSinglePartnerEventsAppPriority_Request` | `CCommunity_ClearSinglePartnerEventsAppPriority_Response` |
| `Community.ClearUserPartnerEventsAppPriorities` | Request | `CCommunity_ClearUserPartnerEventsAppPriorities_Request` | `CCommunity_ClearUserPartnerEventsAppPriorities_Response` |
| `Community.DeleteCommentFromThread` | Request | `CCommunity_DeleteCommentFromThread_Request` | `CCommunity_DeleteCommentFromThread_Response` |
| `Community.FetchTranslationFromCrowdIn` | Request | `CCommunity_FetchTranslationFromCrowdIn_Request` | `CCommunity_FetchTranslationFromCrowdIn_Response` |
| `Community.GetAppRichPresenceLocalization` | Request | `CCommunity_GetAppRichPresenceLocalization_Request` | `CCommunity_GetAppRichPresenceLocalization_Response` |
| `Community.GetApps` | Request | `CCommunity_GetApps_Request` | `CCommunity_GetApps_Response` |
| `Community.GetAvatarHistory` | Request | `CCommunity_GetAvatarHistory_Request` | `CCommunity_GetAvatarHistory_Response` |
| `Community.GetBestEventsForUser` | Request | `CCommunity_GetBestEventsForUser_Request` | `CCommunity_GetBestEventsForUser_Response` |
| `Community.GetClanAnnouncementVoteForUser` | Request | `CCommunity_GetClanAnnouncementVoteForUser_Request` | `CCommunity_GetClanAnnouncementVoteForUser_Response` |
| `Community.GetClanCrowdInMetadata` | Request | `CCommunity_GetClanCrowdInMetadata_Request` | `CCommunity_GetClanCrowdInMetadata_Response` |
| `Community.GetClanEventCrowdInMetadata` | Request | `CCommunity_GetClanEventCrowdInMetadata_Request` | `CCommunity_GetClanEventCrowdInMetadata_Response` |
| `Community.GetClanLocGroupImages` | Request | `CCommunity_GetClanLocGroupImages_Request` | `CCommunity_GetClanLocGroupImages_Response` |
| `Community.GetClanMetadata` | Request | `CCommunity_GetClanMetadata_Request` | `CCommunity_GetClanMetadata_Response` |
| `Community.GetComment` | Request | `CCommunity_GetComment_Request` | `CCommunity_GetComment_Response` |
| `Community.GetCommentThread` | Request | `CCommunity_GetCommentThread_Request` | `CCommunity_GetCommentThread_Response` |
| `Community.GetCommentThreadRatings` | Request | `CCommunity_GetCommentThreadRatings_Request` | `CCommunity_GetCommentThreadRatings_Response` |
| `Community.GetUserPartnerEventNews` | Request | `CCommunity_GetUserPartnerEventNews_Request` | `CCommunity_GetUserPartnerEventNews_Response` |
| `Community.GetUserPartnerEventViewStatus` | Request | `CCommunity_GetUserPartnerEventViewStatus_Request` | `CCommunity_GetUserPartnerEventViewStatus_Response` |
| `Community.GetUserPartnerEventsAppPriorities` | Request | `CCommunity_GetUserPartnerEventsAppPriorities_Request` | `CCommunity_GetUserPartnerEventsAppPriorities_Response` |
| `Community.HideAndReportComment` | Request | `CCommunity_HideAndReportComment_Request` | `CCommunity_HideAndReportComment_Response` |
| `Community.MarkPartnerEventsForUser` | Request | `CCommunity_MarkPartnerEventsForUser_Request` | `CCommunity_MarkPartnerEventsForUser_Response` |
| `Community.PartnerEventsShowLessForApp` | Request | `CCommunity_PartnerEventsShowLessForApp_Request` | `CCommunity_PartnerEventsShowLessForApp_Response` |
| `Community.PartnerEventsShowMoreForApp` | Request | `CCommunity_PartnerEventsShowMoreForApp_Request` | `CCommunity_PartnerEventsShowMoreForApp_Response` |
| `Community.PostCommentToThread` | Request | `CCommunity_PostCommentToThread_Request` | `CCommunity_PostCommentToThread_Response` |
| `Community.RateClanAnnouncement` | Request | `CCommunity_RateClanAnnouncement_Request` | `CCommunity_RateClanAnnouncement_Response` |
| `Community.RateCommentThread` | Request | `CCommunity_RateCommentThread_Request` | `CCommunity_RateCommentThread_Response` |
| `Community.SanctionComment` | Request **confirm** **Filtered** | `CCommunity_SanctionComment_Request` | `CCommunity_SanctionComment_Response` |
| `Community.SetRecommendationBotReviewStatus` | Request **confirm** | `CCommunity_SetRecommendationBotReviewStatus_Request` | `CCommunity_SetRecommendationBotReviewStatus_Response` |
| `Community.VerifyClanMembership` | Request | `CCommunity_VerifyClanMembership_Request` | `CCommunity_VerifyClanMembership_Response` |

### CommunityLinkFilter

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `CommunityLinkFilter.GetLinkFilterHashPrefixes` | Request | `CCommunity_GetLinkFilterHashPrefixes_Request` | `CCommunity_GetLinkFilterHashPrefixes_Response` |
| `CommunityLinkFilter.GetLinkFilterHashes` | Request | `CCommunity_GetLinkFilterHashes_Request` | `CCommunity_GetLinkFilterHashes_Response` |
| `CommunityLinkFilter.GetLinkFilterListVersion` | Request | `CCommunity_GetLinkFilterListVersion_Request` | `CCommunity_GetLinkFilterListVersion_Response` |

### ContentBuilder

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `ContentBuilder.CommitAppBuild` | Request **confirm** | `CContentBuilder_CommitAppBuild_Request` | `CContentBuilder_CommitAppBuild_Response` |
| `ContentBuilder.FinishDepotUpload` | Request **confirm** | `CContentBuilder_FinishDepotUpload_Request` | `CContentBuilder_FinishDepotUpload_Response` |
| `ContentBuilder.GetMissingDepotChunks` | Request | `CContentBuilder_GetMissingDepotChunks_Request` | `CContentBuilder_GetMissingDepotChunks_Response` |
| `ContentBuilder.InitDepotBuild` | Request **confirm** **Filtered** | `CContentBuilder_InitDepotBuild_Request` | `CContentBuilder_InitDepotBuild_Response` |
| `ContentBuilder.SignInstallScript` | Request **confirm** | `CContentBuilder_SignInstallScript_Request` | `CContentBuilder_SignInstallScript_Response` |
| `ContentBuilder.StartDepotUpload` | Request **confirm** | `CContentBuilder_StartDepotUpload_Request` | `CContentBuilder_StartDepotUpload_Response` |

### ContentServerDirectory

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `ContentServerDirectory.GetCDNAuthToken` | Request | `CContentServerDirectory_GetCDNAuthToken_Request` | `CContentServerDirectory_GetCDNAuthToken_Response` |
| `ContentServerDirectory.GetClientUpdateHosts` | Request | `CContentServerDirectory_GetClientUpdateHosts_Request` | `CContentServerDirectory_GetClientUpdateHosts_Response` |
| `ContentServerDirectory.GetDepotPatchInfo` | Request | `CContentServerDirectory_GetDepotPatchInfo_Request` | `CContentServerDirectory_GetDepotPatchInfo_Response` |
| `ContentServerDirectory.GetManifestRequestCode` | Request **Filtered** | `CContentServerDirectory_GetManifestRequestCode_Request` | `CContentServerDirectory_GetManifestRequestCode_Response` |
| `ContentServerDirectory.GetPeerContentInfo` | Request **Owner** | `CContentServerDirectory_GetPeerContentInfo_Request` | `CContentServerDirectory_GetPeerContentInfo_Response` |
| `ContentServerDirectory.GetServersForSteamPipe` | Request | `CContentServerDirectory_GetServersForSteamPipe_Request` | `CContentServerDirectory_GetServersForSteamPipe_Response` |
| `ContentServerDirectory.RequestPeerContentServer` | Request **Owner** | `CContentServerDirectory_RequestPeerContentServer_Request` | `CContentServerDirectory_RequestPeerContentServer_Response` |

### Credentials

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Credentials.GetCredentialChangeTimeDetails` | Request | `CCredentials_LastCredentialChangeTime_Request` | `CCredentials_LastCredentialChangeTime_Response` |
| `Credentials.GetSteamGuardDetails` | Request **Filtered** | `CCredentials_GetSteamGuardDetails_Request` | `CCredentials_GetSteamGuardDetails_Response` |

### DataPublisher

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `DataPublisher.AddVRDeviceInfo` | Request | `CDataPublisher_AddVRDeviceInfo_Request` | `CDataPublisher_AddVRDeviceInfo_Response` |
| `DataPublisher.ClientContentCorruptionReport` | Send | `CDataPublisher_ClientContentCorruptionReport_Notification` | — |
| `DataPublisher.ClientUpdateAppJobReport` | Send | `CDataPublisher_ClientUpdateAppJob_Notification` | — |
| `DataPublisher.GetVRDeviceInfo` | Request | `CDataPublisher_GetVRDeviceInfo_Request` | `CDataPublisher_GetVRDeviceInfo_Response` |
| `DataPublisher.SetVRDeviceInfoAggregationReference` | Request | `CDataPublisher_SetVRDeviceInfoAggregationReference_Request` | `CDataPublisher_SetVRDeviceInfoAggregationReference_Response` |

### DepotContentDetection

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `DepotContentDetection.GetAllDetectedAppContent` | Request | `CDepotContentDetection_GetAllDetectedAppContent_Request` | `CDepotContentDetection_GetAllDetectedAppContent_Response` |

### Econ

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Econ.GetAssetClassInfo` | Request | `CEcon_GetAssetClassInfo_Request` | `CEcon_GetAssetClassInfo_Response` |
| `Econ.GetAssetPropertySchema` | Request | `CEcon_GetAssetPropertySchema_Request` | `CEcon_GetAssetPropertySchema_Response` |
| `Econ.GetInventoryItemsWithDescriptions` | Request | `CEcon_GetInventoryItemsWithDescriptions_Request` | `CEcon_GetInventoryItemsWithDescriptions_Response` |
| `Econ.GetTradeOfferAccessToken` | Request **confirm** | `CEcon_GetTradeOfferAccessToken_Request` | `CEcon_GetTradeOfferAccessToken_Response` |

### EconMarket

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `EconMarket.IsMarketplaceAllowed` | Request **Filtered** | `CEconMarket_IsMarketplaceAllowed_Request` | `CEconMarket_IsMarketplaceAllowed_Response` |

### FamilyGroups

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `FamilyGroups.CancelFamilyGroupInvite` | Request | `CFamilyGroups_CancelFamilyGroupInvite_Request` | `CFamilyGroups_CancelFamilyGroupInvite_Response` |
| `FamilyGroups.ConfirmInviteToFamilyGroup` | Request **confirm** | `CFamilyGroups_ConfirmInviteToFamilyGroup_Request` | `CFamilyGroups_ConfirmInviteToFamilyGroup_Response` |
| `FamilyGroups.ConfirmJoinFamilyGroup` | Request **confirm** | `CFamilyGroups_ConfirmJoinFamilyGroup_Request` | `CFamilyGroups_ConfirmJoinFamilyGroup_Response` |
| `FamilyGroups.CreateFamilyGroup` | Request | `CFamilyGroups_CreateFamilyGroup_Request` | `CFamilyGroups_CreateFamilyGroup_Response` |
| `FamilyGroups.DeleteFamilyGroup` | Request **confirm** | `CFamilyGroups_DeleteFamilyGroup_Request` | `CFamilyGroups_DeleteFamilyGroup_Response` |
| `FamilyGroups.GetChangeLog` | Request | `CFamilyGroups_GetChangeLog_Request` | `CFamilyGroups_GetChangeLog_Response` |
| `FamilyGroups.GetFamilyGroup` | Request | `CFamilyGroups_GetFamilyGroup_Request` | `CFamilyGroups_GetFamilyGroup_Response` |
| `FamilyGroups.GetFamilyGroupForUser` | Request | `CFamilyGroups_GetFamilyGroupForUser_Request` | `CFamilyGroups_GetFamilyGroupForUser_Response` |
| `FamilyGroups.GetInviteCheckResults` | Request | `CFamilyGroups_GetInviteCheckResults_Request` | `CFamilyGroups_GetInviteCheckResults_Response` |
| `FamilyGroups.GetPlaytimeSummary` | Request | `CFamilyGroups_GetPlaytimeSummary_Request` | `CFamilyGroups_GetPlaytimeSummary_Response` |
| `FamilyGroups.GetPreferredLenders` | Request | `CFamilyGroups_GetPreferredLenders_Request` | `CFamilyGroups_GetPreferredLenders_Response` |
| `FamilyGroups.GetPurchaseRequests` | Request | `CFamilyGroups_GetPurchaseRequests_Request` | `CFamilyGroups_GetPurchaseRequests_Response` |
| `FamilyGroups.GetSharedLibraryApps` | Request | `CFamilyGroups_GetSharedLibraryApps_Request` | `CFamilyGroups_GetSharedLibraryApps_Response` |
| `FamilyGroups.GetUsersSharingDevice` | Request | `CFamilyGroups_GetUsersSharingDevice_Request` | `CFamilyGroups_GetUsersSharingDevice_Response` |
| `FamilyGroups.InviteToFamilyGroup` | Request | `CFamilyGroups_InviteToFamilyGroup_Request` | `CFamilyGroups_InviteToFamilyGroup_Response` |
| `FamilyGroups.JoinFamilyGroup` | Request | `CFamilyGroups_JoinFamilyGroup_Request` | `CFamilyGroups_JoinFamilyGroup_Response` |
| `FamilyGroups.ModifyFamilyGroupDetails` | Request | `CFamilyGroups_ModifyFamilyGroupDetails_Request` | `CFamilyGroups_ModifyFamilyGroupDetails_Response` |
| `FamilyGroups.RemoveFromFamilyGroup` | Request | `CFamilyGroups_RemoveFromFamilyGroup_Request` | `CFamilyGroups_RemoveFromFamilyGroup_Response` |
| `FamilyGroups.RequestPurchase` | Request | `CFamilyGroups_RequestPurchase_Request` | `CFamilyGroups_RequestPurchase_Response` |
| `FamilyGroups.ResendInvitationToFamilyGroup` | Request | `CFamilyGroups_ResendInvitationToFamilyGroup_Request` | `CFamilyGroups_ResendInvitationToFamilyGroup_Response` |
| `FamilyGroups.RespondToRequestedPurchase` | Request **confirm** | `CFamilyGroups_RespondToRequestedPurchase_Request` | `CFamilyGroups_RespondToRequestedPurchase_Response` |
| `FamilyGroups.SetPreferredLender` | Request | `CFamilyGroups_SetPreferredLender_Request` | `CFamilyGroups_SetPreferredLender_Response` |
| `FamilyGroups.UndeleteFamilyGroup` | Request | `CFamilyGroups_UndeleteFamilyGroup_Request` | `CFamilyGroups_UndeleteFamilyGroup_Response` |

### FamilyGroupsClient

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `FamilyGroupsClient.NotifyGroupChanged` | Event | `CFamilyGroupsClient_GroupChanged_Notification` | — |
| `FamilyGroupsClient.NotifyInviteStatus` | Event | `CFamilyGroupsClient_InviteStatus_Notification` | — |
| `FamilyGroupsClient.NotifyRunningApps` | Event | `CFamilyGroupsClient_NotifyRunningApps_Notification` | — |

### FileVerification

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `FileVerification.SignatureCheck` | Request | `CFileVerification_SignatureCheck_Request` | `CFileVerification_SignatureCheck_Response` |
| `FileVerification.SteamServiceCheck` | Request | `CFileVerification_SteamServiceCheck_Request` | `CFileVerification_SteamServiceCheck_Response` |

### FovasVideo

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `FovasVideo.ClientGetOPFSettings` | Request | `CFovasVideo_ClientGetOPFSettings_Request` | `CFovasVideo_ClientGetOPFSettings_Response` |

### FriendMessages

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `FriendMessages.AckMessage` | Send | `CFriendMessages_AckMessage_Notification` | — |
| `FriendMessages.DismissSessionNotice` | Send | `CFriendMessages_DismissSessionNotice_Notification` | — |
| `FriendMessages.GetActiveMessageSessions` | Request | `CFriendsMessages_GetActiveMessageSessions_Request` | `CFriendsMessages_GetActiveMessageSessions_Response` |
| `FriendMessages.GetPartnerSharedChatGroup` | Request | `CFriendMessages_GetPartnerSharedChatGroup_Request` | `CFriendMessages_GetPartnerSharedChatGroup_Response` |
| `FriendMessages.GetRecentMessages` | Request | `CFriendMessages_GetRecentMessages_Request` | `CFriendMessages_GetRecentMessages_Response` |
| `FriendMessages.IsInFriendsUIBeta` | Request | `CFriendMessages_IsInFriendsUIBeta_Request` | `CFriendMessages_IsInFriendsUIBeta_Response` |
| `FriendMessages.ReportMessage` | Request | `CFriendMessages_ReportMessage_Request` | `CFriendMessages_ReportMessage_Response` |
| `FriendMessages.ResolveReport` | Request **confirm** **Filtered** | `CFriendMessages_ResolveReport_Request` | `CFriendMessages_ResolveReport_Response` |
| `FriendMessages.SendMessage` | Request | `CFriendMessages_SendMessage_Request` | `CFriendMessages_SendMessage_Response` |
| `FriendMessages.UpdateMessageReaction` | Request | `CFriendMessages_UpdateMessageReaction_Request` | `CFriendMessages_UpdateMessageReaction_Response` |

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
| `FriendsList.GetCategories` | Request | `CFriendsList_GetCategories_Request` | `CFriendsList_GetCategories_Response` |
| `FriendsList.GetFavorites` | Request | `CFriendsList_GetFavorites_Request` | `CFriendsList_GetFavorites_Response` |
| `FriendsList.GetFriendsList` | Request | `CFriendsList_GetFriendsList_Request` | `CFriendsList_GetFriendsList_Response` |
| `FriendsList.SetFavorites` | Request | `CFriendsList_SetFavorites_Request` | `CFriendsList_SetFavorites_Response` |

### FriendsListClient

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `FriendsListClient.FavoritesChanged` | Send | `CFriendsList_FavoritesChanged_Notification` | — |

### GameNetworking

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `GameNetworking.AllocateFakeIP` | Request | `CGameNetworking_AllocateFakeIP_Request` | `CGameNetworking_AllocateFakeIP_Response` |
| `GameNetworking.NotifyReleaseFakeIP` | Send | `CGameNetworking_ReleaseFakeIP_Notification` | — |

### GameNotifications

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `GameNotifications.EnumerateSessions` | Request | `CGameNotifications_EnumerateSessions_Request` | `CGameNotifications_EnumerateSessions_Response` |
| `GameNotifications.GetSessionDetails` | Request | `CGameNotifications_GetSessionDetails_Request` | `CGameNotifications_GetSessionDetails_Response` |
| `GameNotifications.UpdateNotificationSettings` | Request | `CGameNotifications_UpdateNotificationSettings_Request` | `CGameNotifications_UpdateNotificationSettings_Response` |
| `GameNotifications.UserCreateSession` | Request | `CGameNotifications_CreateSession_Request` | `CGameNotifications_CreateSession_Response` |
| `GameNotifications.UserDeleteSession` | Request | `CGameNotifications_DeleteSession_Request` | `CGameNotifications_DeleteSession_Response` |
| `GameNotifications.UserUpdateSession` | Request | `CGameNotifications_UpdateSession_Request` | `CGameNotifications_UpdateSession_Response` |

### GameNotificationsClient

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `GameNotificationsClient.OnNotificationsRequested` | Event | `CGameNotifications_OnNotificationsRequested_Notification` | — |
| `GameNotificationsClient.OnUserStatusChanged` | Event | `CGameNotifications_OnUserStatusChanged_Notification` | — |

### GameRecordingClip

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `GameRecordingClip.CreateShareClip` | Request | `CGameRecording_CreateShareClip_Request` | `CGameRecording_CreateShareClip_Response` |
| `GameRecordingClip.DeleteSharedClip` | Request **confirm** | `CGameRecording_DeleteSharedClip_Request` | `CGameRecording_DeleteSharedClip_Response` |
| `GameRecordingClip.GetSingleSharedClip` | Request | `CGameRecording_GetSingleSharedClip_Request` | `CGameRecording_GetSingleSharedClip_Response` |

### GameServerClient

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `GameServerClient.QueryServerData` | Incoming | `GameServerClient_QueryServerData_Request` | `GameServerClient_QueryServerData_Response` |

### GameServers

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `GameServers.FriendsQuery` | Request | `CGameServers_FriendsQuery_Request` | `CGameServers_FriendsQuery_Response` |
| `GameServers.GetServerIPsBySteamID` | Request | `CGameServers_GetServerIPsBySteamID_Request` | `CGameServers_IPsWithSteamIDs_Response` |
| `GameServers.GetServerList` | Request | `CGameServers_GetServerList_Request` | `CGameServers_GetServerList_Response` |
| `GameServers.GetServerSteamIDsByIP` | Request | `CGameServers_GetServerSteamIDsByIP_Request` | `CGameServers_IPsWithSteamIDs_Response` |
| `GameServers.MasterServerQuery` | Request | `CGameServers_MasterServerQuery_Request` | `CGameServers_MasterServerQuery_Response` |
| `GameServers.QueryByFakeIP` | Request | `CGameServers_QueryByFakeIP_Request` | `CGameServers_GameServerQuery_Response` |
| `GameServers.QueryListedServer` | Request | `CGameServers_QueryListedServer_Request` | `CGameServers_GameServerQuery_Response` |
| `GameServers.ReportServerPingReply` | Send | `CGameServers_ReportServerPingReply_Notification` | — |
| `GameServers.RestrictPlayersToSteamClan` | Request **confirm** | `CGameServers_RestrictPlayersToSteamClan_Request` | `CGameServers_RestrictPlayersToSteamClan_Response` |

### Inventory

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Inventory.AddPromoItem` | Request | `CInventory_AddItem_Request` | `CInventory_Response` |
| `Inventory.CombineItemStacks` | Request | `CInventory_CombineItemStacks_Request` | `CInventory_Response` |
| `Inventory.ConsumeItem` | Request **confirm** | `CInventory_ConsumeItem_Request` | `CInventory_Response` |
| `Inventory.ConsumePlaytime` | Request **confirm** | `CInventory_ConsumePlaytime_Request` | `CInventory_Response` |
| `Inventory.DevGenerateItem` | Request **confirm** | `CInventory_AddItem_Request` | `CInventory_Response` |
| `Inventory.DevSetNextDrop` | Request **confirm** | `CInventory_DevSetNextDrop_Request` | `CInventory_Response` |
| `Inventory.ExchangeItem` | Request **confirm** | `CInventory_ExchangeItem_Request` | `CInventory_Response` |
| `Inventory.GetEligiblePromoItemDefIDs` | Request | `CInventory_GetEligiblePromoItemDefIDs_Request` | `CInventory_GetEligiblePromoItemDefIDs_Response` |
| `Inventory.GetInventory` | Request | `CInventory_GetInventory_Request` | `CInventory_Response` |
| `Inventory.GetItemDefMeta` | Request | `CInventory_GetItemDefMeta_Request` | `CInventory_GetItemDefMeta_Response` |
| `Inventory.GetUserPurchaseInfo` | Request | `CInventory_GetUserPurchaseInfo_Request` | `CInventory_GetUserPurchaseInfo_Response` |
| `Inventory.InspectItem` | Request | `CInventory_InspectItem_Request` | `CInventory_Response` |
| `Inventory.PurchaseFinalize` | Request **confirm** | `CInventory_PurchaseFinalize_Request` | `CInventory_Response` |
| `Inventory.PurchaseInit` | Request **confirm** | `CInventory_PurchaseInit_Request` | `CInventory_PurchaseInit_Response` |
| `Inventory.SafeModifyItems` | Request | `CInventory_ModifyItems_Request` | `CInventory_Response` |
| `Inventory.SplitItemStack` | Request | `CInventory_SplitItemStack_Request` | `CInventory_Response` |

### InventoryClient

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `InventoryClient.NotifyNewItems` | Event | `CInventoryClient_NewItems_Notification` | — |

### LobbyMatchmakingLegacy

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `LobbyMatchmakingLegacy.GetLobbyStatus` | Request | `LobbyMatchmakingLegacy_GetLobbyStatus_Request` | `LobbyMatchmakingLegacy_GetLobbyStatus_Response` |

### MarketingMessages

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `MarketingMessages.CreateMarketingMessage` | Request **confirm** | `CMarketingMessages_CreateMarketingMessage_Request` | `CMarketingMessages_CreateMarketingMessage_Response` |
| `MarketingMessages.DeleteMarketingMessage` | Request **confirm** | `CMarketingMessages_DeleteMarketingMessage_Request` | `CMarketingMessages_DeleteMarketingMessage_Response` |
| `MarketingMessages.DoesUserHavePendingMarketingMessages` | Request | `CMarketingMessages_DoesUserHavePendingMarketingMessages_Request` | `CMarketingMessages_DoesUserHavePendingMarketingMessages_Response` |
| `MarketingMessages.FindMarketingMessages` | Request | `CMarketingMessages_FindMarketingMessages_Request` | `CMarketingMessages_FindMarketingMessages_Response` |
| `MarketingMessages.GetActiveMarketingMessages` | Request | `CMarketingMessages_GetActiveMarketingMessages_Request` | `CMarketingMessages_GetActiveMarketingMessages_Response` |
| `MarketingMessages.GetDisplayMarketingMessage` | Request | `CMarketingMessages_GetDisplayMarketingMessage_Request` | `CMarketingMessages_GetDisplayMarketingMessage_Response` |
| `MarketingMessages.GetDisplayMarketingMessageAdmin` | Request | `CMarketingMessages_GetDisplayMarketingMessage_Request` | `CMarketingMessages_GetDisplayMarketingMessage_Response` |
| `MarketingMessages.GetDisplayMarketingMessageForUser` | Request | `CMarketingMessages_GetDisplayMarketingMessage_Request` | `CMarketingMessages_GetDisplayMarketingMessage_Response` |
| `MarketingMessages.GetMarketingMessage` | Request | `CMarketingMessages_GetMarketingMessage_Request` | `CMarketingMessages_GetMarketingMessage_Response` |
| `MarketingMessages.GetMarketingMessageClickedStats` | Request | `CMarketingMessages_GetMarketingMessageClickedStats_Request` | `CMarketingMessages_GetMarketingMessageClickedStats_Response` |
| `MarketingMessages.GetMarketingMessageViewerStats` | Request | `CMarketingMessages_GetMarketingMessageViewerStats_Request` | `CMarketingMessages_GetMarketingMessageViewerStats_Response` |
| `MarketingMessages.GetMarketingMessagesForApps` | Request | `CMarketingMessage_GetMarketingMessagesForApps_Request` | `CMarketingMessage_GetMarketingMessagesForApps_Response` |
| `MarketingMessages.GetMarketingMessagesForPartner` | Request | `CMarketingMessage_GetMarketingMessagesForPartner_Request` | `CMarketingMessage_GetMarketingMessagesForPartner_Response` |
| `MarketingMessages.GetMarketingMessagesForUser` | Request | `CMarketingMessages_GetMarketingMessagesForUser_Request` | `CMarketingMessages_GetMarketingMessagesForUser_Response` |
| `MarketingMessages.GetMarketingMessagesViewerRangeStats` | Request | `CMarketingMessages_GetMarketingMessagesViewerRangeStats_Request` | `CMarketingMessages_GetMarketingMessagesViewerRangeStats_Response` |
| `MarketingMessages.GetPartnerMessagePreview` | Request | `CMarketingMessages_GetPartnerMessagePreview_Request` | `CMarketingMessages_GetPartnerMessagePreview_Response` |
| `MarketingMessages.GetPartnerReadyToPublishMessages` | Request | `CMarketingMessages_GetPartnerReadyToPublishMessages_Request` | `CMarketingMessages_GetPartnerReadyToPublishMessages_Response` |
| `MarketingMessages.GetPastMarketingMessages` | Request | `CMarketingMessages_GetPastMarketingMessages_Request` | `CMarketingMessages_GetPastMarketingMessages_Response` |
| `MarketingMessages.MarkMessageClicked` | Send | `CMarketingMessages_MarkMessageClicked_Notification` | — |
| `MarketingMessages.MarkMessageSeen` | Send | `CMarketingMessages_MarkMessageSeen_Notification` | — |
| `MarketingMessages.PublishPartnerMessage` | Request **confirm** | `CMarketingMessages_PartnerPublishMessage_Request` | `CMarketingMessages_PartnerPublishMessage_Response` |
| `MarketingMessages.UpdateMarketingMessage` | Request **confirm** | `CMarketingMessages_UpdateMarketingMessage_Request` | `CMarketingMessages_UpdateMarketingMessage_Response` |

### Parental

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Parental.ApproveFeatureAccess` | Request **confirm** | `CParental_ApproveFeatureAccess_Request` | `CParental_ApproveFeatureAccess_Response` |
| `Parental.ApprovePlaytime` | Request **confirm** | `CParental_ApprovePlaytime_Request` | `CParental_ApprovePlaytime_Response` |
| `Parental.GetParentalSettings` | Request **Filtered** | `CParental_GetParentalSettings_Request` | `CParental_GetParentalSettings_Response` |
| `Parental.GetRequests` | Request | `CParental_GetRequests_Request` | `CParental_GetRequests_Response` |
| `Parental.GetSignedParentalSettings` | Request **Filtered** | `CParental_GetSignedParentalSettings_Request` | `CParental_GetSignedParentalSettings_Response` |
| `Parental.LockClient` | Request **confirm** **Filtered** | `CParental_LockClient_Request` | `CParental_LockClient_Response` |
| `Parental.ReportPlaytimeAndNotify` | Request **confirm** | `CParental_ReportPlaytimeAndNotify_Request` | `CParental_ReportPlaytimeAndNotify_Response` |
| `Parental.RequestFeatureAccess` | Request | `CParental_RequestFeatureAccess_Request` | `CParental_RequestFeatureAccess_Response` |
| `Parental.RequestPlaytime` | Request | `CParental_RequestPlaytime_Request` | `CParental_RequestPlaytime_Response` |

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
| `Parties.CancelReservation` | Request | `CParties_CancelReservation_Request` | `CParties_CancelReservation_Response` |
| `Parties.ChangeNumOpenSlots` | Request | `CParties_ChangeNumOpenSlots_Request` | `CParties_ChangeNumOpenSlots_Response` |
| `Parties.CreateBeacon` | Request | `CParties_CreateBeacon_Request` | `CParties_CreateBeacon_Response` |
| `Parties.DestroyBeacon` | Request | `CParties_DestroyBeacon_Request` | `CParties_DestroyBeacon_Response` |
| `Parties.JoinParty` | Request | `CParties_JoinParty_Request` | `CParties_JoinParty_Response` |
| `Parties.OnReservationCompleted` | Request | `CParties_OnReservationCompleted_Request` | `CParties_OnReservationCompleted_Response` |

### PartnerApps

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `PartnerApps.Download` | Request | `CPartnerApps_Download_Request` | `CPartnerApps_Download_Response` |
| `PartnerApps.FindDRMUploads` | Request | `CPartnerApps_FindDRMUploads_Request` | `CPartnerApps_FindDRMUploads_Response` |
| `PartnerApps.FinishUploadCEGUpload` | Request **confirm** | `CPartnerApps_FinishUpload_Request` | `CPartnerApps_FinishUpload_Response` |
| `PartnerApps.FinishUploadDRMUpload` | Request **confirm** | `CPartnerApps_FinishUploadLegacyDRM_Request` | `CPartnerApps_FinishUploadLegacyDRM_Response` |
| `PartnerApps.FinishUploadDepotUpload` | Request **confirm** | `CPartnerApps_FinishUploadDepot_Request` | `CPartnerApps_FinishUploadDepot_Response` |
| `PartnerApps.FinishUploadKVSign` | Request **confirm** | `CPartnerApps_FinishUpload_Request` | `CPartnerApps_FinishUploadKVSign_Response` |
| `PartnerApps.GetDepotBuildResult` | Request | `CPartnerApps_GetDepotBuildResult_Request` | `CPartnerApps_GetDepotBuildResult_Response` |
| `PartnerApps.RequestCEGUploadToken` | Request **confirm** | `CPartnerApps_RequestUploadToken_Request` | `CPartnerApps_RequestUploadToken_Response` |
| `PartnerApps.RequestDRMUploadToken` | Request **confirm** | `CPartnerApps_RequestUploadToken_Request` | `CPartnerApps_RequestUploadToken_Response` |
| `PartnerApps.RequestDepotUploadToken` | Request **confirm** | `CPartnerApps_RequestUploadToken_Request` | `CPartnerApps_RequestUploadToken_Response` |
| `PartnerApps.RequestKVSignUploadToken` | Request **confirm** | `CPartnerApps_RequestUploadToken_Request` | `CPartnerApps_RequestUploadToken_Response` |

### Player

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Player.AcceptSSA` | Request **confirm** | `CPlayer_AcceptSSA_Request` | `CPlayer_AcceptSSA_Response` |
| `Player.AddFriend` | Request | `CPlayer_AddFriend_Request` | `CPlayer_AddFriend_Response` |
| `Player.ClientGetLastPlayedTimes` | Request | `CPlayer_GetLastPlayedTimes_Request` | `CPlayer_GetLastPlayedTimes_Response` |
| `Player.DeletePostedStatus` | Request | `CPlayer_DeletePostedStatus_Request` | `CPlayer_DeletePostedStatus_Response` |
| `Player.GetAchievementsProgress` | Request | `CPlayer_GetAchievementsProgress_Request` | `CPlayer_GetAchievementsProgress_Response` |
| `Player.GetAnimatedAvatar` | Request | `CPlayer_GetAnimatedAvatar_Request` | `CPlayer_GetAnimatedAvatar_Response` |
| `Player.GetAvatarFrame` | Request | `CPlayer_GetAvatarFrame_Request` | `CPlayer_GetAvatarFrame_Response` |
| `Player.GetCommunityBadgeProgress` | Request | `CPlayer_GetCommunityBadgeProgress_Request` | `CPlayer_GetCommunityBadgeProgress_Response` |
| `Player.GetCommunityPreferences` | Request | `CPlayer_GetCommunityPreferences_Request` | `CPlayer_GetCommunityPreferences_Response` |
| `Player.GetDurationControl` | Request | `CPlayer_GetDurationControl_Request` | `CPlayer_GetDurationControl_Response` |
| `Player.GetEmoticonList` | Request | `CPlayer_GetEmoticonList_Request` | `CPlayer_GetEmoticonList_Response` |
| `Player.GetFavoriteBadge` | Request | `CPlayer_GetFavoriteBadge_Request` | `CPlayer_GetFavoriteBadge_Response` |
| `Player.GetFriendsGameplayInfo` | Request | `CPlayer_GetFriendsGameplayInfo_Request` | `CPlayer_GetFriendsGameplayInfo_Response` |
| `Player.GetGameAchievements` | Request | `CPlayer_GetGameAchievements_Request` | `CPlayer_GetGameAchievements_Response` |
| `Player.GetGameBadgeLevels` | Request | `CPlayer_GetGameBadgeLevels_Request` | `CPlayer_GetGameBadgeLevels_Response` |
| `Player.GetGlobalAchievementPercentages` | Request | `CPlayer_GetGlobalAchievementPercentages_Request` | `CPlayer_GetGlobalAchievementPercentages_Response` |
| `Player.GetMiniProfileBackground` | Request | `CPlayer_GetMiniProfileBackground_Request` | `CPlayer_GetMiniProfileBackground_Response` |
| `Player.GetMiniprofileData` | Request | `CPlayer_GetMiniprofileData_Request` | `CPlayer_GetMiniprofileData_Response` |
| `Player.GetMutualFriendsForIncomingInvites` | Request | `CPlayer_GetMutualFriendsForIncomingInvites_Request` | `CPlayer_GetMutualFriendsForIncomingInvites_Response` |
| `Player.GetNewSteamAnnouncementState` | Request | `CPlayer_GetNewSteamAnnouncementState_Request` | `CPlayer_GetNewSteamAnnouncementState_Response` |
| `Player.GetNicknameList` | Request | `CPlayer_GetNicknameList_Request` | `CPlayer_GetNicknameList_Response` |
| `Player.GetOwnedGames` | Request | `CPlayer_GetOwnedGames_Request` | `CPlayer_GetOwnedGames_Response` |
| `Player.GetPerFriendPreferences` | Request | `CPlayer_GetPerFriendPreferences_Request` | `CPlayer_GetPerFriendPreferences_Response` |
| `Player.GetPlayNext` | Request | `CPlayer_GetPlayNext_Request` | `CPlayer_GetPlayNext_Response` |
| `Player.GetPlayerLinkDetails` | Request | `CPlayer_GetPlayerLinkDetails_Request` | `CPlayer_GetPlayerLinkDetails_Response` |
| `Player.GetPostedStatus` | Request | `CPlayer_GetPostedStatus_Request` | `CPlayer_GetPostedStatus_Response` |
| `Player.GetPrivacySettings` | Request | `CPlayer_GetPrivacySettings_Request` | `CPlayer_GetPrivacySettings_Response` |
| `Player.GetProfileBackground` | Request | `CPlayer_GetProfileBackground_Request` | `CPlayer_GetProfileBackground_Response` |
| `Player.GetProfileCustomization` | Request | `CPlayer_GetProfileCustomization_Request` | `CPlayer_GetProfileCustomization_Response` |
| `Player.GetProfileItemsEquipped` | Request | `CPlayer_GetProfileItemsEquipped_Request` | `CPlayer_GetProfileItemsEquipped_Response` |
| `Player.GetProfileItemsOwned` | Request | `CPlayer_GetProfileItemsOwned_Request` | `CPlayer_GetProfileItemsOwned_Response` |
| `Player.GetProfileThemesAvailable` | Request | `CPlayer_GetProfileThemesAvailable_Request` | `CPlayer_GetProfileThemesAvailable_Response` |
| `Player.GetPurchasedAndUpgradedProfileCustomizations` | Request | `CPlayer_GetPurchasedAndUpgradedProfileCustomizations_Request` | `CPlayer_GetPurchasedAndUpgradedProfileCustomizations_Response` |
| `Player.GetPurchasedProfileCustomizations` | Request | `CPlayer_GetPurchasedProfileCustomizations_Request` | `CPlayer_GetPurchasedProfileCustomizations_Response` |
| `Player.GetRecentPlaytimeSessionsForChild` | Request | `CPlayer_GetRecentPlaytimeSessionsForChild_Request` | `CPlayer_GetRecentPlaytimeSessionsForChild_Response` |
| `Player.GetSteamDeckKeyboardSkin` | Request | `CPlayer_GetSteamDeckKeyboardSkin_Request` | `CPlayer_GetSteamDeckKeyboardSkin_Response` |
| `Player.GetTextFilterWords` | Request | `CPlayer_GetTextFilterWords_Request` | `CPlayer_GetTextFilterWords_Response` |
| `Player.GetTimeSSAAccepted` | Request | `CPlayer_GetTimeSSAAccepted_Request` | `CPlayer_GetTimeSSAAccepted_Response` |
| `Player.GetTopAchievementsForGames` | Request | `CPlayer_GetTopAchievementsForGames_Request` | `CPlayer_GetTopAchievementsForGames_Response` |
| `Player.GetUserAchievements` | Request | `CPlayer_GetUserAchievements_Request` | `CPlayer_GetUserAchievements_Response` |
| `Player.GetUserStats` | Request | `CPlayer_GetUserStats_Request` | `CPlayer_GetUserStats_Response` |
| `Player.IgnoreFriend` | Request | `CPlayer_IgnoreFriend_Request` | `CPlayer_IgnoreFriend_Response` |
| `Player.PostStatusToFriends` | Request | `CPlayer_PostStatusToFriends_Request` | `CPlayer_PostStatusToFriends_Response` |
| `Player.RecordDisconnectedPlaytime` | Request **confirm** | `CPlayer_RecordDisconnectedPlaytime_Request` | `CPlayer_RecordDisconnectedPlaytime_Response` |
| `Player.RemoveFriend` | Request | `CPlayer_RemoveFriend_Request` | `CPlayer_RemoveFriend_Response` |
| `Player.SetAnimatedAvatar` | Request | `CPlayer_SetAnimatedAvatar_Request` | `CPlayer_SetAnimatedAvatar_Response` |
| `Player.SetAvatarFrame` | Request | `CPlayer_SetAvatarFrame_Request` | `CPlayer_SetAvatarFrame_Response` |
| `Player.SetCommunityPreferences` | Request | `CPlayer_SetCommunityPreferences_Request` | `CPlayer_SetCommunityPreferences_Response` |
| `Player.SetEquippedProfileItemFlags` | Request | `CPlayer_SetEquippedProfileItemFlags_Request` | `CPlayer_SetEquippedProfileItemFlags_Response` |
| `Player.SetFavoriteBadge` | Request | `CPlayer_SetFavoriteBadge_Request` | `CPlayer_SetFavoriteBadge_Response` |
| `Player.SetMiniProfileBackground` | Request | `CPlayer_SetMiniProfileBackground_Request` | `CPlayer_SetMiniProfileBackground_Response` |
| `Player.SetPerFriendPreferences` | Request | `CPlayer_SetPerFriendPreferences_Request` | `CPlayer_SetPerFriendPreferences_Response` |
| `Player.SetProfileBackground` | Request | `CPlayer_SetProfileBackground_Request` | `CPlayer_SetProfileBackground_Response` |
| `Player.SetProfilePreferences` | Request | `CPlayer_SetProfilePreferences_Request` | `CPlayer_SetProfilePreferences_Response` |
| `Player.SetProfileTheme` | Request | `CPlayer_SetProfileTheme_Request` | `CPlayer_SetProfileTheme_Response` |
| `Player.SetSteamDeckKeyboardSkin` | Request | `CPlayer_SetSteamDeckKeyboardSkin_Request` | `CPlayer_SetSteamDeckKeyboardSkin_Response` |
| `Player.UpdateSteamAnnouncementLastRead` | Request | `CPlayer_UpdateSteamAnnouncementLastRead_Request` | `CPlayer_UpdateSteamAnnouncementLastRead_Response` |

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
| `PublishedFile.AcquitPublishedFile` | Request **confirm** | `CPublishedFile_AcquitPublishedFile_Request` | `CPublishedFile_AcquitPublishedFile_Response` |
| `PublishedFile.AddAppRelationship` | Request | `CPublishedFile_AddAppRelationship_Request` | `CPublishedFile_AddAppRelationship_Response` |
| `PublishedFile.AddChild` | Request | `CPublishedFile_AddChild_Request` | `CPublishedFile_AddChild_Response` |
| `PublishedFile.AreFilesInSubscriptionList` | Request | `CPublishedFile_AreFilesInSubscriptionList_Request` | `CPublishedFile_AreFilesInSubscriptionList_Response` |
| `PublishedFile.CanSubscribe` | Request | `CPublishedFile_CanSubscribe_Request` | `CPublishedFile_CanSubscribe_Response` |
| `PublishedFile.Delete` | Request **confirm** | `CPublishedFile_Delete_Request` | `CPublishedFile_Delete_Response` |
| `PublishedFile.GetAppRelationships` | Request | `CPublishedFile_GetAppRelationships_Request` | `CPublishedFile_GetAppRelationships_Response` |
| `PublishedFile.GetAppRelationshipsBatched` | Request | `CPublishedFile_GetAppRelationshipsBatched_Request` | `CPublishedFile_GetAppRelationshipsBatched_Response` |
| `PublishedFile.GetChangeHistory` | Request | `CPublishedFile_GetChangeHistory_Request` | `CPublishedFile_GetChangeHistory_Response` |
| `PublishedFile.GetChangeHistoryEntry` | Request | `CPublishedFile_GetChangeHistoryEntry_Request` | `CPublishedFile_GetChangeHistoryEntry_Response` |
| `PublishedFile.GetContentDescriptors` | Request | `CPublishedFile_GetContentDescriptors_Request` | `CPublishedFile_GetContentDescriptors_Response` |
| `PublishedFile.GetDetails` | Request | `CPublishedFile_GetDetails_Request` | `CPublishedFile_GetDetails_Response` |
| `PublishedFile.GetItemChanges` | Request | `CPublishedFile_GetItemChanges_Request` | `CPublishedFile_GetItemChanges_Response` |
| `PublishedFile.GetItemInfo` | Request | `CPublishedFile_GetItemInfo_Request` | `CPublishedFile_GetItemInfo_Response` |
| `PublishedFile.GetSubSectionData` | Request | `CPublishedFile_GetSubSectionData_Request` | `CPublishedFile_GetSubSectionData_Response` |
| `PublishedFile.GetUserFileCount` | Request | `CPublishedFile_GetUserFiles_Request` | `CPublishedFile_GetUserFiles_Response` |
| `PublishedFile.GetUserFiles` | Request | `CPublishedFile_GetUserFiles_Request` | `CPublishedFile_GetUserFiles_Response` |
| `PublishedFile.GetUserVoteSummary` | Request | `CPublishedFile_GetUserVoteSummary_Request` | `CPublishedFile_GetUserVoteSummary_Response` |
| `PublishedFile.Publish` | Request | `CPublishedFile_Publish_Request` | `CPublishedFile_Publish_Response` |
| `PublishedFile.QueryFiles` | Request | `CPublishedFile_QueryFiles_Request` | `CPublishedFile_QueryFiles_Response` |
| `PublishedFile.RefreshVotingQueue` | Request | `CPublishedFile_RefreshVotingQueue_Request` | `CPublishedFile_RefreshVotingQueue_Response` |
| `PublishedFile.RemoveAppRelationship` | Request | `CPublishedFile_RemoveAppRelationship_Request` | `CPublishedFile_RemoveAppRelationship_Response` |
| `PublishedFile.RemoveChild` | Request | `CPublishedFile_RemoveChild_Request` | `CPublishedFile_RemoveChild_Response` |
| `PublishedFile.SanctionPublishedFile` | Request **confirm** | `CPublishedFile_SanctionPublishedFile_Request` | `CPublishedFile_SanctionPublishedFile_Response` |
| `PublishedFile.SetCollectionChildren` | Request | `CPublishedFile_SetCollectionChildren_Request` | `CPublishedFile_SetCollectionChildren_Response` |
| `PublishedFile.SetPlaytimeForControllerConfigs` | Request **confirm** | `CPublishedFile_SetPlaytimeForControllerConfigs_Request` | `CPublishedFile_SetPlaytimeForControllerConfigs_Response` |
| `PublishedFile.SetSubscriptionListFromCollection` | Request | `CPublishedFile_SetSubscriptionListFromCollection_Request` | `CPublishedFile_SetSubscriptionListFromCollection_Response` |
| `PublishedFile.StartPlaytimeTracking` | Request | `CPublishedFile_StartPlaytimeTracking_Request` | `CPublishedFile_StartPlaytimeTracking_Response` |
| `PublishedFile.StopPlaytimeTracking` | Request | `CPublishedFile_StopPlaytimeTracking_Request` | `CPublishedFile_StopPlaytimeTracking_Response` |
| `PublishedFile.StopPlaytimeTrackingForAllAppItems` | Request | `CPublishedFile_StopPlaytimeTrackingForAllAppItems_Request` | `CPublishedFile_StopPlaytimeTrackingForAllAppItems_Response` |
| `PublishedFile.Subscribe` | Request | `CPublishedFile_Subscribe_Request` | `CPublishedFile_Subscribe_Response` |
| `PublishedFile.Unsubscribe` | Request | `CPublishedFile_Unsubscribe_Request` | `CPublishedFile_Unsubscribe_Response` |
| `PublishedFile.Update` | Request | `CPublishedFile_Update_Request` | `CPublishedFile_Update_Response` |
| `PublishedFile.UpdateContentDescriptors` | Request | `CPublishedFile_UpdateContentDescriptors_Request` | `CPublishedFile_UpdateContentDescriptors_Response` |
| `PublishedFile.Vote` | Request | `CPublishedFile_Vote_Request` | `CPublishedFile_Vote_Response` |

### PublishedFileClient

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `PublishedFileClient.NotifyFileDeleted` | Event | `CPublishedFile_FileDeleted_Client_Notification` | — |
| `PublishedFileClient.NotifyFileSubscribed` | Event | `CPublishedFile_FileSubscribed_Notification` | — |
| `PublishedFileClient.NotifyFileUnsubscribed` | Event | `CPublishedFile_FileUnsubscribed_Notification` | — |

### QueuedMatchmaking

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `QueuedMatchmaking.SearchForGame` | Request | `CQueuedMatchmaking_SearchForGame_Request` | `CQueuedMatchmaking_SearchForGame_Response` |

### QueuedMatchmakingGameHost

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `QueuedMatchmakingGameHost.EndGame` | Request | `CQueuedMatchmakingGameHost_EndGame_Request` | `CQueuedMatchmakingGameHost_EndGame_Response` |
| `QueuedMatchmakingGameHost.SearchForPlayers` | Request | `CQueuedMatchmakingGameHost_SearchForPlayers_Request` | `CQueuedMatchmakingGameHost_SearchForPlayers_Response` |
| `QueuedMatchmakingGameHost.SubmitPlayerResult` | Request | `CQueuedMatchmakingGameHost_SubmitPlayerResult_Request` | `CQueuedMatchmakingGameHost_SubmitPlayerResult_Response` |

### RemoteClient

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `RemoteClient.AllocateSDR` | Request | `CRemoteClient_AllocateSDR_Request` | `CRemoteClient_AllocateSDR_Response` |
| `RemoteClient.CreateRemotePlayTogetherInvitation` | Request **confirm** | `CRemoteClient_CreateRemotePlayTogetherInvitation_Request` | `CRemoteClient_CreateRemotePlayTogetherInvitation_Response` |
| `RemoteClient.DeleteRemotePlayTogetherInvitation` | Request **confirm** | `CRemoteClient_DeleteRemotePlayTogetherInvitation_Request` | `CRemoteClient_DeleteRemotePlayTogetherInvitation_Response` |
| `RemoteClient.GetRecentClients` | Request | `CRemoteClient_GetRecentClients_Request` | `CRemoteClient_GetRecentClients_Response` |
| `RemoteClient.MarkTaskComplete` | Request **confirm** | `CRemoteClient_MarkTaskComplete_Request` | `CRemoteClient_MarkTaskComplete_Response` |
| `RemoteClient.NotifyOnline` | Send **confirm** **Owner** | `CRemoteClient_Online_Notification` | — |
| `RemoteClient.SendRemotePlaySessionStarted` | Request **confirm** | `CRemotePlay_SessionStarted_Request` | `CRemotePlay_SessionStarted_Response` |
| `RemoteClient.SendRemotePlaySessionStopped` | Send **confirm** | `CRemotePlay_SessionStopped_Notification` | — |
| `RemoteClient.SendRemotePlayTogetherPacket` | Send **confirm** | `CRemotePlayTogether_Notification` | — |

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
| `Shader.GetBucketManifest` | Request | `CShader_GetBucketManifest_Request` | `CShader_GetBucketManifest_Response` |
| `Shader.GetShaderReportingCadence` | Request | `CShader_GetShaderReportingCadence_Request` | `CShader_GetShaderReportingCadence_Response` |
| `Shader.GetStaleBucket` | Request | `CShader_GetStaleBucket_Request` | `CShader_GetStaleBucket_Response` |
| `Shader.RegisterShader` | Request **confirm** | `CShader_RegisterShader_Request` | `CShader_RegisterShader_Response` |
| `Shader.ReportBucketProcessingComplete` | Request **confirm** | `CShader_ReportBucketProcessingComplete_Request` | `CShader_ReportBucketProcessingComplete_Response` |
| `Shader.ReportExternalBuild` | Request **confirm** | `CShader_ReportExternalBuild_Request` | `CShader_ReportExternalBuild_Response` |
| `Shader.SendShader` | Request **confirm** | `CShader_SendShader_Request` | `CShader_SendShader_Response` |

### SiteLicense

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `SiteLicense.ClientGetAvailableSeats` | Request | `CSiteLicense_ClientGetAvailableSeats_Request` | `CSiteLicense_ClientGetAvailableSeats_Response` |
| `SiteLicense.ClientSeatCheckout` | Request **confirm** | `CSiteLicense_ClientSeatCheckout_Request` | `CSiteLicense_ClientSeatCheckout_Response` |
| `SiteLicense.InitiateAssociation` | Request **confirm** **Filtered** | `CSiteLicense_InitiateAssociation_Request` | `CSiteLicense_InitiateAssociation_Response` |
| `SiteLicense.LCSAssociateUser` | Request **confirm** | `CSiteLicense_LCSAssociateUser_Request` | `CSiteLicense_LCSAssociateUser_Response` |
| `SiteLicense.LCSAuthenticate` | Request | `CSiteLicense_LCSAuthenticate_Request` | `CSiteLicense_LCSAuthenticate_Response` |

### SiteManagerClient

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `SiteManagerClient.ClientSeatCheckoutNotification` | Event | `CSiteLicense_ClientSeatCheckout_Notification` | — |
| `SiteManagerClient.IncomingClient` | Incoming **Filtered** | `CSiteManagerClient_IncomingClient_Request` | `CSiteManagerClient_IncomingClient_Response` |

### SteamNotification

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `SteamNotification.HideNotification` | Send | `CSteamNotification_HideNotification_Notification` | — |
| `SteamNotification.MarkNotificationsRead` | Send | `CSteamNotification_MarkNotificationsRead_Notification` | — |
| `SteamNotification.MarkNotificationsViewed` | Send | `CSteamNotification_MarkNotificationsViewed_Notification` | — |

### SteamNotificationClient

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `SteamNotificationClient.NotificationsReceived` | Event | `CSteamNotification_NotificationsReceived_Notification` | — |
| `SteamNotificationClient.PreferencesUpdated` | Event | `CSteamNotification_PreferencesUpdated_Notification` | — |

### SteamTV

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `SteamTV.AddChatBan` | Request | `CSteamTV_AddChatBan_Request` | `CSteamTV_AddChatBan_Response` |
| `SteamTV.AddChatModerator` | Request | `CSteamTV_AddChatModerator_Request` | `CSteamTV_AddChatModerator_Response` |
| `SteamTV.AddWordBan` | Request | `CSteamTV_AddWordBan_Request` | `CSteamTV_AddWordBan_Response` |
| `SteamTV.AppCheer` | Request | `CSteamTV_AppCheer_Request` | `CSteamTV_AppCheer_Response` |
| `SteamTV.CreateBroadcastChannel` | Request | `CSteamTV_CreateBroadcastChannel_Request` | `CSteamTV_CreateBroadcastChannel_Response` |
| `SteamTV.FollowBroadcastChannel` | Request | `CSteamTV_FollowBroadcastChannel_Request` | `CSteamTV_FollowBroadcastChannel_Response` |
| `SteamTV.GetBroadcastChannelBroadcasters` | Request | `CSteamTV_GetBroadcastChannelBroadcasters_Request` | `CSteamTV_GetBroadcastChannelBroadcasters_Response` |
| `SteamTV.GetBroadcastChannelClips` | Request | `CSteamTV_GetBroadcastChannelClips_Request` | `CSteamTV_GetBroadcastChannelClips_Response` |
| `SteamTV.GetBroadcastChannelID` | Request | `CSteamTV_GetBroadcastChannelID_Request` | `CSteamTV_GetBroadcastChannelID_Response` |
| `SteamTV.GetBroadcastChannelImages` | Request | `CSteamTV_GetBroadcastChannelImages_Request` | `CSteamTV_GetBroadcastChannelImages_Response` |
| `SteamTV.GetBroadcastChannelInteraction` | Request | `CSteamTV_GetBroadcastChannelInteraction_Request` | `CSteamTV_GetBroadcastChannelInteraction_Response` |
| `SteamTV.GetBroadcastChannelLinks` | Request | `CSteamTV_GetBroadcastChannelLinks_Request` | `CSteamTV_GetBroadcastChannelLinks_Response` |
| `SteamTV.GetBroadcastChannelProfile` | Request | `CSteamTV_GetBroadcastChannelProfile_Request` | `CSteamTV_GetBroadcastChannelProfile_Response` |
| `SteamTV.GetBroadcastChannelStatus` | Request | `CSteamTV_GetBroadcastChannelStatus_Request` | `CSteamTV_GetBroadcastChannelStatus_Response` |
| `SteamTV.GetChannels` | Request | `CSteamTV_GetChannels_Request` | `CSteamTV_GetChannels_Response` |
| `SteamTV.GetChatBans` | Request | `CSteamTV_GetChatBans_Request` | `CSteamTV_GetChatBans_Response` |
| `SteamTV.GetChatModerators` | Request | `CSteamTV_GetChatModerators_Request` | `CSteamTV_GetChatModerators_Response` |
| `SteamTV.GetFollowedChannels` | Request | `CSteamTV_GetFollowedChannels_Request` | `CSteamTV_GetFollowedChannels_Response` |
| `SteamTV.GetGames` | Request | `CSteamTV_GetGames_Request` | `CSteamTV_GetGames_Response` |
| `SteamTV.GetHomePageContents` | Request | `CSteamTV_GetHomePageContents_Request` | `CSteamTV_GetHomePageContents_Response` |
| `SteamTV.GetMyBroadcastChannels` | Request | `CSteamTV_GetMyBroadcastChannels_Request` | `CSteamTV_GetMyBroadcastChannels_Response` |
| `SteamTV.GetSteamTVUserSettings` | Request | `CSteamTV_GetSteamTVUserSettings_Request` | `CSteamTV_GetSteamTVUserSettings_Response` |
| `SteamTV.GetSubscribedChannels` | Request | `CSteamTV_GetSubscribedChannels_Request` | `CSteamTV_GetSubscribedChannels_Response` |
| `SteamTV.GetWordBans` | Request | `CSteamTV_GetWordBans_Request` | `CSteamTV_GetWordBans_Response` |
| `SteamTV.JoinChat` | Request | `CSteamTV_JoinChat_Request` | `CSteamTV_JoinChat_Response` |
| `SteamTV.ReportBroadcastChannel` | Request | `CSteamTV_ReportBroadcastChannel_Request` | `CSteamTV_ReportBroadcastChannel_Response` |
| `SteamTV.Search` | Request | `CSteamTV_Search_Request` | `CSteamTV_Search_Response` |
| `SteamTV.SetBroadcastChannelImage` | Request | `CSteamTV_SetBroadcastChannelImage_Request` | `CSteamTV_SetBroadcastChannelImage_Response` |
| `SteamTV.SetBroadcastChannelLinkRegions` | Request | `CSteamTV_SetBroadcastChannelLinkRegions_Request` | `CSteamTV_SetBroadcastChannelLinkRegions_Response` |
| `SteamTV.SetBroadcastChannelProfile` | Request | `CSteamTV_SetBroadcastChannelProfile_Request` | `CSteamTV_SetBroadcastChannelProfile_Response` |
| `SteamTV.SetSteamTVUserSettings` | Request | `CSteamTV_SetSteamTVUserSettings_Request` | `CSteamTV_SetSteamTVUserSettings_Response` |
| `SteamTV.SubscribeBroadcastChannel` | Request | `CSteamTV_SubscribeBroadcastChannel_Request` | `CSteamTV_SubscribeBroadcastChannel_Response` |

### Store

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Store.DeleteReservationPositionMessage` | Request **confirm** | `CStore_DeleteReservationPositionMessage_Request` | `CStore_DeleteReservationPositionMessage_Response` |
| `Store.GetAllReservationPositionMessages` | Request | `CStore_GetAllReservationPositionMessages_Request` | `CStore_GetAllReservationPositionMessages_Response` |
| `Store.GetDiscoveryQueue` | Request | `CStore_GetDiscoveryQueue_Request` | `CStore_GetDiscoveryQueue_Response` |
| `Store.GetDiscoveryQueueSettings` | Request | `CStore_GetDiscoveryQueueSettings_Request` | `CStore_GetDiscoveryQueueSettings_Response` |
| `Store.GetDiscoveryQueueSkippedApps` | Request | `CStore_GetDiscoveryQueueSkippedApps_Request` | `CStore_GetDiscoveryQueueSkippedApps_Response` |
| `Store.GetGamesFollowed` | Request | `CStore_GetGamesFollowed_Request` | `CStore_GetGamesFollowed_Response` |
| `Store.GetGamesFollowedCount` | Request | `CStore_GetGamesFollowedCount_Request` | `CStore_GetGamesFollowedCount_Response` |
| `Store.GetLocalizedNameForTags` | Request | `CStore_GetLocalizedNameForTags_Request` | `CStore_GetLocalizedNameForTags_Response` |
| `Store.GetMostPopularTags` | Request | `CStore_GetMostPopularTags_Request` | `CStore_GetMostPopularTags_Response` |
| `Store.GetRecommendedTagsForUser` | Request | `CStore_GetRecommendedTagsForUser_Request` | `CStore_GetRecommendedTagsForUser_Response` |
| `Store.GetStorePreferences` | Request | `CStore_GetStorePreferences_Request` | `CStore_GetStorePreferences_Response` |
| `Store.GetTagList` | Request | `CStore_GetTagList_Request` | `CStore_GetTagList_Response` |
| `Store.GetTrendingAppsAmongFriends` | Request | `CStore_GetTrendingAppsAmongFriends_Request` | `CStore_GetTrendingAppsAmongFriends_Response` |
| `Store.GetUserGameInterestState` | Request | `CStore_GetUserGameInterestState_Request` | `CStore_GetUserGameInterestState_Response` |
| `Store.GetWishlistDemoEmailStatus` | Request | `CStore_GetWishlistDemoEmailStatus_Request` | `CStore_GetWishlistDemoEmailStatus_Response` |
| `Store.MigratePartnerLinkTracking` | Send **confirm** | `CStore_MigratePartnerLinkTracking_Notification` | — |
| `Store.QueueWishlistDemoEmailToFire` | Request **confirm** | `CStore_QueueWishlistDemoEmailToFire_Request` | `CStore_QueueWishlistDemoEmailToFire_Response` |
| `Store.RegisterCDKey` | Request **confirm** | `CStore_RegisterCDKey_Request` | `CStore_RegisterCDKey_Response` |
| `Store.ReloadAllReservationPositionMessages` | Send **confirm** | `CStore_ReloadAllReservationPositionMessages_Notification` | — |
| `Store.ReportApp` | Request | `CStore_ReportApp_Request` | `CStore_ReportApp_Response` |
| `Store.SetCompatibilityFeedback` | Request | `CSteamDeckCompatibility_SetFeedback_Request` | `CSteamDeckCompatibility_SetFeedback_Response` |
| `Store.SetReservationPositionMessage` | Request **confirm** | `CStore_SetReservationPositionMessage_Request` | `CStore_SetReservationPositionMessage_Response` |
| `Store.ShouldPromptForCompatibilityFeedback` | Request | `CSteamDeckCompatibility_ShouldPrompt_Request` | `CSteamDeckCompatibility_ShouldPrompt_Response` |
| `Store.SkipDiscoveryQueueItem` | Request | `CStore_SkipDiscoveryQueueItem_Request` | `CStore_SkipDiscoveryQueueItem_Response` |
| `Store.UpdatePackageReservations` | Request **confirm** | `CStore_UpdatePackageReservations_Request` | `CStore_UpdatePackageReservations_Response` |

### StoreBrowse

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `StoreBrowse.GetContentHubConfig` | Request | `CStoreBrowse_GetContentHubConfig_Request` | `CStoreBrowse_GetContentHubConfig_Response` |
| `StoreBrowse.GetDLCForApps` | Request | `CStoreBrowse_GetDLCForApps_Request` | `CStoreBrowse_GetDLCForApps_Response` |
| `StoreBrowse.GetDLCForAppsSolr` | Request | `CStoreBrowse_GetDLCForAppsSolr_Request` | `CStoreBrowse_GetDLCForAppsSolr_Response` |
| `StoreBrowse.GetHardwareItems` | Request | `CStoreBrowse_GetHardwareItems_Request` | `CStoreBrowse_GetHardwareItems_Response` |
| `StoreBrowse.GetItems` | Request | `CStoreBrowse_GetItems_Request` | `CStoreBrowse_GetItems_Response` |
| `StoreBrowse.GetPriceStops` | Request | `CStoreBrowse_GetPriceStops_Request` | `CStoreBrowse_GetPriceStops_Response` |
| `StoreBrowse.GetStoreCategories` | Request | `CStoreBrowse_GetStoreCategories_Request` | `CStoreBrowse_GetStoreCategories_Response` |

### StoreClient

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `StoreClient.NotifyStorePreferencesChanged` | Event | `CStore_StorePreferencesChanged_Notification` | — |

### TestServerFromClient

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `TestServerFromClient.MessageToServer` | Request | `CMsgTest_MessageToServer_Request` | `CMsgTest_MessageToServer_Response` |
| `TestServerFromClient.NotifyServer` | Send | `CMsgTest_NotifyServer_Notification` | — |

### TestSteamClient

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `TestSteamClient.MessageToClient` | Incoming | `CMsgTest_MessageToClient_Request` | `CMsgTest_MessageToClient_Response` |
| `TestSteamClient.NotifyClient` | Event | `CMsgTest_NotifyClient_Notification` | — |

### TimedTrial

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `TimedTrial.GetTimeRemaining` | Request | `CTimedTrial_GetTimeRemaining_Request` | `CTimedTrial_GetTimeRemaining_Response` |
| `TimedTrial.RecordPlaytime` | Request **confirm** | `CTimedTrial_RecordPlaytime_Request` | `CTimedTrial_RecordPlaytime_Response` |

### TwoFactor

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `TwoFactor.QueryStatus` | Request **Owner** **Filtered** | `CTwoFactor_Status_Request` | `CTwoFactor_Status_Response` |
| `TwoFactor.QueryTime` | Request | `CTwoFactor_Time_Request` | `CTwoFactor_Time_Response` |

### UserAccount

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `UserAccount.CancelLicenseForApp` | Request **confirm** | `CUserAccount_CancelLicenseForApp_Request` | `CUserAccount_CancelLicenseForApp_Response` |
| `UserAccount.CreateFriendInviteToken` | Request **confirm** | `CUserAccount_CreateFriendInviteToken_Request` | `CUserAccount_CreateFriendInviteToken_Response` |
| `UserAccount.GetAccountLinkStatus` | Request | `CUserAccount_GetAccountLinkStatus_Request` | `CUserAccount_GetAccountLinkStatus_Response` |
| `UserAccount.GetAvailableValveDiscountPromotions` | Request | `CUserAccount_GetAvailableValveDiscountPromotions_Request` | `CUserAccount_GetAvailableValveDiscountPromotions_Response` |
| `UserAccount.GetClientWalletDetails` | Request | `CUserAccount_GetClientWalletDetails_Request` | `CUserAccount_GetWalletDetails_Response` |
| `UserAccount.GetFriendInviteTokens` | Request | `CUserAccount_GetFriendInviteTokens_Request` | `CUserAccount_GetFriendInviteTokens_Response` |
| `UserAccount.GetOptOutEmailOptions` | Request **Filtered** | `CUserAccount_GetOptOutEmailOptions_Request` | `CUserAccount_GetOptOutEmailOptions_Response` |
| `UserAccount.GetUserCountry` | Request | `CUserAccount_GetUserCountry_Request` | `CUserAccount_GetUserCountry_Response` |
| `UserAccount.RedeemFriendInviteToken` | Request **confirm** | `CUserAccount_RedeemFriendInviteToken_Request` | `CUserAccount_RedeemFriendInviteToken_Response` |
| `UserAccount.RegisterCompatTool` | Request | `CUserAccount_RegisterCompatTool_Request` | `CUserAccount_RegisterCompatTool_Response` |
| `UserAccount.RevokeFriendInviteToken` | Request **confirm** | `CUserAccount_RevokeFriendInviteToken_Request` | `CUserAccount_RevokeFriendInviteToken_Response` |
| `UserAccount.SetOptOutEmailOptions` | Request **confirm** **Filtered** | `CUserAccount_SetOptOutEmailOptions_Request` | `CUserAccount_SetOptOutEmailOptions_Response` |
| `UserAccount.ViewFriendInviteToken` | Request | `CUserAccount_ViewFriendInviteToken_Request` | `CUserAccount_ViewFriendInviteToken_Response` |

### ValveHWSurvey

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `ValveHWSurvey.GetSurveySchedule` | Request | `CValveHWSurvey_GetSurveySchedule_Request` | `CValveHWSurvey_GetSurveySchedule_Response` |

### Video

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Video.ClientGetVideoURL` | Request | `CVideo_ClientGetVideoURL_Request` | `CVideo_ClientGetVideoURL_Response` |
| `Video.GetVideoBookmarks` | Request | `CVideo_GetVideoBookmarks_Request` | `CVideo_GetVideoBookmarks_Response` |
| `Video.SetVideoBookmark` | Send | `CVideo_SetVideoBookmark_Notification` | — |

### VideoClient

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `VideoClient.NotifyUnlockedH264` | Event | `CVideo_UnlockedH264_Notification` | — |

### VideoClip

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `VideoClip.BeginGameRecordingSegmentsUpload` | Request | `CVideo_BeginGameRecordingSegmentsUpload_Request` | `CVideo_BeginGameRecordingSegmentsUpload_Response` |
| `VideoClip.CommitGameRecordingSegmentsUpload` | Request | `CVideo_CommitGameRecordingSegmentsUpload_Request` | `CVideo_CommitGameRecordingSegmentsUpload_Response` |
| `VideoClip.CommitSegmentUploads` | Request | `CVideo_GameRecordingCommitSegmentUploads_Request` | `CVideo_GameRecordingCommitSegmentUploads_Response` |
| `VideoClip.GetNextBatchOfSegmentsToUpload` | Request | `CVideo_GameRecordingGetNextBatchOfSegmentsToUpload_Request` | `CVideo_GameRecordingGetNextBatchOfSegmentsToUpload_Response` |

### Workshop

| Name | Direction | Input or notification record | Result |
| --- | --- | --- | --- |
| `Workshop.GetEULAStatus` | Request | `CWorkshop_GetEULAStatus_Request` | `CWorkshop_GetEULAStatus_Response` |
