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
const changes = execFileSync(
  'git',
  ['-C', source, 'status', '--porcelain', '--untracked-files=all', '--ignored', '--', 'steam'],
  { encoding: 'utf8' },
)
if (changes.trim()) throw Error('Use a clean pinned Steam schema directory')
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
const counts = {
  declared: 0,
  requests: 0,
  notifications: 0,
  incomingRequests: 0,
  managed: 0,
  restricted: 0,
  compatibility: 0,
  legacy: 0,
}
const managed = {
  'Authentication.BeginAuthSessionViaQR': 'connect',
  'Authentication.PollAuthSessionStatus': 'status',
}

// The pinned revision is the allowlist. Methods that belong to a different
// trust boundary have searchable signatures but no dispatchable wire codec.
const restricted = {}
const boundaries = new Map()
function reserve(service, methods, reason) {
  for (const name of methods.split(' ')) {
    const key = service + '.' + name
    if (boundaries.has(key)) throw Error('Duplicate reservation ' + key)
    boundaries.set(key, reason)
  }
}
reserve(
  'Authentication',
  'GetPasswordRSAPublicKey BeginAuthSessionViaCredentials GetAuthSessionInfo GetAuthSessionRiskInfo NotifyRiskQuizResults UpdateAuthSessionWithMobileConfirmation UpdateAuthSessionWithSteamGuardCode GenerateAccessTokenForApp RevokeToken RevokeRefreshToken',
  'Sign-in and session management stay with Steam and the QR provider.',
)
reserve(
  'AuthenticationSupport',
  'QueryRefreshTokensByAccount QueryRefreshTokenByID RevokeToken GetTokenHistory MarkTokenCompromised',
  'Requires Steam account support access.',
)
reserve(
  'Credentials',
  'ValidateEmailAddress SteamGuardPhishingReport GetAccountAuthSecret',
  'Email validation, Guard codes and account secrets stay in Steam.',
)
reserve(
  'TwoFactor',
  'AddAuthenticator FinalizeAddAuthenticator UpdateTokenVersion RemoveAuthenticator RemoveAuthenticatorViaChallengeStart RemoveAuthenticatorViaChallengeContinue',
  'Authenticator setup and recovery require Steam Guard.',
)
reserve(
  'Offline',
  'GetOfflineLogonTicket GetUnsignedOfflineLogonTicket',
  'The online client does not export offline login tickets.',
)
reserve('EmbeddedClient', 'AuthorizeCurrentDevice', 'Device authorization belongs to Steam.')
reserve('Secrets', 'KeyEscrow', 'The client does not handle key escrow.')
reserve('Cloud', 'GetClientEncryptionKey', 'The client does not export encryption keys.')
reserve('Econ', 'ClientGetItemShopOverlayAuthURL', 'Requires the Steam overlay sign-in flow.')
reserve(
  'Parental',
  'EnableParentalSettings DisableParentalSettings SetParentalSettings ValidateToken ValidatePassword RequestRecoveryCode',
  'PIN verification, changes and recovery stay in Steam Families.',
)
reserve(
  'FamilyGroups',
  'SetFamilyCooldownOverrides ForceAcceptInvite ClearCooldownSkip RollbackFamilyGroup',
  'Family overrides and rollbacks require Steam administration.',
)
reserve('TimedTrial', 'ResetPlaytime', 'Trial resets require Steam administration.')
reserve(
  'RemoteClient',
  'GetPairingInfo NotifyReplyPacket AllocateRelayServer SendSteamBroadcastPacket SendSteamToSteamPacket',
  'Requires a paired device transport with its own handshake.',
)
reserve('TestExternalPrivilege', 'CallClient', 'Internal privilege test.')
reserve(
  'TestServerFromClient',
  'ClientCallAuthed1 ClientCallAuthed2 ClientCallAuthed3 ClientCallAuthed4',
  'Internal authorization test.',
)

// Never accept login material or export private device secrets in application
// parameters, events or results. Removing fields in the descriptor handles
// both raw protobuf bytes and objects already decoded by the provider.
const omit = {
  CAuthentication_RefreshToken_Enumerate_Response: 'requesting_token',
  'CAuthentication_RefreshToken_Enumerate_Response.RefreshTokenDescription': 'token_id first_seen last_seen',
  CRemoteClient_RemotePacket_Notification: 'session_id payload',
  CRemoteClient_SteamBroadcast_Notification: 'payload',
  CRemoteClient_SteamToSteam_Notification: 'secretid encrypted_payload',
  CCredentials_GetSteamGuardDetails_Request: 'webcookie',
  CCredentials_GetSteamGuardDetails_Response: 'session_data',
  CEconMarket_IsMarketplaceAllowed_Request: 'webcookie',
  CUserAccount_GetOptOutEmailOptions_Request: 'opt_out_token',
  CUserAccount_SetOptOutEmailOptions_Request: 'opt_out_token',
  CTwoFactor_Status_Response: 'device_identifier token_gid last_seen_auth_token_id usages',
  ParentalSettings: 'passwordhashtype salt passwordhash recovery_email',
  CParental_ParentalSettingsChange_Notification: 'password sessionid',
  CParental_ParentalUnlock_Notification: 'password sessionid',
  CParental_ParentalLock_Notification: 'sessionid',
  CParental_LockClient_Request: 'session',
  CChatRoom_ResolveReport_Request: 'skip_lock',
  CFriendMessages_ResolveReport_Request: 'skip_lock',
  CCommunity_SanctionComment_Request: 'skip_lock',
  CCommentModeration_UpdateCommentReportState_Request: 'skip_lock',
  CContentServerDirectory_GetManifestRequestCode_Request: 'branch_password_hash',
  CContentBuilder_InitDepotBuild_Response: 'aes_key rsa_key',
  CBroadcast_BeginBroadcastSession_Request: 'rtmp_token',
  CBroadcast_StartBroadcastUpload_Request: 'rtmp_token',
  CBroadcast_GetRTMPInfo_Response: 'rtmp_token',
  CBroadcast_SetRTMPInfo_Request: 'update_token',
  CSiteManagerClient_IncomingClient_Request: 'connection_key',
  CSiteLicense_InitiateAssociation_Response: 'connection_key',
  CRemoteClient_RegisterStatusUpdate_Notification: 'session_id',
  CRemoteClient_UnregisterStatusUpdate_Notification: 'session_id',
}
for (const [name, list] of Object.entries(omit))
  for (const key of list.split(' '))
    if (!root.lookupType(name).fields[key]) throw Error('Check private field ' + name + '.' + key)

// Both messages embed a copy of ParentalSettings as opaque bytes. The public
// record exposes only the decoded, filtered settings, never the original blob.
const embedded = new Set([
  'CParental_GetSignedParentalSettings_Response',
  'CParental_ParentalSettingsChange_Notification',
])
const ownerOnly = new Set([
  'TwoFactor.QueryStatus',
  'Broadcast.GetRTMPInfo',
  'Broadcast.SetRTMPInfo',
  'RemoteClient.NotifyOnline',
  'ContentServerDirectory.GetPeerContentInfo',
  'ContentServerDirectory.RequestPeerContentServer',
])

function take(type) {
  if (!type) throw Error('Missing type')
  const name = type.fullName.slice(1)
  if (Object.hasOwn(types, name)) return name
  if (type.values) types[name] = { values: type.values }
  else {
    const fields = (types[name] = { fields: {} })
    for (const f of type.fieldsArray) {
      if (omit[name]?.split(' ').includes(f.name)) continue
      if (embedded.has(name) && f.name === 'serialized_settings') {
        fields.fields.settings = { id: f.id, type: '.' + take(root.lookupType('ParentalSettings')) }
        continue
      }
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
  if (Object.hasOwn(managed, key)) {
    counts.managed++
    return
  }
  if (boundaries.has(key)) {
    restricted[key] = {
      reason: boundaries.get(key),
      direction: incoming ? (notify ? 'event' : 'incoming') : notify ? 'send' : 'request',
      input: req.fullName.slice(1),
      output: notify ? null : res.fullName.slice(1),
    }
    counts.restricted++
    return
  }
  const row = { input: take(req), source: sourceName }
  if (key === 'Authentication.GetAuthSessionsForAccount') {
    // This read is scoped to the approved account. Expose a count, never
    // the underlying client handles. Keep the wire descriptor private.
    row.output = 'OpenSteamworksSessionCount'
    row.filtered = true
    types[row.output] = { fields: { count: { type: 'uint32', rule: 'required', id: 1 } } }
    if (res.fields.client_ids.type !== 'uint64' || !res.fields.client_ids.repeated)
      throw Error('Review session count response')
  } else if (!notify) row.output = take(res)
  if (ownerOnly.has(key)) {
    if (!req.fields.steamid) throw Error('No owner field for ' + key)
    row.ownerOnly = true
  }
  if (
    omit[row.input] ||
    omit[row.output] ||
    embedded.has(row.input) ||
    embedded.has(row.output) ||
    key === 'Parental.GetParentalSettings'
  )
    row.filtered = true
  if (incoming) events[key] = row
  else operations[key] = row
}
for (const service of Object.values(root.nested).filter((s) => s.methods)) {
  for (const method of service.methodsArray) {
    counts.declared++
    register(service, method, 'steam')
  }
}
counts.requests = Object.keys(operations).length
counts.incomingRequests = Object.values(events).filter((row) => row.output).length
counts.notifications = Object.keys(events).length - counts.incomingRequests
if (
  counts.declared !== 669 ||
  counts.managed !== Object.keys(managed).length ||
  counts.restricted !== boundaries.size ||
  counts.requests + counts.incomingRequests + counts.notifications + counts.managed + counts.restricted !==
    counts.declared
)
  throw Error('Review the Steam client declaration inventory')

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
  'Broadcast.BeginBroadcastSession',
  'Broadcast.StartBroadcastUpload',
  'Broadcast.SetRTMPInfo',
  'ChatRoom.ResolveReport',
  'Cloud.ClientLogUploadComplete',
  'Community.SanctionComment',
  'Community.SetRecommendationBotReviewStatus',
  'CommentModeration.UpdateCommentReportState',
  'ContentBuilder.InitDepotBuild',
  'ContentBuilder.StartDepotUpload',
  'ContentBuilder.FinishDepotUpload',
  'ContentBuilder.CommitAppBuild',
  'ContentBuilder.SignInstallScript',
  'Econ.GetTradeOfferAccessToken',
  'FamilyGroups.ConfirmInviteToFamilyGroup',
  'FamilyGroups.ConfirmJoinFamilyGroup',
  'FamilyGroups.RespondToRequestedPurchase',
  'FriendMessages.ResolveReport',
  'GameServers.RestrictPlayersToSteamClan',
  'Inventory.ConsumePlaytime',
  'Inventory.DevGenerateItem',
  'Inventory.DevSetNextDrop',
  'MarketingMessages.CreateMarketingMessage',
  'MarketingMessages.UpdateMarketingMessage',
  'MarketingMessages.DeleteMarketingMessage',
  'MarketingMessages.PublishPartnerMessage',
  'Parental.LockClient',
  'Parental.ApproveFeatureAccess',
  'Parental.ApprovePlaytime',
  'Parental.ReportPlaytimeAndNotify',
  'PartnerApps.RequestKVSignUploadToken',
  'PartnerApps.RequestDRMUploadToken',
  'PartnerApps.RequestCEGUploadToken',
  'PartnerApps.RequestDepotUploadToken',
  'PartnerApps.FinishUploadKVSign',
  'PartnerApps.FinishUploadDRMUpload',
  'PartnerApps.FinishUploadCEGUpload',
  'PartnerApps.FinishUploadDepotUpload',
  'Player.AcceptSSA',
  'Player.RecordDisconnectedPlaytime',
  'PublishedFile.SetPlaytimeForControllerConfigs',
  'PublishedFile.SanctionPublishedFile',
  'PublishedFile.AcquitPublishedFile',
  'RemoteClient.NotifyOnline',
  'RemoteClient.MarkTaskComplete',
  'RemoteClient.SendRemotePlaySessionStarted',
  'RemoteClient.SendRemotePlaySessionStopped',
  'RemoteClient.SendRemotePlayTogetherPacket',
  'RemoteClient.CreateRemotePlayTogetherInvitation',
  'RemoteClient.DeleteRemotePlayTogetherInvitation',
  'Shader.RegisterShader',
  'Shader.SendShader',
  'Shader.ReportExternalBuild',
  'Shader.ReportBucketProcessingComplete',
  'SiteLicense.InitiateAssociation',
  'SiteLicense.LCSAssociateUser',
  'SiteLicense.ClientSeatCheckout',
  'Store.RegisterCDKey',
  'Store.MigratePartnerLinkTracking',
  'Store.UpdatePackageReservations',
  'Store.QueueWishlistDemoEmailToFire',
  'Store.SetReservationPositionMessage',
  'Store.DeleteReservationPositionMessage',
  'Store.ReloadAllReservationPositionMessages',
  'TimedTrial.RecordPlaytime',
  'UserAccount.SetOptOutEmailOptions',
  'UserAccount.CreateFriendInviteToken',
  'UserAccount.RedeemFriendInviteToken',
  'UserAccount.RevokeFriendInviteToken',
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
  managed: sorted(managed),
  restricted: sorted(restricted),
  operations: sorted(operations),
  events: sorted(events),
  descriptor,
  sessionCountWire: root.lookupType('CAuthentication_GetAuthSessionsForAccount_Response').toJSON(),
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
