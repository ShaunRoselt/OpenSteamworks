# Steam Web API route index

Use the versioned identifier as a constant. All clients also accept an explicit verb and route. The host column records the documentation or discovery source. Select the partner host explicitly when appropriate.
An asterisk marks a required parameter in the source metadata. Pass API keys through the client’s separate key option.
Discovery sometimes omits parameters. Check the [Valve Web API reference](https://partner.steamgames.com/doc/webapi_overview) before using an endpoint.


## IAuthenticationService

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `IAuthenticationService_BeginAuthSessionViaCredentials_v1` | POST | public | `device_friendly_name string`∗, `account_name string`∗, `encrypted_password string`∗, `encryption_timestamp uint64`∗, `remember_login bool`∗, `platform_type {enum}`∗, `persistence {enum}`, `website_id string`, `device_details {message}`∗, `guard_data string`∗, `language uint32`∗, `qos_level int32` |
| `IAuthenticationService_BeginAuthSessionViaQR_v1` | POST | public | `device_friendly_name string`∗, `platform_type {enum}`∗, `device_details {message}`∗, `website_id string` |
| `IAuthenticationService_GetAuthSessionInfo_v1` | POST | public | `client_id uint64`∗ |
| `IAuthenticationService_GetAuthSessionRiskInfo_v1` | POST | public | `client_id uint64`∗, `language uint32`∗ |
| `IAuthenticationService_GetPasswordRSAPublicKey_v1` | GET | public | `account_name string`∗ |
| `IAuthenticationService_NotifyRiskQuizResults_v1` | POST | public | `client_id uint64`∗, `results {message}`∗, `selected_action string`∗, `did_confirm_login bool`∗ |
| `IAuthenticationService_PollAuthSessionStatus_v1` | POST | public | `client_id uint64`∗, `request_id string`∗, `token_to_revoke uint64`∗ |
| `IAuthenticationService_UpdateAuthSessionWithMobileConfirmation_v1` | POST | public | `version int32`∗, `client_id uint64`∗, `steamid uint64`∗, `signature string`∗, `confirm bool`, `persistence {enum}` |
| `IAuthenticationService_UpdateAuthSessionWithSteamGuardCode_v1` | POST | public | `client_id uint64`∗, `steamid uint64`∗, `code string`∗, `code_type {enum}`∗ |

## IBroadcastService

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `IBroadcastService_PostGameDataFrame_v1` | POST | partner | `key string`∗, `appid uint32`∗, `steamid uint64`∗, `broadcast_id uint64`∗, `frame_data string`∗ |
| `IBroadcastService_PostGameDataFrameRTMP_v1` | POST | public | `appid uint32`∗, `steamid uint64`∗, `rtmp_token string`∗, `frame_data string`∗ |

## ICheatReportingService

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `ICheatReportingService_EndSecureMultiplayerSession_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗, `session_id uint64`∗ |
| `ICheatReportingService_GetCheatingReports_v1` | GET | partner | `key string`∗, `appid uint32`∗, `timeend uint32`∗, `timebegin uint32`∗, `reportidmin uint64`∗, `includereports bool`∗, `includebans bool`∗, `steamid uint64`∗ |
| `ICheatReportingService_RemovePlayerGameBan_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗ |
| `ICheatReportingService_ReportPlayerCheating_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗, `steamidreporter uint64`, `appdata uint64`, `heuristic bool`, `detection bool`, `playerreport bool`, `noreportid bool`, `gamemode uint32`, `suspicionstarttime uint32`, `severity uint32` |
| `ICheatReportingService_RequestPlayerGameBan_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗, `reportid uint64`∗, `cheatdescription string`∗, `duration uint32`∗, `delayban bool`∗, `flags uint32`∗ |
| `ICheatReportingService_RequestVacStatusForUser_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗, `session_id uint64` |
| `ICheatReportingService_StartSecureMultiplayerSession_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗ |

## IClientStats_1046930

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `IClientStats_1046930_ReportEvent_v1` | POST | public |  |

## IContentServerDirectoryService

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `IContentServerDirectoryService_GetCDNForVideo_v1` | GET | public | `property_type int32`∗, `client_ip string`∗, `client_region string`∗ |
| `IContentServerDirectoryService_GetClientUpdateHosts_v1` | GET | public | `cached_signature string`∗ |
| `IContentServerDirectoryService_GetDepotPatchInfo_v1` | GET | public | `appid uint32`∗, `depotid uint32`∗, `source_manifestid uint64`∗, `target_manifestid uint64`∗ |
| `IContentServerDirectoryService_GetServersForSteamPipe_v1` | GET | public | `cell_id uint32`∗, `max_servers uint32`, `ip_override string`, `launcher_type int32`, `ipv6_public string`, `current_connections {message}`∗ |
| `IContentServerDirectoryService_PickSingleContentServer_v1` | GET | public | `property_type int32`∗, `cell_id uint32`∗, `client_ip string`∗ |

## IEconMarketService

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `IEconMarketService_CancelAppListingsForUser_v1` | POST | partner | `key string`∗, `appid uint32`∗, `steamid uint64`∗, `synchronous bool`∗ |
| `IEconMarketService_GetAssetID_v1` | GET | partner | `key string`∗, `appid uint32`∗, `listingid uint64`∗ |
| `IEconMarketService_GetMarketEligibility_v1` | GET | partner | `key string`∗, `steamid uint64`∗ |
| `IEconMarketService_GetPopular_v1` | GET | partner | `key string`∗, `language string`∗, `rows uint32`, `start uint32`∗, `filter_appid uint32`∗, `ecurrency uint32`∗ |

## IEconService

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `IEconService_FlushAssetAppearanceCache_v1` | POST | partner | `key string`∗, `appid uint32`∗ |
| `IEconService_FlushContextCache_v1` | POST | partner | `key string`∗, `appid uint32`∗ |
| `IEconService_FlushInventoryCache_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗, `contextid uint64`∗ |
| `IEconService_GetTradeHistory_v1` | GET | public | `key string`∗, `max_trades uint32`∗, `start_after_time uint32`∗, `start_after_tradeid uint64`∗, `navigating_back bool`∗, `get_descriptions bool`∗, `language string`∗, `include_failed bool`∗, `include_total bool`∗ |
| `IEconService_GetTradeOffer_v1` | GET | public | `key string`∗, `tradeofferid uint64`∗, `language string`∗ |
| `IEconService_GetTradeOffers_v1` | GET | public | `key string`∗, `get_sent_offers bool`∗, `get_received_offers bool`∗, `get_descriptions bool`∗, `language string`∗, `active_only bool`∗, `historical_only bool`∗, `time_historical_cutoff uint32`∗ |
| `IEconService_GetTradeOffersSummary_v1` | GET | public | `key string`∗, `time_last_visit uint32`∗ |

## IGCVersion_1046930

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `IGCVersion_1046930_GetClientVersion_v1` | GET | public |  |
| `IGCVersion_1046930_GetServerVersion_v1` | GET | public |  |

## IGCVersion_1269260

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `IGCVersion_1269260_GetClientVersion_v1` | GET | public |  |
| `IGCVersion_1269260_GetServerVersion_v1` | GET | public |  |

## IGCVersion_1422450

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `IGCVersion_1422450_GetClientVersion_v1` | GET | public |  |
| `IGCVersion_1422450_GetServerVersion_v1` | GET | public |  |

## IGCVersion_440

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `IGCVersion_440_GetClientVersion_v1` | GET | public |  |
| `IGCVersion_440_GetServerVersion_v1` | GET | public |  |

## IGCVersion_570

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `IGCVersion_570_GetClientVersion_v1` | GET | public |  |
| `IGCVersion_570_GetServerVersion_v1` | GET | public |  |

## IGCVersion_583950

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `IGCVersion_583950_GetClientVersion_v1` | GET | public |  |
| `IGCVersion_583950_GetServerVersion_v1` | GET | public |  |

## IGCVersion_730

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `IGCVersion_730_GetServerVersion_v1` | GET | public |  |

## IGameInventory

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `IGameInventory_GetHistoryCommandDetails_v1` | GET | partner | `key string`∗, `appid uint32`∗, `steamid uint64`∗, `command string`∗, `contextid uint64`∗, `arguments string`∗ |
| `IGameInventory_GetUserHistory_v1` | GET | partner | `key string`∗, `appid uint32`∗, `steamid uint64`∗, `contextid uint64`∗, `starttime uint32`∗, `endtime uint32`∗ |
| `IGameInventory_HistoryExecuteCommands_v1` | POST | partner | `key string`∗, `appid uint32`∗, `steamid uint64`∗, `contextid uint64`∗, `actorid uint32`∗ |
| `IGameInventory_SupportGetAssetHistory_v1` | GET | partner | `key string`∗, `appid uint32`∗, `assetid uint64`∗, `contextid uint64`∗ |
| `IGameInventory_UpdateItemDefs_v1` | POST | partner | `key string`∗, `appid uint32`∗, `itemdefs JSON array`∗ |

## IGameNotificationsService

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `IGameNotificationsService_CreateSession_v1` | POST | partner | `key string`∗, `appid uint32`∗, `context uint64`∗, `title {message}`∗, `users {message}`∗, `steamid uint64` |
| `IGameNotificationsService_DeleteSession_v1` | POST | partner | `key string`∗, `sessionid uint64`∗, `appid uint32`∗, `steamid uint64`∗ |
| `IGameNotificationsService_DeleteSessionBatch_v1` | POST | partner | `key string`∗, `sessionid uint64`∗, `appid uint32`∗ |
| `IGameNotificationsService_EnumerateSessionsForApp_v1` | GET | partner | `key string`∗, `appid uint32`∗, `steamid uint64`∗, `include_all_user_messages bool`∗, `include_auth_user_message bool`∗, `language string`∗ |
| `IGameNotificationsService_GetSessionDetailsForApp_v1` | GET | partner | `key string`∗, `sessions {message}`∗, `appid uint32`∗, `language string`∗ |
| `IGameNotificationsService_RequestNotifications_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗ |
| `IGameNotificationsService_UpdateSession_v1` | POST | partner | `key string`∗, `sessionid uint64`∗, `appid uint32`∗, `title {message}`∗, `users {message}`∗, `steamid uint64`∗ |
| `IGameNotificationsService_UserCreateSession_v1` | POST | public | `appid uint32`∗, `context uint64`∗, `title {message}`∗, `users {message}`∗, `steamid uint64`∗ |
| `IGameNotificationsService_UserDeleteSession_v1` | POST | public | `sessionid uint64`∗, `appid uint32`∗, `steamid uint64`∗ |
| `IGameNotificationsService_UserUpdateSession_v1` | POST | public | `sessionid uint64`∗, `appid uint32`∗, `title {message}`∗, `users {message}`∗, `steamid uint64`∗ |

## IGameServersService

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `IGameServersService_CreateAccount_v1` | POST | public | `key string`∗, `appid uint32`∗, `memo string`∗ |
| `IGameServersService_DeleteAccount_v1` | POST | public | `key string`∗, `steamid uint64`∗ |
| `IGameServersService_GetAccountList_v1` | GET | public | `key string`∗ |
| `IGameServersService_GetAccountPublicInfo_v1` | GET | public | `key string`∗, `steamid uint64`∗ |
| `IGameServersService_GetServerIPsBySteamID_v1` | GET | public | `key string`∗, `server_steamids uint64`∗ |
| `IGameServersService_GetServerSteamIDsByIP_v1` | GET | public | `key string`∗, `server_ips string`∗ |
| `IGameServersService_QueryLoginToken_v1` | GET | public | `key string`∗, `login_token string`∗ |
| `IGameServersService_ResetLoginToken_v1` | POST | public | `key string`∗, `steamid uint64`∗ |
| `IGameServersService_SetMemo_v1` | POST | public | `key string`∗, `steamid uint64`∗, `memo string`∗ |

## IHelpRequestLogsService

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `IHelpRequestLogsService_GetApplicationLogDemand_v1` | POST | public | `appid uint32`∗ |
| `IHelpRequestLogsService_UploadUserApplicationLog_v1` | POST | public | `appid uint32`∗, `log_type string`∗, `version_string string`∗, `log_contents string`∗, `request_id uint64`∗ |

## IInventoryService

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `IInventoryService_AddItem_v1` | POST | partner | `key string`∗, `appid uint32`∗, `itemdefid uint64`∗, `itempropsjson string`∗, `steamid uint64`∗, `notify bool`∗, `requestid uint64`∗, `trade_restriction bool`∗ |
| `IInventoryService_AddPromoItem_v1` | POST | partner | `key string`∗, `appid uint32`∗, `itemdefid uint64`, `steamid uint64`∗, `notify bool`, `requestid uint64` |
| `IInventoryService_Consolidate_v1` | POST | partner | `key string`∗, `appid uint32`∗, `steamid uint64`∗, `itemdefid uint64 array`∗, `force bool` |
| `IInventoryService_ConsumeItem_v1` | POST | partner | `key string`∗, `appid uint32`∗, `itemid uint64`∗, `quantity string`∗, `steamid uint64`∗, `requestid uint64`∗ |
| `IInventoryService_ExchangeItem_v1` | POST | partner | `key string`∗, `appid uint32`∗, `steamid uint64`∗, `materialsitemid uint64`∗, `materialsquantity uint32`∗, `outputitemdefid uint64`∗ |
| `IInventoryService_GetInventory_v1` | GET | partner | `key string`∗, `appid uint32`∗, `steamid uint64`∗ |
| `IInventoryService_GetItemDefs_v1` | GET | partner | `key string`∗, `appid uint32`∗, `modifiedsince string`∗, `itemdefids uint64`∗, `workshopids uint64`∗, `cache_max_age_seconds uint32` |
| `IInventoryService_GetPriceSheet_v1` | GET | public | `key string`∗, `ecurrency int32`∗ |
| `IInventoryService_GetQuantity_v1` | GET | partner | `key string`∗, `appid uint32`∗, `steamid uint64`∗, `itemdefid uint64[]`∗, `force bool` |
| `IInventoryService_ModifyItems_v1` | POST | partner | `key string`∗, `appid uint32`∗, `input_json string`∗, `steamid uint64`∗, `timestamp uint32`∗, `updates message`∗ |

## ILobbyMatchmakingService

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `ILobbyMatchmakingService_CreateLobby_v1` | POST | partner | `key string`∗, `appid uint32`∗, `max_members int32`∗, `lobby_type int32`∗, `lobby_name string`, `input_json string`, `steamid_invited_members array of uint64`∗, `lobby_metadata message` |
| `ILobbyMatchmakingService_GetLobbyData_v1` | GET | partner | `key string`∗, `appid uint32`∗, `steamid_lobby uint64`∗ |
| `ILobbyMatchmakingService_RemoveUserFromLobby_v1` | POST | partner | `key string`∗, `appid uint32`∗, `steamid_to_remove uint64`∗, `steamid_lobby uint64`∗, `input_json string` |

## IPartnerFinancialsService

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `IPartnerFinancialsService_GetAppWishlistReporting_v1` | GET | partner | `key string`∗, `appid uint32`∗, `date string`∗ |
| `IPartnerFinancialsService_GetChangedDatesForPartner_v1` | GET | partner | `key string`∗, `highwatermark uint64`∗, `include_view_grants bool` |
| `IPartnerFinancialsService_GetDetailedSales_v1` | GET | partner | `key string`∗, `date string`∗, `highwatermark_id uint64`∗, `include_view_grants bool` |

## IPlayerService

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `IPlayerService_GetBadges_v1` | GET | partner | `key string`∗, `steamid uint64`∗ |
| `IPlayerService_GetCommunityBadgeProgress_v1` | GET | partner | `key string`∗, `steamid uint64`∗, `badgeid int32`∗ |
| `IPlayerService_GetOwnedGames_v1` | GET | partner | `key string`∗, `steamid uint64`∗, `include_appinfo bool`∗, `include_played_free_games bool`∗, `appids_filter uint32`∗ |
| `IPlayerService_GetRecentlyPlayedGames_v1` | GET | partner | `key string`∗, `steamid uint64`∗, `count uint32`∗ |
| `IPlayerService_GetSingleGamePlaytime_v1` | GET | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗ |
| `IPlayerService_GetSteamLevel_v1` | GET | partner | `key string`∗, `steamid uint64`∗ |
| `IPlayerService_RecordOfflinePlaytime_v1` | POST | public | `steamid uint64`∗, `ticket string`∗, `play_sessions {message}`∗ |

## IPortal2Leaderboards_620

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `IPortal2Leaderboards_620_GetBucketizedData_v1` | GET | public | `leaderboardName string`∗ |

## IPublishedFileModerationService

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `IPublishedFileModerationService_GetAllApprovalRequests_v1` | GET | partner | `key string`∗, `appid uint32`∗, `revision IPublishedFileModerationService#EPublishedFileRevision`, `start uint32`, `count uint32` |
| `IPublishedFileModerationService_ProcessApprovalRequest_v1` | POST | partner | `key string`∗, `publishedfileid uint64`∗, `appid uint32`∗, `revision IPublishedFileModerationService#EPublishedFileRevision`∗, `change_number uint64`∗, `approved bool`∗ |

## IPublishedFileService

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `IPublishedFileService_Delete_v1` | GET | public | `key string`∗, `publishedfileid uint64`∗, `appid uint32`∗ |
| `IPublishedFileService_GetUserVoteSummary_v1` | GET | public | `publishedfileids uint64`∗ |
| `IPublishedFileService_QueryFiles_v1` | GET | public | `key string`∗, `query_type uint32`∗, `page uint32`∗, `cursor string`∗, `numperpage uint32`, `creator_appid uint32`∗, `appid uint32`∗, `requiredtags string`∗, `excludedtags string`∗, `match_all_tags bool`, `required_flags string`∗, `omitted_flags string`∗, `search_text string`∗, `filetype uint32`∗, `child_publishedfileid uint64`∗, `days uint32`∗, `include_recent_votes_only bool`∗, `cache_max_age_seconds uint32`, `language int32`, `required_kv_tags {message}`∗, `totalonly bool`∗, `ids_only bool`∗, `return_vote_data bool`∗, `return_tags bool`∗, `return_kv_tags bool`∗, `return_previews bool`∗, `return_children bool`∗, `return_short_description bool`∗, `return_for_sale_data bool`∗, `return_metadata bool`, `return_playtime_stats uint32`∗ |
| `IPublishedFileService_SetDeveloperMetadata_v1` | POST | partner | `key string`∗, `publishedfileid uint64`∗, `appid uint32`∗, `metadata string`∗ |
| `IPublishedFileService_UpdateAppUGCBan_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗, `expiration_time uint32`∗, `reason string` |
| `IPublishedFileService_UpdateBanStatus_v1` | POST | partner | `key string`∗, `publishedfileid uint64`∗, `appid uint32`∗, `banned bool`∗, `reason string`∗ |
| `IPublishedFileService_UpdateIncompatibleStatus_v1` | POST | partner | `key string`∗, `publishedfileid uint64`∗, `appid uint32`∗, `incompatible bool`∗ |
| `IPublishedFileService_UpdateTags_v1` | POST | partner | `key string`∗, `publishedfileid uint64`∗, `appid uint32`∗, `add_tags string[]`, `remove_tags string[]` |

## ISteamApps

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `ISteamApps_GetAppBetas_v1` | GET | partner | `key string`∗, `appid uint32`∗ |
| `ISteamApps_GetAppBuilds_v1` | GET | partner | `key string`∗, `appid uint32`∗, `count uint32` |
| `ISteamApps_GetAppDepotVersions_v1` | GET | partner | `key string`∗, `appid uint32`∗ |
| `ISteamApps_GetAppList_v2` | GET | public |  |
| `ISteamApps_GetPartnerAppListForWebAPIKey_v2` | GET | partner | `key string`∗, `type_filter string` |
| `ISteamApps_GetPlayersBanned_v1` | GET | partner | `key string`∗, `appid uint32`∗, `starttime uint32`, `endtime uint32`, `continue_token string` |
| `ISteamApps_GetSDRConfig_v1` | GET | public | `appid uint32`∗ |
| `ISteamApps_GetServerList_v1` | GET | partner | `key string`∗, `filter string`, `limit uint32` |
| `ISteamApps_GetServersAtAddress_v1` | GET | public | `addr string`∗ |
| `ISteamApps_SetAppBuildLive_v2` | POST | partner | `key string`∗, `appid uint32`∗, `buildid uint32`∗, `betakey string`∗, `steamid uint64`, `description string` |
| `ISteamApps_UpToDateCheck_v1` | GET | public | `appid uint32`∗, `version uint32`∗ |

## ISteamBroadcast

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `ISteamBroadcast_PlayerStats_v1` | POST | public |  |
| `ISteamBroadcast_ViewerHeartbeat_v1` | GET | public | `steamid uint64`∗, `sessionid uint64`∗, `token uint64`∗, `stream int32` |

## ISteamCommunity

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `ISteamCommunity_ReportAbuse_v1` | POST | partner | `key string`∗, `steamidActor uint64`∗, `steamidTarget uint64`∗, `appid uint32`∗, `abuseType uint32`∗, `contentType uint32`∗, `description string`∗, `gid uint64` |

## ISteamDirectory

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `ISteamDirectory_GetCMList_v1` | GET | public | `cellid uint32`∗, `maxcount uint32` |
| `ISteamDirectory_GetCMListForConnect_v1` | GET | public | `cellid uint32`, `cmtype string`, `realm string`, `maxcount uint32`, `qoslevel uint32` |
| `ISteamDirectory_GetSteamPipeDomains_v1` | GET | public |  |

## ISteamEconomy

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `ISteamEconomy_CanTrade_v1` | GET | partner | `key string`∗, `appid uint32`∗, `steamid uint64`∗, `targetid uint64`∗ |
| `ISteamEconomy_FinalizeAssetTransaction_v1` | POST | partner | `key string`∗, `appid uint32`∗, `steamid uint64`∗, `txnid string`∗, `language string`∗ |
| `ISteamEconomy_GetAssetClassInfo_v1` | GET | public | `key string`∗, `appid uint32`∗, `language string`, `class_count uint32`∗, `classid0 uint64`∗, `instanceid0 uint64` |
| `ISteamEconomy_GetAssetPrices_v1` | GET | public | `key string`∗, `appid uint32`∗, `currency string`, `language string` |
| `ISteamEconomy_GetExportedAssetsForUser_v1` | GET | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗, `contextid uint64`∗ |
| `ISteamEconomy_GetMarketPrices_v1` | GET | partner | `key string`∗, `appid uint32`∗ |
| `ISteamEconomy_StartAssetTransaction_v1` | POST | partner | `key string`∗, `appid uint32`∗, `steamid uint64`∗, `assetid0 string`∗, `assetquantity0 uint32`∗, `currency string`∗, `language string`∗, `ipaddress string`∗, `referrer string`, `clientauth bool` |
| `ISteamEconomy_StartTrade_v1` | GET | partner | `key string`∗, `appid uint32`∗, `partya uint64`∗, `partyb uint64`∗ |

## ISteamGameServerStats

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `ISteamGameServerStats_GetGameServerPlayerStatsForGame_v1` | GET | partner | `key string`∗, `gameid uint64`∗, `appid uint32`∗, `rangestart string`∗, `rangeend string`∗, `maxresults uint32` |

## ISteamLeaderboards

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `ISteamLeaderboards_DeleteLeaderboard_v1` | POST | partner | `key string`∗, `appid uint32`∗, `name string`∗ |
| `ISteamLeaderboards_DeleteLeaderboardScore_v1` | POST | partner | `key string`∗, `appid uint32`∗, `leaderboardid uint32`∗, `steamid uint64`∗ |
| `ISteamLeaderboards_FindOrCreateLeaderboard_v2` | POST | partner | `key string`∗, `appid uint32`∗, `name string`∗, `sortmethod string`, `displaytype string`, `createifnotfound bool`, `onlytrustedwrites bool`, `onlyfriendsreads bool` |
| `ISteamLeaderboards_GetLeaderboardEntries_v1` | GET | partner | `key string`∗, `appid uint32`∗, `rangestart int32`∗, `rangeend int32`∗, `steamid uint64`, `leaderboardid int32`∗, `datarequest string`∗ |
| `ISteamLeaderboards_GetLeaderboardsForGame_v2` | GET | partner | `key string`∗, `appid uint32`∗ |
| `ISteamLeaderboards_ResetLeaderboard_v1` | POST | partner | `key string`∗, `appid uint32`∗, `leaderboardid uint32`∗ |
| `ISteamLeaderboards_SetLeaderboardScore_v1` | POST | partner | `key string`∗, `appid uint32`∗, `leaderboardid uint32`∗, `steamid uint64`∗, `score int32`∗, `scoremethod string`∗, `details rawbinary` |

## ISteamMicroTxn

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `ISteamMicroTxn_AdjustAgreement_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `agreementid uint64`∗, `appid uint32`∗, `nextprocessdate string`∗, `oldnextprocessdate string` |
| `ISteamMicroTxn_CancelAgreement_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `agreementid uint64`∗, `appid uint32`∗ |
| `ISteamMicroTxn_FinalizeTxn_v2` | POST | partner | `key string`∗, `orderid uint64`∗, `appid uint32`∗ |
| `ISteamMicroTxn_GetReport_v5` | GET | partner | `key string`∗, `appid uint32`∗, `type string`, `time string`∗, `maxresults uint32` |
| `ISteamMicroTxn_GetUserAgreementInfo_v2` | GET | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗ |
| `ISteamMicroTxn_GetUserInfo_v2` | GET | partner | `key string`∗, `appid uint32`∗, `steamid uint64`∗, `ipaddress string` |
| `ISteamMicroTxn_InitTxn_v3` | POST | partner | `key string`∗, `orderid uint64`∗, `steamid uint64`∗, `appid uint32`∗, `itemcount uint32`∗, `language string`∗, `currency string`∗, `usersession string`, `ipaddress string`, `itemid[0] uint32`∗, `qty[0] int16`∗, `amount[0] int64`∗, `description[0] string`∗, `category[0] string`, `associated_bundle[0] uint32`, `billingtype[0] string`, `period[0] string`, `frequency[0] uint32`, `recurringamt[0] int64`, `bundlecount uint32`, `bundleid[0] uint32`, `bundle_qty[0] uint32`, `bundle_desc[0] string`, `bundle_category[0] string` |
| `ISteamMicroTxn_ProcessAgreement_v1` | POST | partner | `key string`∗, `orderid uint64`∗, `steamid uint64`∗, `agreementid uint64`∗, `appid uint32`∗, `amount int32`∗, `currency string`∗ |
| `ISteamMicroTxn_QueryTxn_v3` | GET | partner | `key string`∗, `appid uint32`∗, `orderid uint64`, `transid uint64` |
| `ISteamMicroTxn_RefundTxn_v2` | POST | partner | `key string`∗, `orderid uint64`∗, `appid uint32`∗ |

## ISteamMicroTxnSandbox

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `ISteamMicroTxnSandbox_AdjustAgreement_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `agreementid uint64`∗, `appid uint32`∗, `nextprocessdate string`∗, `oldnextprocessdate string` |
| `ISteamMicroTxnSandbox_CancelAgreement_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `agreementid uint64`∗, `appid uint32`∗ |
| `ISteamMicroTxnSandbox_FinalizeTxn_v2` | POST | partner | `key string`∗, `orderid uint64`∗, `appid uint32`∗ |
| `ISteamMicroTxnSandbox_GetReport_v5` | GET | partner | `key string`∗, `appid uint32`∗, `type string`, `time string`∗, `maxresults uint32` |
| `ISteamMicroTxnSandbox_GetUserAgreementInfo_v2` | GET | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗ |
| `ISteamMicroTxnSandbox_GetUserInfo_v2` | GET | partner | `key string`∗, `appid uint32`∗, `steamid uint64`∗, `ipaddress string` |
| `ISteamMicroTxnSandbox_InitTxn_v3` | POST | partner | `key string`∗, `orderid uint64`∗, `steamid uint64`∗, `appid uint32`∗, `itemcount uint32`∗, `language string`∗, `currency string`∗, `usersession string`, `ipaddress string`, `itemid[0] uint32`∗, `qty[0] int16`∗, `amount[0] int64`∗, `description[0] string`∗, `category[0] string`, `associated_bundle[0] uint32`, `billingtype[0] string`, `period[0] string`, `frequency[0] uint32`, `recurringamt[0] int64`, `bundlecount uint32`, `bundleid[0] uint32`, `bundle_qty[0] uint32`, `bundle_desc[0] string`, `bundle_category[0] string` |
| `ISteamMicroTxnSandbox_ProcessAgreement_v1` | POST | partner | `key string`∗, `orderid uint64`∗, `steamid uint64`∗, `agreementid uint64`∗, `appid uint32`∗, `amount int32`∗, `currency string`∗ |
| `ISteamMicroTxnSandbox_QueryTxn_v3` | GET | partner | `key string`∗, `appid uint32`∗, `orderid uint64`, `transid uint64` |
| `ISteamMicroTxnSandbox_RefundTxn_v2` | POST | partner | `key string`∗, `orderid uint64`∗, `appid uint32`∗ |

## ISteamNews

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `ISteamNews_GetNewsForApp_v1` | GET | public | `appid uint32`∗, `maxlength uint32`, `enddate uint32`, `count uint32`, `tags string` |
| `ISteamNews_GetNewsForApp_v2` | GET | public | `appid uint32`∗, `maxlength uint32`, `enddate uint32`, `count uint32`, `feeds string` |
| `ISteamNews_GetNewsForAppAuthed_v2` | GET | partner | `key string`∗, `appid uint32`∗, `maxlength uint32`, `enddate uint32`, `count uint32`, `feeds string` |

## ISteamPublishedItemSearch

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `ISteamPublishedItemSearch_RankedByPublicationOrder_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗, `startidx uint32`∗, `count uint32`∗, `tagcount uint32`∗, `usertagcount uint32`∗, `hasappadminaccess bool`, `fileType uint32`, `tag[0] string`, `usertag[0] string` |
| `ISteamPublishedItemSearch_RankedByTrend_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗, `startidx uint32`∗, `count uint32`∗, `tagcount uint32`∗, `usertagcount uint32`∗, `hasappadminaccess bool`, `fileType uint32`, `days uint32`, `tag[0] string`, `usertag[0] string` |
| `ISteamPublishedItemSearch_RankedByVote_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗, `startidx uint32`∗, `count uint32`∗, `tagcount uint32`∗, `usertagcount uint32`∗, `hasappadminaccess bool`, `fileType uint32`, `tag[0] string`, `usertag[0] string` |
| `ISteamPublishedItemSearch_ResultSetSummary_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `appid uint64`∗, `tagcount uint32`∗, `usertagcount uint32`∗, `hasappadminaccess bool`, `fileType uint32`, `tag[0] string`, `usertag[0] string` |

## ISteamPublishedItemVoting

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `ISteamPublishedItemVoting_ItemVoteSummary_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗, `count uint32`∗, `publishedfileid[0] uint64` |
| `ISteamPublishedItemVoting_UserVoteSummary_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `count uint32`∗, `publishedfileid[0] uint64` |

## ISteamRemoteStorage

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `ISteamRemoteStorage_EnumerateUserSubscribedFiles_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗, `listtype uint32` |
| `ISteamRemoteStorage_GetCollectionDetails_v1` | POST | public | `collectioncount uint32`∗, `publishedfileids[0] uint64`∗ |
| `ISteamRemoteStorage_GetPublishedFileDetails_v1` | POST | public | `itemcount uint32`∗, `publishedfileids[0] uint64`∗ |
| `ISteamRemoteStorage_GetUGCFileDetails_v1` | GET | public | `key string`∗, `steamid uint64`, `ugcid uint64`∗, `appid uint32`∗ |
| `ISteamRemoteStorage_SetUGCUsedByGC_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `ugcid uint64`∗, `appid uint32`∗, `used bool`∗ |
| `ISteamRemoteStorage_SubscribePublishedFile_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗, `publishedfileid uint64`∗ |
| `ISteamRemoteStorage_UnsubscribePublishedFile_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗, `publishedfileid uint64`∗ |

## ISteamUser

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `ISteamUser_CheckAppOwnership_v4` | GET | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗ |
| `ISteamUser_GetAppPriceInfo_v1` | GET | partner | `key string`∗, `steamid uint64`∗, `appids string`∗ |
| `ISteamUser_GetDeletedSteamIDs_v1` | GET | partner | `key string`∗, `rowversion uint64`∗ |
| `ISteamUser_GetFriendList_v1` | GET | partner | `key string`∗, `steamid uint64`∗, `relationship string` |
| `ISteamUser_GetPlayerBans_v1` | GET | partner | `key string`∗, `steamids string`∗ |
| `ISteamUser_GetPlayerSummaries_v2` | GET | partner | `key string`∗, `steamids string`∗ |
| `ISteamUser_GetPublisherAppOwnership_v4` | GET | partner | `key string`∗, `steamid uint64`∗ |
| `ISteamUser_GetUserGroupList_v1` | GET | partner | `key string`∗, `steamid uint64`∗ |
| `ISteamUser_ResolveVanityURL_v1` | GET | partner | `key string`∗, `vanityurl string`∗, `url_type int32` |

## ISteamUserAuth

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `ISteamUserAuth_AuthenticateUser_v1` | POST | partner | `steamid uint64`∗, `sessionkey rawbinary`∗, `encrypted_loginkey rawbinary`∗ |
| `ISteamUserAuth_AuthenticateUserTicket_v1` | GET | partner | `key string`∗, `appid uint32`∗, `ticket string`∗, `identity string`∗ |

## ISteamUserOAuth

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `ISteamUserOAuth_GetTokenDetails_v1` | GET | public | `access_token string`∗ |

## ISteamUserStats

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `ISteamUserStats_GetGlobalAchievementPercentagesForApp_v1` | GET | public | `gameid uint64`∗ |
| `ISteamUserStats_GetGlobalAchievementPercentagesForApp_v2` | GET | partner | `gameid uint64`∗ |
| `ISteamUserStats_GetGlobalStatsForGame_v1` | GET | partner | `key string`∗, `appid uint32`∗, `count uint32`∗, `name[0] string`∗, `startdate uint32`, `enddate uint32` |
| `ISteamUserStats_GetNumberOfCurrentPlayers_v1` | GET | partner | `appid uint32`∗ |
| `ISteamUserStats_GetPlayerAchievements_v1` | GET | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗, `l string` |
| `ISteamUserStats_GetSchemaForGame_v2` | GET | partner | `key string`∗, `appid uint32`∗, `l string` |
| `ISteamUserStats_GetUserStatsForGame_v2` | GET | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗ |
| `ISteamUserStats_SetUserStatsForGame_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗, `count uint32`∗, `name[0] string`∗, `value[0] uint32`∗ |

## ISteamWebAPIUtil

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `ISteamWebAPIUtil_GetServerInfo_v1` | GET | public |  |
| `ISteamWebAPIUtil_GetSupportedAPIList_v1` | GET | public | `key string` |

## IStoreService

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `IStoreService_GetAppList_v1` | GET | partner | `key string`∗, `if_modified_since uint32`, `have_description_language string`, `include_games bool`, `include_dlc bool`, `include_software bool`, `include_videos bool`, `include_hardware bool`, `last_appid uint32`, `max_results uint32` |
| `IStoreService_GetGamesFollowed_v1` | GET | public | `steamid uint64`∗ |
| `IStoreService_GetGamesFollowedCount_v1` | GET | public | `steamid uint64`∗ |
| `IStoreService_GetRecommendedTagsForUser_v1` | GET | public | `language string`∗, `country_code string`∗, `favor_rarer_tags bool`∗ |

## ITFSystem_440

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `ITFSystem_440_GetWorldStatus_v1` | GET | public |  |

## IUserReviewsService

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `IUserReviewsService_GetAppReviews_v1` | GET | public | `key string`, `appid uint32`∗, `filter int32`, `languages string[]`, `day_range uint32`, `cursor string`, `review_type int32`, `purchase_type int32`, `num_per_page uint32`, `filter_offtopic_activity bool`, `display_language string`, `use_review_quality bool`, `date_range_start uint32`, `date_range_end uint32`, `date_range_exclude bool`, `playtime_min_hours uint32`, `playtime_max_hours uint32`, `primarily_steam_deck bool`, `hardware_os string`, `hardware_cpu string`, `hardware_gpu string`, `hardware_device_type string` |

## IWishlistService

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `IWishlistService_GetWishlist_v1` | GET | public | `steamid uint64`∗ |
| `IWishlistService_GetWishlistItemCount_v1` | GET | public | `steamid uint64`∗ |
| `IWishlistService_GetWishlistSortedFiltered_v1` | GET | public | `steamid uint64`∗, `context {message}`∗, `data_request {message}`∗, `sort_order {enum}`, `filters {message}`∗, `start_index int32`, `page_size int32`, `share_token string`∗ |

## IWorkshopService

| Identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `IWorkshopService_GetFinalizedContributors_v1` | GET | partner | `key string`∗, `appid uint32`∗, `gameitemid uint32`∗ |
| `IWorkshopService_GetItemDailyRevenue_v1` | GET | partner | `key string`∗, `appid uint32`∗, `item_id uint32`∗, `date_start uint32`∗, `date_end uint32`∗ |
| `IWorkshopService_PopulateItemDescriptions_v1` | POST | partner | `key string`∗, `appid uint32`∗, `languages {message}`∗ |
| `IWorkshopService_SetItemPaymentRules_v1` | POST | partner | `key string`∗, `appid uint32`∗, `gameitemid uint32`∗, `associated_workshop_files {message}`∗, `partner_accounts {message}`∗, `validate_only bool`, `make_workshop_files_subscribable bool`∗ |
