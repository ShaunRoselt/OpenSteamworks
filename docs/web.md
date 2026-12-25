# Steam Web API route index

Use the [Steam entry point](steam.md). The versioned identifiers are also available for low-level requests. The host column records the documentation or discovery source. Select the partner host explicitly when appropriate.
An asterisk marks a required parameter in the source metadata. Pass API keys through the client’s separate key option.
Discovery sometimes omits parameters. Check the [Valve Web API reference](https://partner.steamgames.com/doc/webapi_overview) before using an endpoint.


## IAuthenticationService

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.Authentication.BeginAuthSessionViaCredentials` · `IAuthenticationService_BeginAuthSessionViaCredentials_v1` | POST | public | `device_friendly_name string`∗, `account_name string`∗, `encrypted_password string`∗, `encryption_timestamp uint64`∗, `remember_login bool`∗, `platform_type {enum}`∗, `persistence {enum}`, `website_id string`, `device_details {message}`∗, `guard_data string`∗, `language uint32`∗, `qos_level int32` |
| `Steam.Web.Authentication.BeginAuthSessionViaQR` · `IAuthenticationService_BeginAuthSessionViaQR_v1` | POST | public | `device_friendly_name string`∗, `platform_type {enum}`∗, `device_details {message}`∗, `website_id string` |
| `Steam.Web.Authentication.GetAuthSessionInfo` · `IAuthenticationService_GetAuthSessionInfo_v1` | POST | public | `client_id uint64`∗ |
| `Steam.Web.Authentication.GetAuthSessionRiskInfo` · `IAuthenticationService_GetAuthSessionRiskInfo_v1` | POST | public | `client_id uint64`∗, `language uint32`∗ |
| `Steam.Web.Authentication.GetPasswordRSAPublicKey` · `IAuthenticationService_GetPasswordRSAPublicKey_v1` | GET | public | `account_name string`∗ |
| `Steam.Web.Authentication.NotifyRiskQuizResults` · `IAuthenticationService_NotifyRiskQuizResults_v1` | POST | public | `client_id uint64`∗, `results {message}`∗, `selected_action string`∗, `did_confirm_login bool`∗ |
| `Steam.Web.Authentication.PollAuthSessionStatus` · `IAuthenticationService_PollAuthSessionStatus_v1` | POST | public | `client_id uint64`∗, `request_id string`∗, `token_to_revoke uint64`∗ |
| `Steam.Web.Authentication.UpdateAuthSessionWithMobileConfirmation` · `IAuthenticationService_UpdateAuthSessionWithMobileConfirmation_v1` | POST | public | `version int32`∗, `client_id uint64`∗, `steamid uint64`∗, `signature string`∗, `confirm bool`, `persistence {enum}` |
| `Steam.Web.Authentication.UpdateAuthSessionWithSteamGuardCode` · `IAuthenticationService_UpdateAuthSessionWithSteamGuardCode_v1` | POST | public | `client_id uint64`∗, `steamid uint64`∗, `code string`∗, `code_type {enum}`∗ |

## IBroadcastService

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.Broadcast.PostGameDataFrame` · `IBroadcastService_PostGameDataFrame_v1` | POST | partner | `key string`∗, `appid uint32`∗, `steamid uint64`∗, `broadcast_id uint64`∗, `frame_data string`∗ |
| `Steam.Web.Broadcast.PostGameDataFrameRTMP` · `IBroadcastService_PostGameDataFrameRTMP_v1` | POST | public | `appid uint32`∗, `steamid uint64`∗, `rtmp_token string`∗, `frame_data string`∗ |

## ICheatReportingService

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.CheatReporting.EndSecureMultiplayerSession` · `ICheatReportingService_EndSecureMultiplayerSession_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗, `session_id uint64`∗ |
| `Steam.Web.CheatReporting.GetCheatingReports` · `ICheatReportingService_GetCheatingReports_v1` | GET | partner | `key string`∗, `appid uint32`∗, `timeend uint32`∗, `timebegin uint32`∗, `reportidmin uint64`∗, `includereports bool`∗, `includebans bool`∗, `steamid uint64`∗ |
| `Steam.Web.CheatReporting.RemovePlayerGameBan` · `ICheatReportingService_RemovePlayerGameBan_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗ |
| `Steam.Web.CheatReporting.ReportPlayerCheating` · `ICheatReportingService_ReportPlayerCheating_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗, `steamidreporter uint64`, `appdata uint64`, `heuristic bool`, `detection bool`, `playerreport bool`, `noreportid bool`, `gamemode uint32`, `suspicionstarttime uint32`, `severity uint32` |
| `Steam.Web.CheatReporting.RequestPlayerGameBan` · `ICheatReportingService_RequestPlayerGameBan_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗, `reportid uint64`∗, `cheatdescription string`∗, `duration uint32`∗, `delayban bool`∗, `flags uint32`∗ |
| `Steam.Web.CheatReporting.RequestVacStatusForUser` · `ICheatReportingService_RequestVacStatusForUser_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗, `session_id uint64` |
| `Steam.Web.CheatReporting.StartSecureMultiplayerSession` · `ICheatReportingService_StartSecureMultiplayerSession_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗ |

## IClientStats_1046930

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.ClientStats_1046930.ReportEvent` · `IClientStats_1046930_ReportEvent_v1` | POST | public |  |

## IContentServerDirectoryService

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.ContentServerDirectory.GetCDNForVideo` · `IContentServerDirectoryService_GetCDNForVideo_v1` | GET | public | `property_type int32`∗, `client_ip string`∗, `client_region string`∗ |
| `Steam.Web.ContentServerDirectory.GetClientUpdateHosts` · `IContentServerDirectoryService_GetClientUpdateHosts_v1` | GET | public | `cached_signature string`∗ |
| `Steam.Web.ContentServerDirectory.GetDepotPatchInfo` · `IContentServerDirectoryService_GetDepotPatchInfo_v1` | GET | public | `appid uint32`∗, `depotid uint32`∗, `source_manifestid uint64`∗, `target_manifestid uint64`∗ |
| `Steam.Web.ContentServerDirectory.GetServersForSteamPipe` · `IContentServerDirectoryService_GetServersForSteamPipe_v1` | GET | public | `cell_id uint32`∗, `max_servers uint32`, `ip_override string`, `launcher_type int32`, `ipv6_public string`, `current_connections {message}`∗ |
| `Steam.Web.ContentServerDirectory.PickSingleContentServer` · `IContentServerDirectoryService_PickSingleContentServer_v1` | GET | public | `property_type int32`∗, `cell_id uint32`∗, `client_ip string`∗ |

## IEconMarketService

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.EconMarket.CancelAppListingsForUser` · `IEconMarketService_CancelAppListingsForUser_v1` | POST | partner | `key string`∗, `appid uint32`∗, `steamid uint64`∗, `synchronous bool`∗ |
| `Steam.Web.EconMarket.GetAssetID` · `IEconMarketService_GetAssetID_v1` | GET | partner | `key string`∗, `appid uint32`∗, `listingid uint64`∗ |
| `Steam.Web.EconMarket.GetMarketEligibility` · `IEconMarketService_GetMarketEligibility_v1` | GET | partner | `key string`∗, `steamid uint64`∗ |
| `Steam.Web.EconMarket.GetPopular` · `IEconMarketService_GetPopular_v1` | GET | partner | `key string`∗, `language string`∗, `rows uint32`, `start uint32`∗, `filter_appid uint32`∗, `ecurrency uint32`∗ |

## IEconService

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.Econ.FlushAssetAppearanceCache` · `IEconService_FlushAssetAppearanceCache_v1` | POST | partner | `key string`∗, `appid uint32`∗ |
| `Steam.Web.Econ.FlushContextCache` · `IEconService_FlushContextCache_v1` | POST | partner | `key string`∗, `appid uint32`∗ |
| `Steam.Web.Econ.FlushInventoryCache` · `IEconService_FlushInventoryCache_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗, `contextid uint64`∗ |
| `Steam.Web.Econ.GetTradeHistory` · `IEconService_GetTradeHistory_v1` | GET | public | `key string`∗, `max_trades uint32`∗, `start_after_time uint32`∗, `start_after_tradeid uint64`∗, `navigating_back bool`∗, `get_descriptions bool`∗, `language string`∗, `include_failed bool`∗, `include_total bool`∗ |
| `Steam.Web.Econ.GetTradeOffer` · `IEconService_GetTradeOffer_v1` | GET | public | `key string`∗, `tradeofferid uint64`∗, `language string`∗ |
| `Steam.Web.Econ.GetTradeOffers` · `IEconService_GetTradeOffers_v1` | GET | public | `key string`∗, `get_sent_offers bool`∗, `get_received_offers bool`∗, `get_descriptions bool`∗, `language string`∗, `active_only bool`∗, `historical_only bool`∗, `time_historical_cutoff uint32`∗ |
| `Steam.Web.Econ.GetTradeOffersSummary` · `IEconService_GetTradeOffersSummary_v1` | GET | public | `key string`∗, `time_last_visit uint32`∗ |

## IGCVersion_1046930

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.GCVersion_1046930.GetClientVersion` · `IGCVersion_1046930_GetClientVersion_v1` | GET | public |  |
| `Steam.Web.GCVersion_1046930.GetServerVersion` · `IGCVersion_1046930_GetServerVersion_v1` | GET | public |  |

## IGCVersion_1269260

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.GCVersion_1269260.GetClientVersion` · `IGCVersion_1269260_GetClientVersion_v1` | GET | public |  |
| `Steam.Web.GCVersion_1269260.GetServerVersion` · `IGCVersion_1269260_GetServerVersion_v1` | GET | public |  |

## IGCVersion_1422450

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.GCVersion_1422450.GetClientVersion` · `IGCVersion_1422450_GetClientVersion_v1` | GET | public |  |
| `Steam.Web.GCVersion_1422450.GetServerVersion` · `IGCVersion_1422450_GetServerVersion_v1` | GET | public |  |

## IGCVersion_440

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.GCVersion_440.GetClientVersion` · `IGCVersion_440_GetClientVersion_v1` | GET | public |  |
| `Steam.Web.GCVersion_440.GetServerVersion` · `IGCVersion_440_GetServerVersion_v1` | GET | public |  |

## IGCVersion_570

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.GCVersion_570.GetClientVersion` · `IGCVersion_570_GetClientVersion_v1` | GET | public |  |
| `Steam.Web.GCVersion_570.GetServerVersion` · `IGCVersion_570_GetServerVersion_v1` | GET | public |  |

## IGCVersion_583950

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.GCVersion_583950.GetClientVersion` · `IGCVersion_583950_GetClientVersion_v1` | GET | public |  |
| `Steam.Web.GCVersion_583950.GetServerVersion` · `IGCVersion_583950_GetServerVersion_v1` | GET | public |  |

## IGCVersion_730

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.GCVersion_730.GetServerVersion` · `IGCVersion_730_GetServerVersion_v1` | GET | public |  |

## IGameInventory

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.GameInventory.GetHistoryCommandDetails` · `IGameInventory_GetHistoryCommandDetails_v1` | GET | partner | `key string`∗, `appid uint32`∗, `steamid uint64`∗, `command string`∗, `contextid uint64`∗, `arguments string`∗ |
| `Steam.Web.GameInventory.GetUserHistory` · `IGameInventory_GetUserHistory_v1` | GET | partner | `key string`∗, `appid uint32`∗, `steamid uint64`∗, `contextid uint64`∗, `starttime uint32`∗, `endtime uint32`∗ |
| `Steam.Web.GameInventory.HistoryExecuteCommands` · `IGameInventory_HistoryExecuteCommands_v1` | POST | partner | `key string`∗, `appid uint32`∗, `steamid uint64`∗, `contextid uint64`∗, `actorid uint32`∗ |
| `Steam.Web.GameInventory.SupportGetAssetHistory` · `IGameInventory_SupportGetAssetHistory_v1` | GET | partner | `key string`∗, `appid uint32`∗, `assetid uint64`∗, `contextid uint64`∗ |
| `Steam.Web.GameInventory.UpdateItemDefs` · `IGameInventory_UpdateItemDefs_v1` | POST | partner | `key string`∗, `appid uint32`∗, `itemdefs JSON array`∗ |

## IGameNotificationsService

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.GameNotifications.CreateSession` · `IGameNotificationsService_CreateSession_v1` | POST | partner | `key string`∗, `appid uint32`∗, `context uint64`∗, `title {message}`∗, `users {message}`∗, `steamid uint64` |
| `Steam.Web.GameNotifications.DeleteSession` · `IGameNotificationsService_DeleteSession_v1` | POST | partner | `key string`∗, `sessionid uint64`∗, `appid uint32`∗, `steamid uint64`∗ |
| `Steam.Web.GameNotifications.DeleteSessionBatch` · `IGameNotificationsService_DeleteSessionBatch_v1` | POST | partner | `key string`∗, `sessionid uint64`∗, `appid uint32`∗ |
| `Steam.Web.GameNotifications.EnumerateSessionsForApp` · `IGameNotificationsService_EnumerateSessionsForApp_v1` | GET | partner | `key string`∗, `appid uint32`∗, `steamid uint64`∗, `include_all_user_messages bool`∗, `include_auth_user_message bool`∗, `language string`∗ |
| `Steam.Web.GameNotifications.GetSessionDetailsForApp` · `IGameNotificationsService_GetSessionDetailsForApp_v1` | GET | partner | `key string`∗, `sessions {message}`∗, `appid uint32`∗, `language string`∗ |
| `Steam.Web.GameNotifications.RequestNotifications` · `IGameNotificationsService_RequestNotifications_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗ |
| `Steam.Web.GameNotifications.UpdateSession` · `IGameNotificationsService_UpdateSession_v1` | POST | partner | `key string`∗, `sessionid uint64`∗, `appid uint32`∗, `title {message}`∗, `users {message}`∗, `steamid uint64`∗ |
| `Steam.Web.GameNotifications.UserCreateSession` · `IGameNotificationsService_UserCreateSession_v1` | POST | public | `appid uint32`∗, `context uint64`∗, `title {message}`∗, `users {message}`∗, `steamid uint64`∗ |
| `Steam.Web.GameNotifications.UserDeleteSession` · `IGameNotificationsService_UserDeleteSession_v1` | POST | public | `sessionid uint64`∗, `appid uint32`∗, `steamid uint64`∗ |
| `Steam.Web.GameNotifications.UserUpdateSession` · `IGameNotificationsService_UserUpdateSession_v1` | POST | public | `sessionid uint64`∗, `appid uint32`∗, `title {message}`∗, `users {message}`∗, `steamid uint64`∗ |

## IGameServersService

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.GameServers.CreateAccount` · `IGameServersService_CreateAccount_v1` | POST | public | `key string`∗, `appid uint32`∗, `memo string`∗ |
| `Steam.Web.GameServers.DeleteAccount` · `IGameServersService_DeleteAccount_v1` | POST | public | `key string`∗, `steamid uint64`∗ |
| `Steam.Web.GameServers.GetAccountList` · `IGameServersService_GetAccountList_v1` | GET | public | `key string`∗ |
| `Steam.Web.GameServers.GetAccountPublicInfo` · `IGameServersService_GetAccountPublicInfo_v1` | GET | public | `key string`∗, `steamid uint64`∗ |
| `Steam.Web.GameServers.GetServerIPsBySteamID` · `IGameServersService_GetServerIPsBySteamID_v1` | GET | public | `key string`∗, `server_steamids uint64`∗ |
| `Steam.Web.GameServers.GetServerSteamIDsByIP` · `IGameServersService_GetServerSteamIDsByIP_v1` | GET | public | `key string`∗, `server_ips string`∗ |
| `Steam.Web.GameServers.QueryLoginToken` · `IGameServersService_QueryLoginToken_v1` | GET | public | `key string`∗, `login_token string`∗ |
| `Steam.Web.GameServers.ResetLoginToken` · `IGameServersService_ResetLoginToken_v1` | POST | public | `key string`∗, `steamid uint64`∗ |
| `Steam.Web.GameServers.SetMemo` · `IGameServersService_SetMemo_v1` | POST | public | `key string`∗, `steamid uint64`∗, `memo string`∗ |

## IHelpRequestLogsService

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.HelpRequestLogs.GetApplicationLogDemand` · `IHelpRequestLogsService_GetApplicationLogDemand_v1` | POST | public | `appid uint32`∗ |
| `Steam.Web.HelpRequestLogs.UploadUserApplicationLog` · `IHelpRequestLogsService_UploadUserApplicationLog_v1` | POST | public | `appid uint32`∗, `log_type string`∗, `version_string string`∗, `log_contents string`∗, `request_id uint64`∗ |

## IInventoryService

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.Inventory.AddItem` · `IInventoryService_AddItem_v1` | POST | partner | `key string`∗, `appid uint32`∗, `itemdefid uint64`∗, `itempropsjson string`∗, `steamid uint64`∗, `notify bool`∗, `requestid uint64`∗, `trade_restriction bool`∗ |
| `Steam.Web.Inventory.AddPromoItem` · `IInventoryService_AddPromoItem_v1` | POST | partner | `key string`∗, `appid uint32`∗, `itemdefid uint64`, `steamid uint64`∗, `notify bool`, `requestid uint64` |
| `Steam.Web.Inventory.Consolidate` · `IInventoryService_Consolidate_v1` | POST | partner | `key string`∗, `appid uint32`∗, `steamid uint64`∗, `itemdefid uint64 array`∗, `force bool` |
| `Steam.Web.Inventory.ConsumeItem` · `IInventoryService_ConsumeItem_v1` | POST | partner | `key string`∗, `appid uint32`∗, `itemid uint64`∗, `quantity string`∗, `steamid uint64`∗, `requestid uint64`∗ |
| `Steam.Web.Inventory.ExchangeItem` · `IInventoryService_ExchangeItem_v1` | POST | partner | `key string`∗, `appid uint32`∗, `steamid uint64`∗, `materialsitemid uint64`∗, `materialsquantity uint32`∗, `outputitemdefid uint64`∗ |
| `Steam.Web.Inventory.GetInventory` · `IInventoryService_GetInventory_v1` | GET | partner | `key string`∗, `appid uint32`∗, `steamid uint64`∗ |
| `Steam.Web.Inventory.GetItemDefs` · `IInventoryService_GetItemDefs_v1` | GET | partner | `key string`∗, `appid uint32`∗, `modifiedsince string`∗, `itemdefids uint64`∗, `workshopids uint64`∗, `cache_max_age_seconds uint32` |
| `Steam.Web.Inventory.GetPriceSheet` · `IInventoryService_GetPriceSheet_v1` | GET | public | `key string`∗, `ecurrency int32`∗ |
| `Steam.Web.Inventory.GetQuantity` · `IInventoryService_GetQuantity_v1` | GET | partner | `key string`∗, `appid uint32`∗, `steamid uint64`∗, `itemdefid uint64[]`∗, `force bool` |
| `Steam.Web.Inventory.ModifyItems` · `IInventoryService_ModifyItems_v1` | POST | partner | `key string`∗, `appid uint32`∗, `input_json string`∗, `steamid uint64`∗, `timestamp uint32`∗, `updates message`∗ |

## ILobbyMatchmakingService

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.LobbyMatchmaking.CreateLobby` · `ILobbyMatchmakingService_CreateLobby_v1` | POST | partner | `key string`∗, `appid uint32`∗, `max_members int32`∗, `lobby_type int32`∗, `lobby_name string`, `input_json string`, `steamid_invited_members array of uint64`∗, `lobby_metadata message` |
| `Steam.Web.LobbyMatchmaking.GetLobbyData` · `ILobbyMatchmakingService_GetLobbyData_v1` | GET | partner | `key string`∗, `appid uint32`∗, `steamid_lobby uint64`∗ |
| `Steam.Web.LobbyMatchmaking.RemoveUserFromLobby` · `ILobbyMatchmakingService_RemoveUserFromLobby_v1` | POST | partner | `key string`∗, `appid uint32`∗, `steamid_to_remove uint64`∗, `steamid_lobby uint64`∗, `input_json string` |

## IPartnerFinancialsService

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.PartnerFinancials.GetAppWishlistReporting` · `IPartnerFinancialsService_GetAppWishlistReporting_v1` | GET | partner | `key string`∗, `appid uint32`∗, `date string`∗ |
| `Steam.Web.PartnerFinancials.GetChangedDatesForPartner` · `IPartnerFinancialsService_GetChangedDatesForPartner_v1` | GET | partner | `key string`∗, `highwatermark uint64`∗, `include_view_grants bool` |
| `Steam.Web.PartnerFinancials.GetDetailedSales` · `IPartnerFinancialsService_GetDetailedSales_v1` | GET | partner | `key string`∗, `date string`∗, `highwatermark_id uint64`∗, `include_view_grants bool` |

## IPlayerService

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.Player.GetBadges` · `IPlayerService_GetBadges_v1` | GET | partner | `key string`∗, `steamid uint64`∗ |
| `Steam.Web.Player.GetCommunityBadgeProgress` · `IPlayerService_GetCommunityBadgeProgress_v1` | GET | partner | `key string`∗, `steamid uint64`∗, `badgeid int32`∗ |
| `Steam.Web.Player.GetOwnedGames` · `IPlayerService_GetOwnedGames_v1` | GET | partner | `key string`∗, `steamid uint64`∗, `include_appinfo bool`∗, `include_played_free_games bool`∗, `appids_filter uint32`∗ |
| `Steam.Web.Player.GetRecentlyPlayedGames` · `IPlayerService_GetRecentlyPlayedGames_v1` | GET | partner | `key string`∗, `steamid uint64`∗, `count uint32`∗ |
| `Steam.Web.Player.GetSingleGamePlaytime` · `IPlayerService_GetSingleGamePlaytime_v1` | GET | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗ |
| `Steam.Web.Player.GetSteamLevel` · `IPlayerService_GetSteamLevel_v1` | GET | partner | `key string`∗, `steamid uint64`∗ |
| `Steam.Web.Player.RecordOfflinePlaytime` · `IPlayerService_RecordOfflinePlaytime_v1` | POST | public | `steamid uint64`∗, `ticket string`∗, `play_sessions {message}`∗ |

## IPortal2Leaderboards_620

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.Portal2Leaderboards_620.GetBucketizedData` · `IPortal2Leaderboards_620_GetBucketizedData_v1` | GET | public | `leaderboardName string`∗ |

## IPublishedFileModerationService

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.PublishedFileModeration.GetAllApprovalRequests` · `IPublishedFileModerationService_GetAllApprovalRequests_v1` | GET | partner | `key string`∗, `appid uint32`∗, `revision IPublishedFileModerationService#EPublishedFileRevision`, `start uint32`, `count uint32` |
| `Steam.Web.PublishedFileModeration.ProcessApprovalRequest` · `IPublishedFileModerationService_ProcessApprovalRequest_v1` | POST | partner | `key string`∗, `publishedfileid uint64`∗, `appid uint32`∗, `revision IPublishedFileModerationService#EPublishedFileRevision`∗, `change_number uint64`∗, `approved bool`∗ |

## IPublishedFileService

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.PublishedFile.Delete` · `IPublishedFileService_Delete_v1` | GET | public | `key string`∗, `publishedfileid uint64`∗, `appid uint32`∗ |
| `Steam.Web.PublishedFile.GetUserVoteSummary` · `IPublishedFileService_GetUserVoteSummary_v1` | GET | public | `publishedfileids uint64`∗ |
| `Steam.Web.PublishedFile.QueryFiles` · `IPublishedFileService_QueryFiles_v1` | GET | public | `key string`∗, `query_type uint32`∗, `page uint32`∗, `cursor string`∗, `numperpage uint32`, `creator_appid uint32`∗, `appid uint32`∗, `requiredtags string`∗, `excludedtags string`∗, `match_all_tags bool`, `required_flags string`∗, `omitted_flags string`∗, `search_text string`∗, `filetype uint32`∗, `child_publishedfileid uint64`∗, `days uint32`∗, `include_recent_votes_only bool`∗, `cache_max_age_seconds uint32`, `language int32`, `required_kv_tags {message}`∗, `totalonly bool`∗, `ids_only bool`∗, `return_vote_data bool`∗, `return_tags bool`∗, `return_kv_tags bool`∗, `return_previews bool`∗, `return_children bool`∗, `return_short_description bool`∗, `return_for_sale_data bool`∗, `return_metadata bool`, `return_playtime_stats uint32`∗ |
| `Steam.Web.PublishedFile.SetDeveloperMetadata` · `IPublishedFileService_SetDeveloperMetadata_v1` | POST | partner | `key string`∗, `publishedfileid uint64`∗, `appid uint32`∗, `metadata string`∗ |
| `Steam.Web.PublishedFile.UpdateAppUGCBan` · `IPublishedFileService_UpdateAppUGCBan_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗, `expiration_time uint32`∗, `reason string` |
| `Steam.Web.PublishedFile.UpdateBanStatus` · `IPublishedFileService_UpdateBanStatus_v1` | POST | partner | `key string`∗, `publishedfileid uint64`∗, `appid uint32`∗, `banned bool`∗, `reason string`∗ |
| `Steam.Web.PublishedFile.UpdateIncompatibleStatus` · `IPublishedFileService_UpdateIncompatibleStatus_v1` | POST | partner | `key string`∗, `publishedfileid uint64`∗, `appid uint32`∗, `incompatible bool`∗ |
| `Steam.Web.PublishedFile.UpdateTags` · `IPublishedFileService_UpdateTags_v1` | POST | partner | `key string`∗, `publishedfileid uint64`∗, `appid uint32`∗, `add_tags string[]`, `remove_tags string[]` |

## ISteamApps

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.Apps.GetAppBetas` · `ISteamApps_GetAppBetas_v1` | GET | partner | `key string`∗, `appid uint32`∗ |
| `Steam.Web.Apps.GetAppBuilds` · `ISteamApps_GetAppBuilds_v1` | GET | partner | `key string`∗, `appid uint32`∗, `count uint32` |
| `Steam.Web.Apps.GetAppDepotVersions` · `ISteamApps_GetAppDepotVersions_v1` | GET | partner | `key string`∗, `appid uint32`∗ |
| `Steam.Web.Apps.GetAppList` · `ISteamApps_GetAppList_v2` | GET | public |  |
| `Steam.Web.Apps.GetPartnerAppListForWebAPIKey` · `ISteamApps_GetPartnerAppListForWebAPIKey_v2` | GET | partner | `key string`∗, `type_filter string` |
| `Steam.Web.Apps.GetPlayersBanned` · `ISteamApps_GetPlayersBanned_v1` | GET | partner | `key string`∗, `appid uint32`∗, `starttime uint32`, `endtime uint32`, `continue_token string` |
| `Steam.Web.Apps.GetSDRConfig` · `ISteamApps_GetSDRConfig_v1` | GET | public | `appid uint32`∗ |
| `Steam.Web.Apps.GetServerList` · `ISteamApps_GetServerList_v1` | GET | partner | `key string`∗, `filter string`, `limit uint32` |
| `Steam.Web.Apps.GetServersAtAddress` · `ISteamApps_GetServersAtAddress_v1` | GET | public | `addr string`∗ |
| `Steam.Web.Apps.SetAppBuildLive` · `ISteamApps_SetAppBuildLive_v2` | POST | partner | `key string`∗, `appid uint32`∗, `buildid uint32`∗, `betakey string`∗, `steamid uint64`, `description string` |
| `Steam.Web.Apps.UpToDateCheck` · `ISteamApps_UpToDateCheck_v1` | GET | public | `appid uint32`∗, `version uint32`∗ |

## ISteamBroadcast

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.SteamBroadcast.PlayerStats` · `ISteamBroadcast_PlayerStats_v1` | POST | public |  |
| `Steam.Web.SteamBroadcast.ViewerHeartbeat` · `ISteamBroadcast_ViewerHeartbeat_v1` | GET | public | `steamid uint64`∗, `sessionid uint64`∗, `token uint64`∗, `stream int32` |

## ISteamCommunity

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.Community.ReportAbuse` · `ISteamCommunity_ReportAbuse_v1` | POST | partner | `key string`∗, `steamidActor uint64`∗, `steamidTarget uint64`∗, `appid uint32`∗, `abuseType uint32`∗, `contentType uint32`∗, `description string`∗, `gid uint64` |

## ISteamDirectory

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.Directory.GetCMList` · `ISteamDirectory_GetCMList_v1` | GET | public | `cellid uint32`∗, `maxcount uint32` |
| `Steam.Web.Directory.GetCMListForConnect` · `ISteamDirectory_GetCMListForConnect_v1` | GET | public | `cellid uint32`, `cmtype string`, `realm string`, `maxcount uint32`, `qoslevel uint32` |
| `Steam.Web.Directory.GetSteamPipeDomains` · `ISteamDirectory_GetSteamPipeDomains_v1` | GET | public |  |

## ISteamEconomy

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.Economy.CanTrade` · `ISteamEconomy_CanTrade_v1` | GET | partner | `key string`∗, `appid uint32`∗, `steamid uint64`∗, `targetid uint64`∗ |
| `Steam.Web.Economy.FinalizeAssetTransaction` · `ISteamEconomy_FinalizeAssetTransaction_v1` | POST | partner | `key string`∗, `appid uint32`∗, `steamid uint64`∗, `txnid string`∗, `language string`∗ |
| `Steam.Web.Economy.GetAssetClassInfo` · `ISteamEconomy_GetAssetClassInfo_v1` | GET | public | `key string`∗, `appid uint32`∗, `language string`, `class_count uint32`∗, `classid0 uint64`∗, `instanceid0 uint64` |
| `Steam.Web.Economy.GetAssetPrices` · `ISteamEconomy_GetAssetPrices_v1` | GET | public | `key string`∗, `appid uint32`∗, `currency string`, `language string` |
| `Steam.Web.Economy.GetExportedAssetsForUser` · `ISteamEconomy_GetExportedAssetsForUser_v1` | GET | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗, `contextid uint64`∗ |
| `Steam.Web.Economy.GetMarketPrices` · `ISteamEconomy_GetMarketPrices_v1` | GET | partner | `key string`∗, `appid uint32`∗ |
| `Steam.Web.Economy.StartAssetTransaction` · `ISteamEconomy_StartAssetTransaction_v1` | POST | partner | `key string`∗, `appid uint32`∗, `steamid uint64`∗, `assetid0 string`∗, `assetquantity0 uint32`∗, `currency string`∗, `language string`∗, `ipaddress string`∗, `referrer string`, `clientauth bool` |
| `Steam.Web.Economy.StartTrade` · `ISteamEconomy_StartTrade_v1` | GET | partner | `key string`∗, `appid uint32`∗, `partya uint64`∗, `partyb uint64`∗ |

## ISteamGameServerStats

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.GameServerStats.GetGameServerPlayerStatsForGame` · `ISteamGameServerStats_GetGameServerPlayerStatsForGame_v1` | GET | partner | `key string`∗, `gameid uint64`∗, `appid uint32`∗, `rangestart string`∗, `rangeend string`∗, `maxresults uint32` |

## ISteamLeaderboards

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.Leaderboards.DeleteLeaderboard` · `ISteamLeaderboards_DeleteLeaderboard_v1` | POST | partner | `key string`∗, `appid uint32`∗, `name string`∗ |
| `Steam.Web.Leaderboards.DeleteLeaderboardScore` · `ISteamLeaderboards_DeleteLeaderboardScore_v1` | POST | partner | `key string`∗, `appid uint32`∗, `leaderboardid uint32`∗, `steamid uint64`∗ |
| `Steam.Web.Leaderboards.FindOrCreateLeaderboard` · `ISteamLeaderboards_FindOrCreateLeaderboard_v2` | POST | partner | `key string`∗, `appid uint32`∗, `name string`∗, `sortmethod string`, `displaytype string`, `createifnotfound bool`, `onlytrustedwrites bool`, `onlyfriendsreads bool` |
| `Steam.Web.Leaderboards.GetLeaderboardEntries` · `ISteamLeaderboards_GetLeaderboardEntries_v1` | GET | partner | `key string`∗, `appid uint32`∗, `rangestart int32`∗, `rangeend int32`∗, `steamid uint64`, `leaderboardid int32`∗, `datarequest string`∗ |
| `Steam.Web.Leaderboards.GetLeaderboardsForGame` · `ISteamLeaderboards_GetLeaderboardsForGame_v2` | GET | partner | `key string`∗, `appid uint32`∗ |
| `Steam.Web.Leaderboards.ResetLeaderboard` · `ISteamLeaderboards_ResetLeaderboard_v1` | POST | partner | `key string`∗, `appid uint32`∗, `leaderboardid uint32`∗ |
| `Steam.Web.Leaderboards.SetLeaderboardScore` · `ISteamLeaderboards_SetLeaderboardScore_v1` | POST | partner | `key string`∗, `appid uint32`∗, `leaderboardid uint32`∗, `steamid uint64`∗, `score int32`∗, `scoremethod string`∗, `details rawbinary` |

## ISteamMicroTxn

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.MicroTxn.AdjustAgreement` · `ISteamMicroTxn_AdjustAgreement_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `agreementid uint64`∗, `appid uint32`∗, `nextprocessdate string`∗, `oldnextprocessdate string` |
| `Steam.Web.MicroTxn.CancelAgreement` · `ISteamMicroTxn_CancelAgreement_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `agreementid uint64`∗, `appid uint32`∗ |
| `Steam.Web.MicroTxn.FinalizeTxn` · `ISteamMicroTxn_FinalizeTxn_v2` | POST | partner | `key string`∗, `orderid uint64`∗, `appid uint32`∗ |
| `Steam.Web.MicroTxn.GetReport` · `ISteamMicroTxn_GetReport_v5` | GET | partner | `key string`∗, `appid uint32`∗, `type string`, `time string`∗, `maxresults uint32` |
| `Steam.Web.MicroTxn.GetUserAgreementInfo` · `ISteamMicroTxn_GetUserAgreementInfo_v2` | GET | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗ |
| `Steam.Web.MicroTxn.GetUserInfo` · `ISteamMicroTxn_GetUserInfo_v2` | GET | partner | `key string`∗, `appid uint32`∗, `steamid uint64`∗, `ipaddress string` |
| `Steam.Web.MicroTxn.InitTxn` · `ISteamMicroTxn_InitTxn_v3` | POST | partner | `key string`∗, `orderid uint64`∗, `steamid uint64`∗, `appid uint32`∗, `itemcount uint32`∗, `language string`∗, `currency string`∗, `usersession string`, `ipaddress string`, `itemid[0] uint32`∗, `qty[0] int16`∗, `amount[0] int64`∗, `description[0] string`∗, `category[0] string`, `associated_bundle[0] uint32`, `billingtype[0] string`, `period[0] string`, `frequency[0] uint32`, `recurringamt[0] int64`, `bundlecount uint32`, `bundleid[0] uint32`, `bundle_qty[0] uint32`, `bundle_desc[0] string`, `bundle_category[0] string` |
| `Steam.Web.MicroTxn.ProcessAgreement` · `ISteamMicroTxn_ProcessAgreement_v1` | POST | partner | `key string`∗, `orderid uint64`∗, `steamid uint64`∗, `agreementid uint64`∗, `appid uint32`∗, `amount int32`∗, `currency string`∗ |
| `Steam.Web.MicroTxn.QueryTxn` · `ISteamMicroTxn_QueryTxn_v3` | GET | partner | `key string`∗, `appid uint32`∗, `orderid uint64`, `transid uint64` |
| `Steam.Web.MicroTxn.RefundTxn` · `ISteamMicroTxn_RefundTxn_v2` | POST | partner | `key string`∗, `orderid uint64`∗, `appid uint32`∗ |

## ISteamMicroTxnSandbox

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.MicroTxnSandbox.AdjustAgreement` · `ISteamMicroTxnSandbox_AdjustAgreement_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `agreementid uint64`∗, `appid uint32`∗, `nextprocessdate string`∗, `oldnextprocessdate string` |
| `Steam.Web.MicroTxnSandbox.CancelAgreement` · `ISteamMicroTxnSandbox_CancelAgreement_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `agreementid uint64`∗, `appid uint32`∗ |
| `Steam.Web.MicroTxnSandbox.FinalizeTxn` · `ISteamMicroTxnSandbox_FinalizeTxn_v2` | POST | partner | `key string`∗, `orderid uint64`∗, `appid uint32`∗ |
| `Steam.Web.MicroTxnSandbox.GetReport` · `ISteamMicroTxnSandbox_GetReport_v5` | GET | partner | `key string`∗, `appid uint32`∗, `type string`, `time string`∗, `maxresults uint32` |
| `Steam.Web.MicroTxnSandbox.GetUserAgreementInfo` · `ISteamMicroTxnSandbox_GetUserAgreementInfo_v2` | GET | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗ |
| `Steam.Web.MicroTxnSandbox.GetUserInfo` · `ISteamMicroTxnSandbox_GetUserInfo_v2` | GET | partner | `key string`∗, `appid uint32`∗, `steamid uint64`∗, `ipaddress string` |
| `Steam.Web.MicroTxnSandbox.InitTxn` · `ISteamMicroTxnSandbox_InitTxn_v3` | POST | partner | `key string`∗, `orderid uint64`∗, `steamid uint64`∗, `appid uint32`∗, `itemcount uint32`∗, `language string`∗, `currency string`∗, `usersession string`, `ipaddress string`, `itemid[0] uint32`∗, `qty[0] int16`∗, `amount[0] int64`∗, `description[0] string`∗, `category[0] string`, `associated_bundle[0] uint32`, `billingtype[0] string`, `period[0] string`, `frequency[0] uint32`, `recurringamt[0] int64`, `bundlecount uint32`, `bundleid[0] uint32`, `bundle_qty[0] uint32`, `bundle_desc[0] string`, `bundle_category[0] string` |
| `Steam.Web.MicroTxnSandbox.ProcessAgreement` · `ISteamMicroTxnSandbox_ProcessAgreement_v1` | POST | partner | `key string`∗, `orderid uint64`∗, `steamid uint64`∗, `agreementid uint64`∗, `appid uint32`∗, `amount int32`∗, `currency string`∗ |
| `Steam.Web.MicroTxnSandbox.QueryTxn` · `ISteamMicroTxnSandbox_QueryTxn_v3` | GET | partner | `key string`∗, `appid uint32`∗, `orderid uint64`, `transid uint64` |
| `Steam.Web.MicroTxnSandbox.RefundTxn` · `ISteamMicroTxnSandbox_RefundTxn_v2` | POST | partner | `key string`∗, `orderid uint64`∗, `appid uint32`∗ |

## ISteamNews

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.News.GetNewsForAppV1` · `ISteamNews_GetNewsForApp_v1` | GET | public | `appid uint32`∗, `maxlength uint32`, `enddate uint32`, `count uint32`, `tags string` |
| `Steam.Web.News.GetNewsForApp` · `ISteamNews_GetNewsForApp_v2` | GET | public | `appid uint32`∗, `maxlength uint32`, `enddate uint32`, `count uint32`, `feeds string` |
| `Steam.Web.News.GetNewsForAppAuthed` · `ISteamNews_GetNewsForAppAuthed_v2` | GET | partner | `key string`∗, `appid uint32`∗, `maxlength uint32`, `enddate uint32`, `count uint32`, `feeds string` |

## ISteamPublishedItemSearch

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.PublishedItemSearch.RankedByPublicationOrder` · `ISteamPublishedItemSearch_RankedByPublicationOrder_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗, `startidx uint32`∗, `count uint32`∗, `tagcount uint32`∗, `usertagcount uint32`∗, `hasappadminaccess bool`, `fileType uint32`, `tag[0] string`, `usertag[0] string` |
| `Steam.Web.PublishedItemSearch.RankedByTrend` · `ISteamPublishedItemSearch_RankedByTrend_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗, `startidx uint32`∗, `count uint32`∗, `tagcount uint32`∗, `usertagcount uint32`∗, `hasappadminaccess bool`, `fileType uint32`, `days uint32`, `tag[0] string`, `usertag[0] string` |
| `Steam.Web.PublishedItemSearch.RankedByVote` · `ISteamPublishedItemSearch_RankedByVote_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗, `startidx uint32`∗, `count uint32`∗, `tagcount uint32`∗, `usertagcount uint32`∗, `hasappadminaccess bool`, `fileType uint32`, `tag[0] string`, `usertag[0] string` |
| `Steam.Web.PublishedItemSearch.ResultSetSummary` · `ISteamPublishedItemSearch_ResultSetSummary_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `appid uint64`∗, `tagcount uint32`∗, `usertagcount uint32`∗, `hasappadminaccess bool`, `fileType uint32`, `tag[0] string`, `usertag[0] string` |

## ISteamPublishedItemVoting

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.PublishedItemVoting.ItemVoteSummary` · `ISteamPublishedItemVoting_ItemVoteSummary_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗, `count uint32`∗, `publishedfileid[0] uint64` |
| `Steam.Web.PublishedItemVoting.UserVoteSummary` · `ISteamPublishedItemVoting_UserVoteSummary_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `count uint32`∗, `publishedfileid[0] uint64` |

## ISteamRemoteStorage

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.RemoteStorage.EnumerateUserSubscribedFiles` · `ISteamRemoteStorage_EnumerateUserSubscribedFiles_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗, `listtype uint32` |
| `Steam.Web.RemoteStorage.GetCollectionDetails` · `ISteamRemoteStorage_GetCollectionDetails_v1` | POST | public | `collectioncount uint32`∗, `publishedfileids[0] uint64`∗ |
| `Steam.Web.RemoteStorage.GetPublishedFileDetails` · `ISteamRemoteStorage_GetPublishedFileDetails_v1` | POST | public | `itemcount uint32`∗, `publishedfileids[0] uint64`∗ |
| `Steam.Web.RemoteStorage.GetUGCFileDetails` · `ISteamRemoteStorage_GetUGCFileDetails_v1` | GET | public | `key string`∗, `steamid uint64`, `ugcid uint64`∗, `appid uint32`∗ |
| `Steam.Web.RemoteStorage.SetUGCUsedByGC` · `ISteamRemoteStorage_SetUGCUsedByGC_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `ugcid uint64`∗, `appid uint32`∗, `used bool`∗ |
| `Steam.Web.RemoteStorage.SubscribePublishedFile` · `ISteamRemoteStorage_SubscribePublishedFile_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗, `publishedfileid uint64`∗ |
| `Steam.Web.RemoteStorage.UnsubscribePublishedFile` · `ISteamRemoteStorage_UnsubscribePublishedFile_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗, `publishedfileid uint64`∗ |

## ISteamUser

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.User.CheckAppOwnership` · `ISteamUser_CheckAppOwnership_v4` | GET | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗ |
| `Steam.Web.User.GetAppPriceInfo` · `ISteamUser_GetAppPriceInfo_v1` | GET | partner | `key string`∗, `steamid uint64`∗, `appids string`∗ |
| `Steam.Web.User.GetDeletedSteamIDs` · `ISteamUser_GetDeletedSteamIDs_v1` | GET | partner | `key string`∗, `rowversion uint64`∗ |
| `Steam.Web.User.GetFriendList` · `ISteamUser_GetFriendList_v1` | GET | partner | `key string`∗, `steamid uint64`∗, `relationship string` |
| `Steam.Web.User.GetPlayerBans` · `ISteamUser_GetPlayerBans_v1` | GET | partner | `key string`∗, `steamids string`∗ |
| `Steam.Web.User.GetPlayerSummaries` · `ISteamUser_GetPlayerSummaries_v2` | GET | partner | `key string`∗, `steamids string`∗ |
| `Steam.Web.User.GetPublisherAppOwnership` · `ISteamUser_GetPublisherAppOwnership_v4` | GET | partner | `key string`∗, `steamid uint64`∗ |
| `Steam.Web.User.GetUserGroupList` · `ISteamUser_GetUserGroupList_v1` | GET | partner | `key string`∗, `steamid uint64`∗ |
| `Steam.Web.User.ResolveVanityURL` · `ISteamUser_ResolveVanityURL_v1` | GET | partner | `key string`∗, `vanityurl string`∗, `url_type int32` |

## ISteamUserAuth

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.UserAuth.AuthenticateUser` · `ISteamUserAuth_AuthenticateUser_v1` | POST | partner | `steamid uint64`∗, `sessionkey rawbinary`∗, `encrypted_loginkey rawbinary`∗ |
| `Steam.Web.UserAuth.AuthenticateUserTicket` · `ISteamUserAuth_AuthenticateUserTicket_v1` | GET | partner | `key string`∗, `appid uint32`∗, `ticket string`∗, `identity string`∗ |

## ISteamUserOAuth

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.UserOAuth.GetTokenDetails` · `ISteamUserOAuth_GetTokenDetails_v1` | GET | public | `access_token string`∗ |

## ISteamUserStats

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.UserStats.GetGlobalAchievementPercentagesForAppV1` · `ISteamUserStats_GetGlobalAchievementPercentagesForApp_v1` | GET | public | `gameid uint64`∗ |
| `Steam.Web.UserStats.GetGlobalAchievementPercentagesForApp` · `ISteamUserStats_GetGlobalAchievementPercentagesForApp_v2` | GET | partner | `gameid uint64`∗ |
| `Steam.Web.UserStats.GetGlobalStatsForGame` · `ISteamUserStats_GetGlobalStatsForGame_v1` | GET | partner | `key string`∗, `appid uint32`∗, `count uint32`∗, `name[0] string`∗, `startdate uint32`, `enddate uint32` |
| `Steam.Web.UserStats.GetNumberOfCurrentPlayers` · `ISteamUserStats_GetNumberOfCurrentPlayers_v1` | GET | partner | `appid uint32`∗ |
| `Steam.Web.UserStats.GetPlayerAchievements` · `ISteamUserStats_GetPlayerAchievements_v1` | GET | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗, `l string` |
| `Steam.Web.UserStats.GetSchemaForGame` · `ISteamUserStats_GetSchemaForGame_v2` | GET | partner | `key string`∗, `appid uint32`∗, `l string` |
| `Steam.Web.UserStats.GetUserStatsForGame` · `ISteamUserStats_GetUserStatsForGame_v2` | GET | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗ |
| `Steam.Web.UserStats.SetUserStatsForGame` · `ISteamUserStats_SetUserStatsForGame_v1` | POST | partner | `key string`∗, `steamid uint64`∗, `appid uint32`∗, `count uint32`∗, `name[0] string`∗, `value[0] uint32`∗ |

## ISteamWebAPIUtil

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.Utils.GetServerInfo` · `ISteamWebAPIUtil_GetServerInfo_v1` | GET | public |  |
| `Steam.Web.Utils.GetSupportedAPIList` · `ISteamWebAPIUtil_GetSupportedAPIList_v1` | GET | public | `key string` |

## IStoreService

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.Store.GetAppList` · `IStoreService_GetAppList_v1` | GET | partner | `key string`∗, `if_modified_since uint32`, `have_description_language string`, `include_games bool`, `include_dlc bool`, `include_software bool`, `include_videos bool`, `include_hardware bool`, `last_appid uint32`, `max_results uint32` |
| `Steam.Web.Store.GetGamesFollowed` · `IStoreService_GetGamesFollowed_v1` | GET | public | `steamid uint64`∗ |
| `Steam.Web.Store.GetGamesFollowedCount` · `IStoreService_GetGamesFollowedCount_v1` | GET | public | `steamid uint64`∗ |
| `Steam.Web.Store.GetRecommendedTagsForUser` · `IStoreService_GetRecommendedTagsForUser_v1` | GET | public | `language string`∗, `country_code string`∗, `favor_rarer_tags bool`∗ |

## ITFSystem_440

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.TFSystem_440.GetWorldStatus` · `ITFSystem_440_GetWorldStatus_v1` | GET | public |  |

## IUserReviewsService

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.UserReviews.GetAppReviews` · `IUserReviewsService_GetAppReviews_v1` | GET | public | `key string`, `appid uint32`∗, `filter int32`, `languages string[]`, `day_range uint32`, `cursor string`, `review_type int32`, `purchase_type int32`, `num_per_page uint32`, `filter_offtopic_activity bool`, `display_language string`, `use_review_quality bool`, `date_range_start uint32`, `date_range_end uint32`, `date_range_exclude bool`, `playtime_min_hours uint32`, `playtime_max_hours uint32`, `primarily_steam_deck bool`, `hardware_os string`, `hardware_cpu string`, `hardware_gpu string`, `hardware_device_type string` |

## IWishlistService

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.Wishlist.GetWishlist` · `IWishlistService_GetWishlist_v1` | GET | public | `steamid uint64`∗ |
| `Steam.Web.Wishlist.GetWishlistItemCount` · `IWishlistService_GetWishlistItemCount_v1` | GET | public | `steamid uint64`∗ |
| `Steam.Web.Wishlist.GetWishlistSortedFiltered` · `IWishlistService_GetWishlistSortedFiltered_v1` | GET | public | `steamid uint64`∗, `context {message}`∗, `data_request {message}`∗, `sort_order {enum}`, `filters {message}`∗, `start_index int32`, `page_size int32`, `share_token string`∗ |

## IWorkshopService

| Steam call and identifier | Verb | Host | Fields |
| --- | --- | --- | --- |
| `Steam.Web.Workshop.GetFinalizedContributors` · `IWorkshopService_GetFinalizedContributors_v1` | GET | partner | `key string`∗, `appid uint32`∗, `gameitemid uint32`∗ |
| `Steam.Web.Workshop.GetItemDailyRevenue` · `IWorkshopService_GetItemDailyRevenue_v1` | GET | partner | `key string`∗, `appid uint32`∗, `item_id uint32`∗, `date_start uint32`∗, `date_end uint32`∗ |
| `Steam.Web.Workshop.PopulateItemDescriptions` · `IWorkshopService_PopulateItemDescriptions_v1` | POST | partner | `key string`∗, `appid uint32`∗, `languages {message}`∗ |
| `Steam.Web.Workshop.SetItemPaymentRules` · `IWorkshopService_SetItemPaymentRules_v1` | POST | partner | `key string`∗, `appid uint32`∗, `gameitemid uint32`∗, `associated_workshop_files {message}`∗, `partner_accounts {message}`∗, `validate_only bool`, `make_workshop_files_subscribable bool`∗ |
