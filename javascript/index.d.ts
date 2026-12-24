import type { Callbacks, Native, Results, Routes, Tickets } from './api'
export type { Callbacks, Native, Results, Routes, Tickets, NativePointer } from './api'
export const routes: Readonly<Routes>
export const callbacks: Readonly<Callbacks & Record<string, number>>
export const results: Readonly<Results>
export type Event = { id: number; call: bigint; failed: boolean; data: Uint8Array }
export function load(library?: string): Native
export function init(options?: {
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
}): {
  raw: Native
  request<K extends keyof Native>(method: K, ...args: Parameters<Native[K]>): Promise<Event>
  onEvent(listener: (event: Event) => void): () => boolean
  poll(): void
  close(): void
  [Symbol.dispose](): void
}
export function web(route: Routes["ISteamWebAPIUtil_GetServerInfo_v1"]): Promise<{ servertime: number; servertimestring: string }>
export function web(
  route: string,
  fields?: Record<string, string | number | bigint | boolean>,
  options?: { key?: string; partner?: boolean; signal?: AbortSignal; bytes?: boolean },
): Promise<unknown>
export function tickets(library: string): Tickets
