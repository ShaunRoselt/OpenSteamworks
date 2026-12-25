export { createProtocol } from './protocol.mjs'
export type { Client as ProtocolClient, Request as ProtocolRequest, Results as ProtocolResults } from './protocol.mjs'
import type { DesktopFeatures } from './client.js'
export type * from './client.js'
import type { Callbacks, Native, Results, Routes, Tickets } from './api'
export type { Callbacks, Native, Results, Routes, Tickets, NativePointer } from './api'
export const routes: Readonly<Routes>
export const callbacks: Readonly<Callbacks & Record<string, number>>
export const results: Readonly<Results>
export type Event = { id: number; call: bigint; failed: boolean; data: Uint8Array }
export function load(library?: string): Native
export interface InitOptions {
  library?: string
  appId?: number
  interval?: number
  server?: {
    ip: number
    gamePort: number
    queryPort: number
    mode: number
    version: string
  }
}
export type DesktopSession = Session & DesktopFeatures
export function init(options?: number | (InitOptions & { server?: undefined })): DesktopSession
export function init(options: InitOptions): Session
export interface Session {
  readonly closed: boolean
  raw: Native
  request<K extends keyof Native>(method: K, ...args: Parameters<Native[K]>): Promise<Event>
  onEvent(listener: (event: Event) => void): () => boolean
  poll(): void
  close(): void
  [Symbol.dispose](): void
}
export function web(
  route: Routes['ISteamWebAPIUtil_GetServerInfo_v1'],
): Promise<{ servertime: number; servertimestring: string }>
export function web(
  route: string,
  fields?: Record<string, string | number | bigint | boolean>,
  options?: { key?: string; partner?: boolean; signal?: AbortSignal; bytes?: boolean },
): Promise<unknown>
export function tickets(library: string): Tickets

/** Verify on a trusted game server. Never distribute the key with a game. */
export function verifyAuthTicket(
  ticket: Uint8Array,
  options: {
    appId: number
    identity: string
    key: string
    signal?: AbortSignal
  },
): Promise<{ steamId64: bigint; ownerSteamId64: bigint | null; vacBanned: boolean; publisherBanned: boolean }>
export const Steam: import('./steam.js').SteamAPI
