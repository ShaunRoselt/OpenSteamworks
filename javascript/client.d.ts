import type { Buffer } from 'node:buffer'
import type { Event } from './index.js'

export interface PlayerSteamId {
  steamId64: bigint
  steamId32: string
  accountId: number
}
export interface AuthTicket extends Disposable {
  getBytes(): Buffer
  cancel(): void
}
export interface WorkshopItem {
  publishedFileId: bigint
  creatorAppId: number
  consumerAppId: number
  title: string
  description: string
  owner: PlayerSteamId
  timeCreated: number
  timeUpdated: number
  timeAddedToUserList: number
  visibility: number
  banned: boolean
  acceptedForUse: boolean
  tags: string[]
  tagsTruncated: boolean
  url: string
  previewUrl?: string
  metadata?: string
  numUpvotes: number
  numDownvotes: number
  numChildren: number
  score: number
  size: bigint
}
export interface WorkshopQuery {
  requiredTags?: readonly string[]
  excludedTags?: readonly string[]
  language?: string
  searchText?: string
  includeMetadata?: boolean
  includeLongDescription?: boolean
  cachedResponseMaxAge?: number
  rankedByTrendDays?: number
  matchAnyTag?: boolean
  onlyTotal?: boolean
}
export interface WorkshopResult {
  items: (WorkshopItem | null)[]
  returnedResults: number
  totalResults: number
  wasCached: boolean
  nextCursor: string
}
export interface WorkshopUpdate {
  title?: string
  description?: string
  metadata?: string
  contentPath?: string
  previewPath?: string
  visibility?: 0 | 1 | 2 | 3
  tags?: readonly string[]
  changeNote?: string
}
export type PublishedItem = { itemId: bigint; needsToAcceptAgreement: boolean }
export interface Workshop {
  getAllItems(
    page: number | string,
    type?: number,
    kind?: number,
    creator?: number,
    consumer?: number,
    config?: WorkshopQuery,
  ): Promise<WorkshopResult>
  getUserItems(
    accountId: number,
    list?: number,
    kind?: number,
    sort?: number,
    page?: number,
    config?: WorkshopQuery,
  ): Promise<WorkshopResult>
  getItems(ids: readonly bigint[], config?: WorkshopQuery): Promise<WorkshopResult>
  getItem(id: bigint, config?: WorkshopQuery): Promise<WorkshopItem | null>
  getSubscribedItems(includeDisabled?: boolean): bigint[]
  state(id: bigint): number
  download(id: bigint, highPriority?: boolean): boolean
  installInfo(id: bigint): { sizeOnDisk: bigint; folder: string; timestamp: number } | null
  downloadInfo(id: bigint): { current: bigint; total: bigint } | null
  subscribe(id: bigint): Promise<void>
  unsubscribe(id: bigint): Promise<void>
  createItem(appId?: number, type?: number): Promise<PublishedItem>
  updateItem(id: bigint, values: WorkshopUpdate, appId?: number): Promise<PublishedItem>
  setFavorite(id: bigint, enabled: boolean, appId?: number): Promise<void>
  setUserItemVote(id: bigint, up: boolean): Promise<void>
  getUserItemVote(id: bigint): Promise<{ up: boolean; down: boolean; skipped: boolean }>
}
export interface Achievement {
  name: string
  displayName: string | null
  description: string | null
  hidden: boolean
  unlocked: boolean
  unlockTime: number
}
export interface Leaderboard {
  handle: bigint
  name: string | null
  entries: number
  sort: number
}
export interface DesktopFeatures {
  apps: {
    appId(): number
    appBuildId(): number
    currentGameLanguage(): string | null
    currentBetaName(): string | null
    isAppInstalled(id: number): boolean
    isSubscribed(): boolean
    isSubscribedApp(id: number): boolean
    appInstallDir(id: number): string
    getAppData(id: number, key: 'name'): string | null
    getAppName(id: number): string | null
    dlc(): { appId: number; available: boolean; name: string }[]
  }
  auth: { getAuthTicketForWebApi(identity: string, timeoutSeconds?: number): Promise<AuthTicket> }
  callback: {
    SteamCallback: Readonly<Record<string, number>>
    register(
      id: number,
      listener: (
        event: Event | { steamId: bigint; changeFlags: number } | { result: number; stillRetrying?: boolean },
      ) => void,
    ): Disposable & { disconnect(): void }
  }
  localplayer: {
    getSteamId(): PlayerSteamId
    getName(): string | null
    isLoggedOn(): boolean
    setRichPresence(key: string, value?: string | null): boolean
    getRichPresence(key: string): string | null
    clearRichPresence(): void
  }
  friends: {
    count(): number
    list(): (PlayerSteamId & { name: string | null })[]
  }
  utils: {
    isSteamRunningOnSteamDeck(): boolean
    hardwareType(): number
    batteryPower(): number
    isBigPicture(): boolean
    showFloatingGamepadTextInput(
      mode: number,
      x: number,
      y: number,
      width: number,
      height: number,
    ): Promise<boolean>
    dismissFloatingGamepadTextInput(): boolean
  }
  cloud: {
    isEnabledForAccount(): boolean
    isEnabledForApp(): boolean
    fileExists(name: string): boolean
    readFile(name: string): string
    readBytes(name: string): Buffer
    writeFile(name: string, value: string): boolean
    writeBytes(name: string, value: Uint8Array): boolean
    deleteFile(name: string): boolean
    listFiles(): { name: string; size: number }[]
    quota(): { total: bigint; available: bigint }
  }
  workshop: Workshop
  stats: {
    get(name: string, type?: 'int' | 'float'): number | null
    set(name: string, value: number, type?: 'int' | 'float'): boolean
    store(): Promise<boolean>
    currentPlayers(): Promise<number>
  }
  achievement: {
    get(name: string): Achievement | null
    list(): Achievement[]
    isActivated(name: string): boolean
    activate(name: string): Promise<boolean>
    clear(name: string): Promise<boolean>
    percentages(): Promise<Record<string, number>>
  }
  leaderboards: {
    find(name: string): Promise<Leaderboard | null>
    scores(
      handle: bigint,
      start?: number,
      end?: number,
    ): Promise<{ steamId64: bigint; rank: number; score: number }[]>
    uploadBest(
      handle: bigint,
      score: number,
    ): Promise<{ changed: boolean; rank: number; previousRank: number }>
  }
}
