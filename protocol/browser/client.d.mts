import type { Request, Reply, Results } from '../index.mjs'

export function createBrowserProtocol(endpoint?: string): {
  request<T extends Request>(
    input: T,
    options?: { signal?: AbortSignal },
  ): Promise<Reply<Results[T['method']]>>
}
