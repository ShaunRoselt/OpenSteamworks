import type {
  Confirmed,
  ServiceInputs,
  ServiceRequest,
  ServiceEvent,
  ServiceResults,
  Notifications,
} from './operations.mjs'
import type { IncomingReplies, ReplyRequest } from './operations.mjs'
import type { ManagedName, RestrictedName } from './operations.mjs'
export type * from './operations.mjs'
export const notifications: readonly (keyof Notifications)[]
export type Catalog = {
  revision: string
  operations: (keyof ServiceResults)[]
  notifications: (keyof Notifications)[]
  incomingRequests: (keyof IncomingReplies)[]
  managed: ManagedName[]
  restricted: RestrictedName[]
}
export type Description =
  | {
      operation: string
      source: 'steam' | 'compatibility' | 'legacy'
      kind: 'event' | 'request' | 'send' | 'incoming'
      ownerOnly: boolean
      filtered: boolean
      allowAnonymous: boolean
      confirm: boolean
      input: string
      output: string | null
      types: Record<
        string,
        | { fields: { name: string; type: string; repeated: boolean; required: boolean }[] }
        | { values: Record<string, number> }
      >
    }
  | {
      operation: RestrictedName
      source: 'steam'
      kind: 'restricted'
      direction: 'event' | 'incoming' | 'send' | 'request'
      reason: string
      allowAnonymous: false
      confirm: false
      input: string
      output: string | null
      types: Record<string, never>
    }
  | {
      operation: ManagedName
      source: 'steam'
      kind: 'managed'
      helper: 'connect' | 'status'
      allowAnonymous: false
      confirm: false
      input: null
      output: null
      types: Record<string, never>
    }
export type SteamError = { code: string; message: string; result?: number }
export type AccountState = {
  account: string
  state: 'approval' | 'connecting' | 'online' | 'offline' | 'failed'
  mode: 'anonymous' | 'qr'
  steamId: string | null
  friendsReady: boolean
  error?: SteamError
}
export type Presence =
  'Online' | 'Offline' | 'Away' | 'Busy' | 'Snooze' | 'LookingToTrade' | 'LookingToPlay' | 'Invisible'
export type Profile = {
  steamId: string
  name: string | null
  avatar: string | null
  state: Presence
  game: string | null
}
export type Relationship =
  | 'none'
  | 'blocked'
  | 'incoming'
  | 'friend'
  | 'outgoing'
  | 'ignored'
  | 'ignoredFriend'
  | 'suggested'
  | 'unknown'
export type Receipt = { timestamp: number | null; ordinal: number }
export type ProtocolEvent =
  | ServiceEvent
  | { type: 'notificationError'; name: keyof Notifications }
  | ({ type: 'state' } & AccountState)
  | { type: 'friendsReady' }
  | { type: 'relationship'; steamId: string; relationship: Relationship }
  | ({ type: 'persona' } & Profile)
  | { type: 'inventory'; count: number }
  | ({ type: 'message'; steamId: string; outgoing: boolean; message: string } & Receipt)
export type Page = { offset?: number; limit?: number }
type Operation = { account?: string } & (
  | ServiceRequest
  | ReplyRequest
  | { method: 'Authentication.BeginAuthSessionViaQR'; notifications?: (keyof Notifications)[] }
  | { method: 'Authentication.PollAuthSessionStatus' }
  | { method: 'catalog'; service?: string }
  | {
      method: 'describe'
      operation: keyof ServiceResults | keyof Notifications | ManagedName | RestrictedName
      event?: boolean
    }
  | { method: 'listen'; names: (keyof Notifications)[] }
  | { method: 'players' | 'friendsPlaying' | 'appDetails'; appId: number }
  | { method: 'package'; packageId: number }
  | { method: 'ownedPackages' }
  | { method: 'productChanges'; since?: number }
  | { method: 'info' | 'accounts' | 'disconnect' | 'status' | 'friends' | 'conversations' }
  | { method: 'connect'; mode: 'anonymous' | 'qr'; notifications?: (keyof Notifications)[] }
  | { method: 'events'; limit?: number }
  | { method: 'app' | 'badges'; appId: number }
  | { method: 'profile'; steamId?: string }
  | ({ method: 'library' } & Page)
  | ({ method: 'achievements' | 'stats'; appId: number } & Page)
  | { method: 'setPresence'; state: Presence }
  | { method: 'invite' | 'accept' | 'decline'; steamId: string }
  | { method: 'history'; steamId: string; limit?: number; before?: { timestamp: number; ordinal: number } }
  | { method: 'sendMessage'; steamId: string; message: string }
  | { method: 'markRead'; steamId: string; timestamp: number }
)
type Responses = ServiceResults & {
  'Authentication.BeginAuthSessionViaQR': AccountState & { qrImage?: string }
  'Authentication.PollAuthSessionStatus': AccountState
  reply: { sent: true }
  catalog: Catalog
  describe: Description
  listen: { names: (keyof Notifications)[] }
  players: { count: number }
  friendsPlaying: { friends: string[] }
  productChanges: { current: number; apps: number[]; packages: number[] }
  package: { packageId: number; apps: number[]; depots: number[] }
  ownedPackages: { packages: number[] }
  appDetails: Responses['app'] & {
    developer: string | null
    publisher: string | null
    releaseDate: number | null
    supportedLanguages: string[]
    genres: string[]
    depots: number[]
  }
  info: { protocol: 1; methods: readonly Request['method'][] }
  accounts: AccountState[]
  connect: AccountState & { qrImage?: string }
  disconnect: { disconnected: true }
  status: AccountState
  events: { events: ProtocolEvent[]; dropped: number }
  app: { appId: number; name: string; type?: string; platforms: string[] }
  profile: Profile
  library: { total: number; games: { appId: number; name: string | null; minutes: number }[] }
  badges: { steamLevel: number; regularBadgeLevel: number; foilBadgeLevel: number }
  stats: { total: number; stats: { name: string; type: 'int' | 'float' | 'rate'; value: number | null }[] }
  achievements: {
    total: number
    achievements: {
      name: string
      title: string
      description: string
      hidden: boolean
      unlocked: boolean
      unlockedAt: number | null
    }[]
  }
  friends: (Profile & { relationship: Relationship })[]
  setPresence: { requested: Presence }
  invite: { requested: 'invite' }
  accept: { requested: 'accept' }
  decline: { requested: 'decline' }
  conversations: { steamId: string; unread: number; timestamp: number | null }[]
  history: { more: boolean; messages: ({ sender: string; message: string; unread: boolean } & Receipt)[] }
  sendMessage: Receipt
  markRead: { requested: true }
}
type Qualified<T> = T extends { method: infer M extends string }
  ? Omit<T, 'method'> & { method: `Steam.Protocol.${Capitalize<M>}` }
  : never
export type Request =
  | Operation
  | Qualified<Operation>
  | {
      method: 'Steam.Protocol.Friends.GetFriends'
      account?: string
      params: ServiceInputs['FriendsList.GetFriendsList']
    }
export type Results = Responses & {
  [K in keyof Responses as `Steam.Protocol.${Capitalize<K>}`]: Responses[K]
} & { 'Steam.Protocol.Friends.GetFriends': Responses['FriendsList.GetFriendsList'] }
export type Reply<T = unknown> = { ok: true; result: T } | { ok: false; error: SteamError }
export const methods: readonly Operation['method'][]
export interface Client extends Disposable {
  request<T extends Request>(input: T): Promise<Reply<Results[T['method']]>>
  readonly closed: boolean
  close(): void
}
export function createProtocol(): Client

type Call<K extends keyof ServiceInputs> = K extends Confirmed
  ? (params: ServiceInputs[K], options: { confirm: true }) => Promise<Reply<ServiceResults[K]>>
  : (params?: ServiceInputs[K]) => Promise<Reply<ServiceResults[K]>>
type Connection = {
  [Group in keyof ServiceInputs as Group extends `${infer Name}.${string}` ? Name : never]: {
    [
      Key in keyof ServiceInputs as Key extends `${Group extends `${infer Name}.${string}` ? Name : never}.${infer Op}`
        ? Op
        : never
    ]: Call<Key>
  }
} & {
  readonly Friends: { GetFriends: Call<'FriendsList.GetFriendsList'> }
  Request: Client['request']
  Connect(mode?: 'anonymous' | 'qr'): Promise<Reply<Results['connect']>>
  Catalog(service?: string): Promise<Reply<Catalog>>
  Describe(operation: Extract<Operation, { method: 'describe' }>['operation']): Promise<Reply<Description>>
  App(appId: number): Promise<Reply<Results['app']>>
  Status(): Promise<Reply<AccountState>>
  Disconnect(): Promise<Reply<Results['disconnect']>>
}
export const Steam: {
  readonly Protocol: Connection & {
    Open(): Client
    Account(name: string): Connection
    Close(): void
  }
}
