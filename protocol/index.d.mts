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
  | ({ type: 'state' } & AccountState)
  | { type: 'friendsReady' }
  | { type: 'relationship'; steamId: string; relationship: Relationship }
  | ({ type: 'persona' } & Profile)
  | { type: 'inventory'; count: number }
  | ({ type: 'message'; steamId: string; outgoing: boolean; message: string } & Receipt)
export type Page = { offset?: number; limit?: number }
export type Request = { account?: string } & (
  | { method: 'info' | 'accounts' | 'disconnect' | 'status' | 'friends' | 'conversations' }
  | { method: 'connect'; mode: 'anonymous' | 'qr' }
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
export type Results = {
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
export type Reply<T = unknown> = { ok: true; result: T } | { ok: false; error: SteamError }
export const methods: readonly Request['method'][]
export interface Client extends Disposable {
  request<T extends Request>(input: T): Promise<Reply<Results[T['method']]>>
  close(): void
}
export function createProtocol(): Client
