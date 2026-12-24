// Compile a reviewed Steam client schema into a portable JSON contract.
// Run with the SteamTracking/Protobufs checkout as the only argument.
import { execFileSync } from 'node:child_process'
import { createRequire } from 'node:module'
import { readdirSync, writeFileSync, readFileSync } from 'node:fs'
import { join, resolve } from 'node:path'
import { fileURLToPath } from 'node:url'
const folder = fileURLToPath(new URL('../protocol/', import.meta.url))
const require = createRequire(join(folder, 'package.json'))
const pb = require('protobufjs')
const EMsg = require('steam-user/enums/EMsg.js')
const pinned = require('steam-user/protobufs/generated/_load.js')
const revision = 'b0fca8fcaa149fefd36969c0437227f67edb00ad'
if (!process.argv[2]) throw Error('Pass the path to SteamTracking/Protobufs at ' + revision)
const source = resolve(process.argv[2])
if (execFileSync('git', ['-C', source, 'rev-parse', 'HEAD'], { encoding: 'utf8' }).trim() !== revision)
  throw Error('Review service roles before changing the pinned revision')
const dir = join(source, 'steam')
const files = readdirSync(dir)
  .filter((f) => f.endsWith('.steamclient.proto') || /^steammessages_clientserver.*\.proto$/.test(f))
  .sort()
const root = new pb.Root()
  .loadSync(
    files.map((f) => join(dir, f)),
    { keepCase: true },
  )
  .resolveAll()
const operations = {},
  events = {},
  types = {}
const counts = { declared: 0, requests: 0, notifications: 0, excluded: 0, compatibility: 0, legacy: 0 }
const skipped = {}

// This table is tied to the pinned release. Only user-facing interfaces belong
// in the dispatcher. The login provider owns authentication and connection state.
const groups = {
  AccountHardware:
    'RegisterSteamController CompleteSteamControllerRegistration DeRegisterSteamController UpdateControllerUsageReport RegisterValveIndexComponent RegisterSteamMachine GetDesiredControllerConfigForApp SetDesiredControllerConfigForApp GetControllerPersonalizationFile SetControllerPersonalizationFile VRCompatibilityCheck GetSteamDeckComponents GetSavedHardwareList SaveHardware ManageSavedHardware',
  AccountHardwarePromotions: 'RedeemFramePromoPackage',
  ChatUsability: '*',
  ChatUsabilityClient: '*',
  ClientMetrics: '*',
  DataPublisher: '*',
  GameNetworking: '*',
  QueuedMatchmakingGameHost: '*',
  Shader: 'GetShaderReportingCadence GetBucketManifest GetStaleBucket',
  ValveHWSurvey: 'GetSurveySchedule',
  RemoteClient: 'GetRecentClients',
  CloudGaming: 'GetTimeRemaining',
  Broadcast:
    'EndBroadcastSession NotifyBroadcastUploadStop SendBroadcastStateToServer NotifyBroadcastSessionHeartbeat NotifyWebRTCHaveTURNServer WebRTCStartResult WebRTCStopped WebRTCSetAnswer WebRTCLookupTURNServer WebRTCAddHostCandidate WebRTCAddViewerCandidate WebRTCGetHostCandidates GetBroadcastStatus GetBroadcastThumbnail WatchBroadcast StopWatchingBroadcast HeartbeatBroadcast InviteToBroadcast GetBroadcastChatInfo PostChatMessage UpdateChatMessageFlair MuteBroadcastChatUser RemoveUserChatText GetBroadcastChatUserNames StartBuildClip GetBuildClipStatus SetClipDetails GetClipDetails GetBroadcastUploadStats GetBroadcastViewerStats',
  BroadcastClient:
    'NotifyStopBroadcastUpload NotifyWebRTCNeedTURNServer NotifyWebRTCStart NotifyWebRTCSetAnswer NotifyWebRTCAddViewerCandidate NotifyBroadcastViewerState NotifyWaitingBroadcastViewer NotifySessionClosed NotifyViewerBroadcastInvite NotifyBroadcastStatus NotifyBroadcastChannelLive',
  Chat: '*',
  ChatRoom: '*',
  ChatRoomClient: '*',
  ClanChatRooms: '*',
  Cloud: '*',
  CloudClient: 'NotifyAppStateChange',
  Community: '*',
  ContentServerDirectory: 'GetServersForSteamPipe GetDepotPatchInfo GetClientUpdateHosts',
  Econ: 'GetInventoryItemsWithDescriptions GetAssetClassInfo GetAssetPropertySchema',
  FamilyGroups: '*',
  FamilyGroupsClient: '*',
  FriendMessages: '*',
  FriendMessagesClient: '*',
  GameNotifications: '*',
  GameNotificationsClient: '*',
  GameRecordingClip: '*',
  VideoClip: '*',
  GameServers:
    'ReportServerPingReply GetServerSteamIDsByIP GetServerIPsBySteamID QueryByFakeIP FriendsQuery QueryListedServer MasterServerQuery',
  Inventory:
    'GetInventory ExchangeItem GetEligiblePromoItemDefIDs AddPromoItem SafeModifyItems ConsumeItem SplitItemStack CombineItemStacks GetItemDefMeta GetUserPurchaseInfo InspectItem PurchaseInit PurchaseFinalize',
  InventoryClient: '*',
  CommunityLinkFilter: '*',
  LobbyMatchmakingLegacy: '*',
  MarketingMessages:
    'GetActiveMarketingMessages GetPastMarketingMessages GetMarketingMessagesForUser DoesUserHavePendingMarketingMessages GetDisplayMarketingMessage GetDisplayMarketingMessageForUser GetMarketingMessage GetMarketingMessagesForApps MarkMessageSeen MarkMessageClicked',
  StoreBrowse: '*',
  SteamNotificationClient: '*',
  Parental: 'RequestFeatureAccess RequestPlaytime GetRequests',
  ParentalClient: 'NotifyPlaytimeUsed',
  Parties: '*',
  Player: '*',
  PlayerClient: '*',
  PublishedFile: '*',
  PublishedFileClient: '*',
  QueuedMatchmaking: '*',
  SteamTV: '*',
  Store: '*',
  StoreClient: '*',
  TimedTrial: 'GetTimeRemaining',
  UserAccount:
    'GetAvailableValveDiscountPromotions GetClientWalletDetails GetAccountLinkStatus GetUserCountry RegisterCompatTool CancelLicenseForApp',
  Video: '*',
  VideoClient: '*',
  FovasVideo: '*',
  Workshop: '*',
}
const except = {
  ChatRoom: 'ResolveReport',
  FriendMessages: 'ResolveReport',
  Cloud: 'ClientLogUploadCheck ClientLogUploadComplete GetClientEncryptionKey',
  Community:
    'SanctionComment GetClanEventCrowdInMetadata GetClanCrowdInMetadata SetRecommendationBotReviewStatus',
  FamilyGroups:
    'ForceAcceptInvite SetFamilyCooldownOverrides ClearCooldownSkip RollbackFamilyGroup GetUsersSharingDevice ConfirmInviteToFamilyGroup ConfirmJoinFamilyGroup RespondToRequestedPurchase',
  Player: 'AcceptSSA RecordDisconnectedPlaytime',
  PublishedFile: 'SanctionPublishedFile AcquitPublishedFile SetPlaytimeForControllerConfigs',
  Store:
    'RegisterCDKey MigratePartnerLinkTracking UpdatePackageReservations QueueWishlistDemoEmailToFire SetReservationPositionMessage DeleteReservationPositionMessage GetAllReservationPositionMessages ReloadAllReservationPositionMessages',
}
function take(type) {
  if (!type) throw Error('Missing type')
  const name = type.fullName.slice(1)
  if (Object.hasOwn(types, name)) return name
  if (type.values) types[name] = { values: type.values }
  else {
    const fields = (types[name] = { fields: {} })
    for (const f of type.fieldsArray) {
      f.resolve()
      const field = (fields.fields[f.name] = {
        id: f.id,
        type: f.resolvedType ? '.' + take(f.resolvedType) : f.type,
      })
      if (f.repeated) field.rule = 'repeated'
      if (f.required) field.rule = 'required'
      if (f.packed === false && f.repeated) field.options = { packed: false }
      if (f.map) field.keyType = f.keyType
    }
  }
  return name
}

function register(service, m, sourceName) {
  const key = service.name + '.' + m.name
  const incoming = service.options?.['(service_execution_site)'] === 'k_EProtoExecutionSiteSteamClient'
  const notify = m.responseType.replace(/^\./, '') === 'NoResponse'
  const req = m.resolvedRequestType || pinned[m.requestType.replace(/^\./, '')]
  const res = m.resolvedResponseType || pinned[m.responseType.replace(/^\./, '')]
  const row = { input: take(req), source: sourceName }
  if (incoming) {
    if (!notify) throw Error('Bidirectional method needs a handler ' + key)
    events[key] = row
  } else {
    if (!notify) row.output = take(res)
    operations[key] = row
  }
}
for (const service of Object.values(root.nested).filter((s) => s.methods)) {
  for (const method of service.methodsArray) {
    counts.declared++
    const group = groups[service.name]
    if (
      (group !== '*' && !group?.split(' ').includes(method.name)) ||
      except[service.name]?.split(' ').includes(method.name)
    ) {
      counts.excluded++
      skipped[service.name] = (skipped[service.name] ?? 0) + 1
      continue
    }
    register(service, method, 'steam')
  }
}
counts.requests = Object.keys(operations).length
counts.notifications = Object.keys(events).length
// Some services bundled with the connection provider have no current .steamclient declaration.
for (const [name, list] of Object.entries({
  FriendsList: 'GetCategories GetFriendsList GetFavorites SetFavorites',
  FriendsListClient: 'FavoritesChanged',
  Clan: 'RespondToClanInvite',
  Cloud: 'EnumerateUserApps',
  GameServers: 'GetServerList',
  ChatRoom: 'GetChatRoomGroupSummary',
})) {
  const service = pinned[name]
  for (const op of list.split(' ')) {
    if (operations[name + '.' + op] || events[name + '.' + op]) continue
    register(service, service.methods[op], 'compatibility')
    counts.compatibility++
  }
}
for (const name of ['MarkNotificationsRead', 'MarkNotificationsViewed', 'HideNotification']) {
  const req = 'CSteamNotification_' + name + '_Notification'
  operations['SteamNotification.' + name] = {
    input: take(root.nested[req] ?? pinned[req]),
    source: 'compatibility',
  }
  counts.compatibility++
}
// Older Steam services use numeric message IDs and job-correlated replies.
const codecs = readFileSync(require.resolve('steam-user/components/03-messages.js'), 'utf8')
const encoded = new Set(
  Array.from(codecs.matchAll(/protobufs\[EMsg\.(\w+)\] = Schema\./g), (match) => EMsg[match[1]]),
)
function messageId(id) {
  return EMsg[id] ?? EMsg['AM' + id] ?? EMsg['ClientChat' + id.slice(6)]
}
function legacy(name, out = 'Response', incoming = false) {
  const id = 'Client' + name
  const result = out === 'Response' ? id + 'Response' : out ? 'Client' + out : null
  if (!messageId(id) || (result && !messageId(result))) throw Error('No message number ' + id + ' ' + result)
  const row = { source: 'legacy', number: messageId(id), input: take(root.nested['CMsg' + id]) }
  if (!incoming && encoded.has(row.number)) row.nativeCodec = true
  if (result) {
    row.output = take(root.nested['CMsg' + result])
    row.responseNumber = messageId(result)
  }
  ;(incoming ? events : operations)['Client.' + name] = row
  counts.legacy++
}
for (const name of [
  'LBSSetScore',
  'LBSSetUGC',
  'LBSFindOrCreateLB',
  'LBSGetLBEntries',
  'MMSCreateLobby',
  'MMSJoinLobby',
  'MMSLeaveLobby',
  'MMSGetLobbyList',
  'MMSSetLobbyData',
  'MMSSetLobbyOwner',
  'MMSGetLobbyStatus',
  'UGSGetGlobalStats',
  'GetClanActivityCounts',
  'AMGetClanOfficers',
  'AMGetPersonaNameHistory',
  'FSGetFriendsSteamLevels',
  'FriendProfileInfo',
  'SetPlayerNickname',
  'CreateFriendsGroup',
  'DeleteFriendsGroup',
  'ManageFriendsGroup',
  'AddFriendToGroup',
  'RemoveFriendFromGroup',
  'UCMAddScreenshot',
  'UCMDeleteScreenshot',
  'UCMPublishFile',
  'UCMUpdatePublishedFile',
  'UCMDeletePublishedFile',
  'UCMEnumerateUserSubscribedFilesWithUpdates',
  'UCMSetUserPublishedFileAction',
  'UCMEnumeratePublishedFilesByUserAction',
])
  legacy(name)
legacy('WorkshopItemChangesRequest', 'WorkshopItemChangesResponse')
for (const name of [
  'MMSGetLobbyData',
  'MMSSendLobbyChatMsg',
  'MMSSetLobbyLinked',
  'MMSSetLobbyGameServer',
  'MMSInviteToLobby',
  'RequestItemAnnouncements',
  'RequestCommentNotifications',
  'RequestOfflineMessageCount',
  'RichPresenceRequest',
  'RichPresenceUpload',
])
  legacy(name, null)
for (const name of [
  'MMSLobbyData',
  'MMSLobbyChatMsg',
  'MMSLobbyGameServerSet',
  'MMSUserJoinedLobby',
  'MMSUserLeftLobby',
  'MMSInviteToLobby',
  'UCMPublishedFileUpdated',
  'ItemAnnouncements',
  'UserNotifications',
  'CommentNotifications',
  'OfflineMessageNotification',
  'RichPresenceInfo',
  'StatsUpdated',
])
  legacy(name, null, true)

// Charging and permanent account changes must be explicit through every binding.
for (const name of [
  'Inventory.PurchaseInit',
  'Inventory.PurchaseFinalize',
  'UserAccount.CancelLicenseForApp',
  'FamilyGroups.DeleteFamilyGroup',
  'Cloud.Delete',
  'Cloud.ClientDeleteFile',
  'PublishedFile.Delete',
  'Client.UCMDeletePublishedFile',
  'Client.UCMDeleteScreenshot',
  'ChatRoom.DeleteChatRoom',
  'ChatRoom.DeleteChatMessages',
  'Inventory.ConsumeItem',
  'Inventory.ExchangeItem',
  'GameRecordingClip.DeleteSharedClip',
]) {
  operations[name].confirmation = true
}
const sorted = (obj) =>
  Object.fromEntries(Object.entries(obj).sort(([a], [b]) => (a < b ? -1 : a > b ? 1 : 0)))
const descriptor = { nested: {} }
for (const [name, type] of Object.entries(sorted(types))) {
  let ns = descriptor
  for (const part of name.split('.')) ns = (ns.nested ??= {})[part] ??= {}
  Object.assign(ns, type)
}
pb.Root.fromJSON(descriptor).resolveAll()
const data = {
  revision,
  counts,
  skipped: sorted(skipped),
  operations: sorted(operations),
  events: sorted(events),
  descriptor,
}
writeFileSync(join(folder, 'contract.json'), JSON.stringify(data) + '\n')
console.log(
  counts,
  Object.keys(operations).length,
  'calls',
  Object.keys(events).length,
  'events',
  Object.keys(types).length,
  'types',
)
